// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10be270_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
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
    Unk_10be270_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78[0x8];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_2412e60 : Unk_239a418 {
    ~Unk_2412e60();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_10be270_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10be270_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10be270_Self_58, field_48, 0x48);
struct Unk_10bf330_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10bf330_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10bf330_Self_0, field_80, 0x80);
struct Unk_10bf330_Self {
    Unk_10bf330_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10bf330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10bf330_Self, field_8, 0x8);
inline Unk_239a418::~Unk_239a418() {
    Unk_10be270_Self_58* p0 = static_cast<Unk_2412e60*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10be270_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2412e60*>(this)->field_58 = nullptr;
}

// 0x71010bf330
void Unk_10bf330(void* a0) {
    Unk_10bf330_Self* self = static_cast<Unk_10bf330_Self*>(a0);
    Unk_10bf330_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x70;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}
