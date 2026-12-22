// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_696ed0_Self_58;
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    Unk_696ed0_Self_58* field_58;
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_60, 0x60);
struct Unk_696ed0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_696ed0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4a8];
    u8 field_4f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_696ed0_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_696ed0_Self_58, field_4f8, 0x4f8);
struct Unk_23a1f38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1f38_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1f38 : Unk_23a1f38_0, Unk_23a1f38_48 {
    void vf0();
    Unk_23a1f38() {}
};
void Unk_694ef0(void*, void*);

// 0x7100696ed0
void Unk_696ed0(void* a0) {
    new (a0) Unk_23a1f38;
    Unk_696ed0_Self_58* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    if (p0 != nullptr) {
        u32 v0 = static_cast<Unk_239b130*>(a0)->field_60;
        void* p1 = p0->field_4f8;
        u32 l0;
        l0 = v0;
        Unk_694ef0(p1, &l0);
        Unk_696ed0_Self_58* p2 = static_cast<Unk_239b130*>(a0)->field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_696ed0_Self_58_48*>(&p2->field_48)->vf3();
            static_cast<Unk_239b130*>(a0)->field_58 = nullptr;
        }
    }
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}
