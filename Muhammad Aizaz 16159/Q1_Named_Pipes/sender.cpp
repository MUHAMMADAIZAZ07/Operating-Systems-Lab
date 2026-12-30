#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>

using namespace std;

int main() {
    const char *message = "Hello OS";

    int fd = open("msg_fifo", O_WRONLY);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    ssize_t bytesWritten = write(fd, message, strlen(message) + 1);
    if (bytesWritten == -1) {
        perror("write");
        close(fd);
        return 1;
    }

    cout << "Message sent: " << message << endl;

    close(fd);
    return 0;
}
