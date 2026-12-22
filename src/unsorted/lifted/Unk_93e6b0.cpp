// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_93e6b0_Self_120;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x120];
    Unk_93e6b0_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_120, 0x120);
struct Unk_93e6b0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93e6b0_Self_120 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93e6b0_Self_120, field_48, 0x48);
struct Unk_23c06c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c06c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c06c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c06c0 : Unk_23c06c0_0, Unk_23c06c0_48, Unk_23c06c0_50 {
    void vf0();
    Unk_23c06c0() {}
};
struct Unk_23c00e0 {
    virtual ~Unk_23c00e0();
    virtual void vf2();
    Unk_23c00e0() {}
};
struct Unk_23c0770 {
    virtual ~Unk_23c0770();
    Unk_23c0770() {}
};

// 0x710093e6b0
void Unk_93e6b0(void* a0) {
    new (a0) Unk_23c06c0;
    new (static_cast<u8*>(a0) + 0x88) Unk_23c0770;
    new (static_cast<u8*>(a0) + 0xe0) Unk_23c00e0;
    Unk_93e6b0_Self_120* p0 = static_cast<Unk_23f4318*>(a0)->field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_93e6b0_Self_120_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_120 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}
