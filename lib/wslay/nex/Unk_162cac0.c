// Scope: common
/* Not from wslay: the allocation functions its sources call (lib/config.h) and
 * the two functions that can be put in their place. */
#include <config.h>

#undef malloc
#undef free

typedef void* (*Unk_162cb00_Allocate)(size_t size);
typedef void (*Unk_162cb00_Free)(void* memory);

struct Unk_27f9610 {
    uint32_t field_0;
    Unk_162cb00_Allocate field_8;
    Unk_162cb00_Free field_10;
};
static struct Unk_27f9610 s_27f9610;

// 0x710162cac0
void* Unk_162cac0(size_t size) {
    if (s_27f9610.field_8 != NULL) {
        return s_27f9610.field_8(size);
    }
    return malloc(size);
}

// 0x710162cae0
void Unk_162cae0(void* memory) {
    if (s_27f9610.field_10 != NULL) {
        s_27f9610.field_10(memory);
    } else {
        free(memory);
    }
}

// 0x710162cb00
void Unk_162cb00(Unk_162cb00_Allocate allocate, Unk_162cb00_Free release) {
    s_27f9610.field_8 = allocate;
    s_27f9610.field_10 = release;
    s_27f9610.field_0 = allocate != NULL;
}

// 0x710162cb20
uint32_t Unk_162cb20(void) {
    return s_27f9610.field_0;
}
