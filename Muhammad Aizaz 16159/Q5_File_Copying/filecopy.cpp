#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cerrno>

using namespace std;

int main() {
    int source = open("source.txt", O_RDONLY);
    if (source == -1) {
        perror("open source.txt");
        return 1;
    }

    int backup = open("backup.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (backup == -1) {
        perror("open backup.txt");
        close(source);
        return 1;
    }

    char buffer[1024];
    ssize_t bytesRead;

    while ((bytesRead = read(source, buffer, sizeof(buffer))) > 0) {
        ssize_t totalWritten = 0;

        while (totalWritten < bytesRead) {
            ssize_t bytesWritten = write(
                backup,
                buffer + totalWritten,
                bytesRead - totalWritten
            );

            if (bytesWritten == -1) {
                perror("write");
                close(source);
                close(backup);
                return 1;
            }

            totalWritten += bytesWritten;
        }
    }

    if (bytesRead == -1) {
        perror("read");
        close(source);
        close(backup);
        return 1;
    }

    close(source);
    close(backup);

    cout << "File copied successfully." << endl;
    cout << "Contents of backup.txt:" << endl;

    int copiedFile = open("backup.txt", O_RDONLY);
    if (copiedFile == -1) {
        perror("open backup.txt for display");
        return 1;
    }

    char displayBuffer[1024];
    ssize_t count;
    while ((count = read(copiedFile, displayBuffer, sizeof(displayBuffer))) > 0) {
        cout.write(displayBuffer, count);
    }

    if (count == -1) {
        perror("read backup.txt");
        close(copiedFile);
        return 1;
    }

    close(copiedFile);
    return 0;
}
