#include <stdio.h>


// generate hash
void hashContent(char *str){
    // write the hash function to generate SHA 1 hash
    
}

// write a function that will open and read the content of file
void readFile(char *filepath)
{
    // open the file path
    FILE *res = fopen(filepath, "r");
    if (res == NULL)
    {
        perror(filepath);
        return ;
    }
    // read the content line by line
    char buffer[256];
    while (fgets(buffer, 256, res) != NULL)
    {
        printf("%s", buffer);
    }
    // close the file
    fclose(res);
}
int main()
{
    char file[] = "example.txt";
    readFile(file);
    return 0;
}