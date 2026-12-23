// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2443660;
struct Unk_14c9b10_Self_60;
struct Unk_2443568_0 {
    virtual ~Unk_2443568_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2443568_48 {
    virtual ~Unk_2443568_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2443568 : Unk_2443568_0, Unk_2443568_48 {
    ~Unk_2443568();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_2443660* field_58;
    Unk_14c9b10_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2443568, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443568, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2443568, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443568, field_70, 0x70);
struct Unk_2443660 {
    ~Unk_2443660();
};
struct Unk_14c9b10_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2443768;
struct Unk_14cca10_Self_60;
struct Unk_2443700_0 {
    virtual ~Unk_2443700_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2443700_48 {
    virtual ~Unk_2443700_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2443700 : Unk_2443700_0, Unk_2443700_48 {
    ~Unk_2443700();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_2443768* field_58;
    Unk_14cca10_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2443700, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443700, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2443700, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443700, field_70, 0x70);
struct Unk_2443768 {
    ~Unk_2443768();
};
struct Unk_14cca10_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x71014c9b10
Unk_2443568::~Unk_2443568() {
    Unk_2443660* p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->~Unk_2443660();
    field_60->vf3(p0, field_68, field_70);
}

// 0x71014cca10
Unk_2443700::~Unk_2443700() {
    Unk_2443768* p0 = field_58;
    field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->~Unk_2443768();
    field_60->vf3(p0, field_68, field_70);
}
