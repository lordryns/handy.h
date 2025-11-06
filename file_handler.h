//@lordryns (David)
// use this to read ccontent from files

typedef struct {
  char **content;
  int lines;
} File;

void read_content_from_file(File *file, char *filename, int max_chars_per_line,
                            int max_lines);

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void read_content_from_file(File *file, char *filename, int max_chars_per_line,
                            int max_lines) {
  file->content = calloc(max_lines, sizeof(char *) * max_lines);
  char buf[max_chars_per_line];
  FILE *fptr = fopen(filename, "r");

  int count_ln = 0;
  while (fgets(buf, 1024, fptr) != NULL) {
    file->content[count_ln] = strdup(buf);
    count_ln += 1;
  }

  fclose(fptr);
  file->lines = count_ln;
}
