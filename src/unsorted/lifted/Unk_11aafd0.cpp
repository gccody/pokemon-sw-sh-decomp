// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11aafd0_Self_a8;
struct Unk_241b640 {
    ~Unk_241b640();
    u8 _0[0xa8];
    Unk_11aafd0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_241b640, field_a8, 0xa8);
struct Unk_11aafd0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11aafd0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11aafd0_Self_a8, field_48, 0x48);
struct Unk_241ee60_0 {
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
    u8 _8[0x40];
};
struct Unk_241ee60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241ee60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241ee60 : Unk_241ee60_0, Unk_241ee60_48, Unk_241ee60_50 {
    void vf0();
    Unk_241ee60() {}
};

// 0x71011aafd0
void Unk_11aafd0(void* a0) {
    new (a0) Unk_241ee60;
    Unk_11aafd0_Self_a8* p0 = static_cast<Unk_241b640*>(a0)->field_a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11aafd0_Self_a8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_241b640*>(a0)->field_a8 = nullptr;
    }
    static_cast<Unk_241b640*>(a0)->~Unk_241b640();
}
