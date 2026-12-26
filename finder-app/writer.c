#include <stdio.h>
#include <fcntl.h>
#include <syslog.h>
#include <string.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
    (void)argc; /* Unused parameter */
    /* TODO: Add code for the writer application. */
    char *filepath = argv[1];
    char *message = argv[2];

    int fd = open(filepath, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) {
        openlog("writer", LOG_PID | LOG_CONS, LOG_USER);
        syslog(LOG_ERR, "Failed to open file");
        closelog();
        return 1;
    }
    int bytes_written = write(fd, message, strlen(message));
    if (bytes_written == -1) {
        openlog("writer", LOG_PID | LOG_CONS, LOG_USER);
        syslog(LOG_ERR, "Failed to write to file");
        closelog();
        close(fd);
        return 1;
    }
    else
    {
        openlog("writer", LOG_PID | LOG_CONS, LOG_USER);
        syslog(LOG_DEBUG, "Writing %s to %s", message, filepath);
        closelog();
    }
    close(fd);

    return 0;
}
