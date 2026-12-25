// Scope: common
#include <stdio.h>

#include <types.h>

// Whether this form of a Pokemon has a picture of its own.
inline bool Unk_HasForm(u32 species, u32 form) {
    switch (species) {
        case 77:
            if (form == 1)
                return true;
            break;
        case 78:
            if (form == 1)
                return true;
            break;
        case 122:
            if (form == 1)
                return true;
            break;
        case 555:
            if (form == 2)
                return true;
            break;
        case 720:
            if (form == 1)
                return true;
            break;
    }
    return false;
}

// The name of a species' type picture.
// 0x71012fa3a0
void Unk_12fa3a0(void* a0, u32 size, u32 species, u16 form) {
    char* name = static_cast<char*>(a0);
    if (Unk_HasForm(species, form))
        snprintf(name, size, "ZKN_TYPE_%03d_%03d", species, form);
    else
        snprintf(name, size, "ZKN_TYPE_%03d", species);
}
