#include <iostream>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

using namespace std;

int main() {
    const char *fifo = "msg_fifo";
    char buffer[100] = {};

    // Create the FIFO. Ignore the error if it already exists.
    if (mkfifo(fifo, 0666) == -1) {
        // The FIFO may already exist from an earlier run.
    }

    int fd = open(fifo, O_RDONLY);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    ssize_t bytesRead = read(fd, buffer, sizeof(buffer) - 1);
    if (bytesRead == -1) {
        perror("read");
        close(fd);
        return 1;
    }

    buffer[bytesRead] = '\0';
    cout << "Received message: " << buffer << endl;

    close(fd);
    unlink(fifo);

    return 0;
}
