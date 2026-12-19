#include <stdio.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    int32_t id;
    char name[8];
} Record;

int main(int argc, char *argv[])
{
    const char *path = (argc > 1) ? argv[1] : "Files/demo_binary.dat";

    FILE *fp = fopen(path, "rb");   /* 二进制只读模式 */
    if (fp == NULL) {
        printf("cannot open %s\n", path);
        return 1;
    }

    char magic[4];
    uint16_t version, count;

    if (fread(magic, 1, 4, fp) != 4 || fread(&version, sizeof(version), 1, fp) != 1
        || fread(&count, sizeof(count), 1, fp) != 1) {
        printf("bad header\n");
        fclose(fp);
        return 1;
    }

    printf("magic   = %.4s\n", magic);
    printf("version = %u\n", (unsigned)version);
    printf("count   = %u\n", (unsigned)count);

    for (uint16_t i = 0; i < count; i++) {
        Record r;
        if (fread(&r.id, sizeof(r.id), 1, fp) != 1
            || fread(r.name, 1, sizeof(r.name), fp) != sizeof(r.name)) {
            printf("truncated record %u\n", (unsigned)i);
            fclose(fp);
            return 1;
        }
        r.name[7] = '\0';   /* 保证字符串以 0 结尾 */
        printf("record[%u]: id=%d name=%s\n", (unsigned)i, r.id, r.name);
    }

    fclose(fp);
    return 0;
}
