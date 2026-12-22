// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x78];
    u64 _d0;
    u64 _d8;
    u64 _e0;
    u8 _e8[0x38];
};
struct Unk_93e630_Self_120;
struct Unk_23c06c0 : Unk_23f4318 {
    ~Unk_23c06c0();
    static void operator delete(void*) {}
    Unk_93e630_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_23c06c0, field_120, 0x120);
struct Unk_93e630_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93e630_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93e630_Self_120, field_48, 0x48);
struct Unk_23c0770 {
    virtual ~Unk_23c0770();
    Unk_23c0770() {}
};
struct Unk_23c00e0 {
    virtual ~Unk_23c00e0();
    virtual void vf2();
    Unk_23c00e0() {}
};

// 0x710093e630
Unk_23c06c0::~Unk_23c06c0() {
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_23c0770;
    new (reinterpret_cast<u8*>(this) + 0xe0) Unk_23c00e0;
    Unk_93e630_Self_120* p0 = field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_93e630_Self_120_48*>(&p0->field_48)->vf3();
        field_120 = nullptr;
    }
}
