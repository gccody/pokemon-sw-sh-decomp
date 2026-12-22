// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b8;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x768];
    Unk_24ba5a8_Data_0_90_7b8* field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b8, 0x7b8);
struct Unk_24ba5a8_Data_0_90_7b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b8, field_48, 0x48);
struct Unk_d0b620_Self {
    u64 _0[0x16c];
    u8 field_b60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d0b620_Self, field_b60, 0xb60);
void* Unk_ce0300(void*, void*);
u32 Unk_ce0480(u64, void*);
extern const u64 Unk_1f24ee0[] __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d0b620
u64 Unk_d0b620(void* a0) {
    Unk_d0b620_Self* self = static_cast<Unk_d0b620_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    void* p1 = self->field_b60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b8* p2 = p0->field_7b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    void* r0 = Unk_ce0300(p2, p1);
    u32 v0;
    if (r0 != nullptr) {
        u32 r1 = Unk_ce0480(reinterpret_cast<u64>(p2), r0);
        if (r1 <= 5) {
            v0 = 0x256d1 >> r1 + (r1 << 1) & 7 ^ 4;
        } else {
            v0 = 2;
        }
    } else {
        v0 = 4;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p2->field_48)->vf3();
    }
    return Unk_1f24ee0[v0];
}
