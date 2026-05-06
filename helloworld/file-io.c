#include <stdio.h>

int main() 
{
FILE *infile, *outfile;

infile=fopen("input.txt", "r");
outfile=fopen("output", "w");

fclose(infile);
fclose(outfile);

return 0;

}

