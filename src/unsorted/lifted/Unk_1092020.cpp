// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1092020_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x20];
    u64 _28;
    u64 _30;
    u8 _38[0x10];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1092020_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
struct Unk_240ea28 : Unk_239a418 {
    ~Unk_240ea28();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1092020_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1092020_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1092020_Self_58, field_48, 0x48);
void Unk_6aa730(void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_1092020_Self_58* p0 = static_cast<Unk_240ea28*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1092020_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240ea28*>(this)->field_58 = nullptr;
}

// 0x7101092020
Unk_240ea28::~Unk_240ea28() {
    Unk_6aa730(field_70);
}
