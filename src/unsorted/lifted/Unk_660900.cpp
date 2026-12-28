// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_660900_Self {
    u64 _0[0xc];
    s64 field_60;
    u8 _68[0x60];
    u8 field_c8;
    u8 field_c9;
    bool field_ca;
};
PKMN_OFFSET_ASSERT(Unk_660900_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_660900_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_660900_Self, field_c9, 0xc9);
PKMN_OFFSET_ASSERT(Unk_660900_Self, field_ca, 0xca);
struct Unk_675390_Self_80 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual u32 vf40(u64, u64);
};
struct Unk_675390_Self {
    u64 _0[0x10];
    Unk_675390_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_675390_Self, field_80, 0x80);
void Unk_662e70(u64);
extern u64 Unk_27787b8;
void Unk_3311e0(const wchar_t*, u64, u32, u64, u64, u32, u64, u32);

// 0x7100660900
void Unk_660900(void* a0) {
    Unk_660900_Self* self = static_cast<Unk_660900_Self*>(a0);
    self->field_ca = false;
    if (Unk_Get(self->field_c9) == 0) {
        return;
    }
    if (Unk_Get(self->field_c8) != 0) {
        Unk_662e70(self->field_60);
        self->field_c9 = 0;
        return;
    }
    self->field_c9 = 0;
}

// 0x7100675390
bool Unk_675390(void* a0, u64 a1, f32) {
    Unk_675390_Self* self = static_cast<Unk_675390_Self*>(a0);
    if (a1 == static_cast<u64>(-1)) {
        return false;
    }
    if (Unk_27787b8 == static_cast<u64>(-1)) {
        return false;
    }
    u32 v0 = Unk_Get(self->field_80)->vf40(a1, Unk_27787b8) == 1;
    return v0 != 0;
}

// 0x7100679ef0
void Unk_679ef0(void*, u64 a1, u64 a2, u32 a3, u64 a4, u64 a5, u32 a6, u64 a7, u32 a8) {
    Unk_3311e0(reinterpret_cast<const wchar_t*>(a1), a2, a3, a4, a5, a6, a7, a8);
}
