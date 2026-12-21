#include <stdio.h>


// generate hash
void hashContent(char *str){
    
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
    char buffer[1];
    while (fgets(buffer, 1, res) != NULL)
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