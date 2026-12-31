// Scope: common
// A script command: a text of two names, written into the script's string argument. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_5e20.h"
#include "unsorted/unk_133d350/Unk_13aeed0.h"

Unk_d0c0_String Unk_13b13b0(void* file, void* label);
extern "C" void amx_SetString(u64* dst, const void* src, u32, u32, s64 size);

struct Unk_13acc70_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
};

// Writes characters into the script's string argument `index`.
inline void Unk_13acc70_Set(Unk_66efd0* self, s64 index, const char* chars) {
    u64* out = nullptr;
    amx_GetAddr(self, index, &out);
    amx_SetString(out, chars, 1, 0, 0x7fffffff);
}

// 0x71013acc70
bool Unk_13acc70(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13acc70_Args* args = static_cast<const Unk_13acc70_Args*>(a1);
    Unk_239a418_Ref<Unk_239a418> file = Unk_13aeed0_Text(self, args->field_8);
    Unk_239a418_Ref<Unk_239a418> label = Unk_13aeed0_Text(self, args->field_10);
    Unk_d0c0_String text = Unk_13b13b0(&file, &label);
    Unk_13acc70_Set(self, args->field_18,
                    text.m_ptr == nullptr ? Unk_236d888 : text.m_ptr->field_60);
    return true;
}
