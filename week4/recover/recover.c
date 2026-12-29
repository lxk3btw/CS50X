#include <stdint.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
    // Accept a single command-line argument
    if (argc != 2) {
        printf("Usage: ./recover FILE\n");
        return 1;
    }

    // Open the memory card
    FILE *fp = fopen(argv[1], "rb");
    if (fp == NULL) {
        printf("Couldn't read the file\n");
        return 1;
    }

    uint8_t buffer[512];
    int fileCount = 0;
    FILE* img = NULL;

    // While there's still data left to read from the memory card
    while (fread(buffer, 1, 512, fp) == 512) {
        // if start of jpg
        if (buffer[0] == 0xff && buffer[1] == 0xd8 && buffer[2] == 0xff &&
            (buffer[3] >= 0xe0 && buffer[3] <= 0xef)) {
            char filename[8];
            snprintf(filename, sizeof(filename), "%03i.jpg", fileCount);

            // if it isn't the first file
            if (img != NULL) {
                fclose(img); // close previous file
            }

            // create new file
            img = fopen(filename, "wb");
            if (img == NULL) {
                printf("Couldn't write new file\n");
                fclose(fp);
                return 1;
            }

            fileCount++;
        }
        if (img != NULL) {
            fwrite(buffer, 1, 512, img);
        }
    }

    if (img != NULL) {
        fclose(img);
    }
    fclose(fp);
}
