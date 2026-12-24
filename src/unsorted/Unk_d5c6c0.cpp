// Scope: common
#include <types.h>
struct Unk_1453a90_Object;
struct Unk_1453ce0;
struct Unk_239a418_Allocator;
struct Unk_d5c6c0_Local168_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5c6c0_Local168_18 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_d5c6c0_Local168 {
    ~Unk_d5c6c0_Local168() {
        if (field_18 != nullptr) {
            reinterpret_cast<Unk_d5c6c0_Local168_18_48*>(&field_18->field_48)->vf3();
            field_18 = nullptr;
        }
    }
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    Unk_d5c6c0_Local168_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Local168, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Local168, field_18, 0x18);
struct Unk_d5c6c0_Self_0_5d8;
struct Unk_d5c6c0_Self_0 {
    u64 _0[0xbb];
    Unk_d5c6c0_Self_0_5d8* field_5d8;
    u8 _5e0[0x320];
    u32 field_900;
    u8 _904[0x1b4];
    u8 field_ab8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self_0, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self_0, field_ab8, 0xab8);
struct Unk_d5c6c0_Self {
    Unk_d5c6c0_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self, field_8, 0x8);
struct Unk_d5c6c0_Self_0_5d8 {
    u64 _0[0x32];
    u16* field_190;
};
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Self_0_5d8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_d5c6c0_Local168_18, field_48, 0x48);
struct Unk_d5c6c0_S0 {
    u64 _0[0x23];
};
void Unk_1453a90(Unk_1453a90_Object*);
void Unk_1453ab0(Unk_1453a90_Object*, Unk_239a418_Allocator*, u32);
Unk_d5c6c0_Local168 Unk_1453d00(void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_1453ce0_getField2(const Unk_1453ce0*);

// 0x7100d5c6c0
void Unk_d5c6c0(void* a0) {
    Unk_d5c6c0_Self* self = static_cast<Unk_d5c6c0_Self*>(a0);
    Unk_d5c6c0_Self_0* p0 = self->field_0;
    Unk_d5c6c0_S0 l0;
    Unk_1453a90(reinterpret_cast<Unk_1453a90_Object*>(&l0));
    Unk_d5c6c0_Self_0_5d8* p1 = p0->field_5d8;
    u16* p2 = p1->field_190;
    u16 v0 = *p2;
    void* p3 = self->field_8;
    Unk_1453ab0(reinterpret_cast<Unk_1453a90_Object*>(&l0), static_cast<Unk_239a418_Allocator*>(p3),
                v0);
    snprintf(reinterpret_cast<char*>(p0->field_ab8), 0x80, "%s",
             reinterpret_cast<const char*>(Unk_1453d00(&l0).field_8));
    p0->field_900 = Unk_1453ce0_getField2(reinterpret_cast<const Unk_1453ce0*>(&l0));
}
