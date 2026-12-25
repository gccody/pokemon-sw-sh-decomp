// Scope: common
// The names of a shader's options as one text for the function that takes it.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17b99d0_Names {
    u8 _0[0x90];
    s32 field_90;
    s32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_17b99d0_Names, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17b99d0_Names, field_94, 0x94);

struct Unk_17b9970_Self;
u64 Unk_17b9970(const Unk_17b9970_Self*, int);
char* Unk_17b99d0(char*, unsigned long, const Unk_17b99d0_Names*, int);
struct Unk_17b2e10_T {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, u32, void*, char*, void*);
};

// 0x71017b2e10
void Unk_17b2e10(Unk_17b2e10_T* self, void* a1, u32 a2, const Unk_17b99d0_Names* names, bool second, void* a5, void* a6) {
    int index;
    if (second && names->field_94 > 0)
        index = names->field_94;
    else if (!second && names->field_90 > 0)
        index = names->field_90;
    else
        index = 0;
    char* text = nullptr;
    if (index > 0) {
        u64 size = Unk_17b9970(reinterpret_cast<const Unk_17b9970_Self*>(names), index);
        text = static_cast<char*>(__builtin_alloca(size));
        Unk_17b99d0(text, size, names, index);
    }
    self->vf16(a1, a2, a5, text, a6);
}

