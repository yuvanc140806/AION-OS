#ifndef AION_CLOUD_FETCH_H
#define AION_CLOUD_FETCH_H

int http_fetch(const char* url, const char* outfile);
int tftp_fetch(const char* host, const char* remote_path, const char* outfile);

#endif
