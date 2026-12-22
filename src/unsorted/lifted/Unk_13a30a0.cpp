// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13a30a0_Self_2a8;
struct Unk_239fd60 {
    ~Unk_239fd60();
    u8 _0[0x280];
    bool field_280;
    u8 _281[0x27];
    Unk_13a30a0_Self_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_239fd60, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239fd60, field_2a8, 0x2a8);
struct Unk_13a30a0_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a30a0_Self_2a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a30a0_Self_2a8, field_48, 0x48);
struct Unk_2433b70_0 {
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
    u8 _8[0x40];
};
struct Unk_2433b70_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2433b70_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2433b70 : Unk_2433b70_0, Unk_2433b70_48, Unk_2433b70_50 {
    void vf0();
    Unk_2433b70() {}
};
void Unk_66b0f0(void*);

// 0x71013a30a0
void Unk_13a30a0(void* a0) {
    new (a0) Unk_2433b70;
    Unk_66b0f0(a0);
    Unk_13a30a0_Self_2a8* p0 = static_cast<Unk_239fd60*>(a0)->field_2a8;
    static_cast<Unk_239fd60*>(a0)->field_280 = false;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a30a0_Self_2a8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239fd60*>(a0)->field_2a8 = nullptr;
    }
    static_cast<Unk_239fd60*>(a0)->~Unk_239fd60();
}
