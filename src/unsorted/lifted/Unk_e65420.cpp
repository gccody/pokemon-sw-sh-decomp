// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e65420_Local50_18;
struct Unk_e65420_Local50 {
    u64 field_0;
    const char* field_8;
    u8 field_10[0x8];
    Unk_e65420_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e65420_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e65420_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e65420_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e65420_Local50, field_18, 0x18);
struct Unk_e65420_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e65420_Self_608_138;
struct Unk_e65420_Self_608 {
    u64 _0[0x24];
    u64 field_120;
    const char* field_128;
    u64 field_130;
    Unk_e65420_Self_608_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_e65420_Self_608, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e65420_Self_608, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e65420_Self_608, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e65420_Self_608, field_138, 0x138);
struct Unk_e65420_Self_608_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e65420_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x118];
    u64 field_5e0;
    u8 _5e8[0x8];
    void* field_5f0;
    u8 _5f8[0x10];
    Unk_e65420_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_e65420_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e65420_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e65420_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_e65420_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e65420_Self, field_608, 0x608);
struct Unk_e65420_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65420_Local50_18, field_48, 0x48);
struct Unk_e65420_Self_608_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65420_Self_608_138, field_48, 0x48);
void Unk_14eaaf0(u64, u32, void*);
void Unk_14e67f0(void*);
void Unk_14e69a0(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1500c40(u64);

// 0x7100e65420
u64 Unk_e65420(void* a0) {
    Unk_e65420_Self* self = static_cast<Unk_e65420_Self*>(a0);
    Unk_e65420_Local50 l0;
    l0.field_0 = 0xcbf29ce484222645;
    u64 v0 = self->field_5e0;
    memset(l0.field_10, 0, 0x10);
    l0.field_8 = "";
    Unk_14eaaf0(v0, 2, &l0);
    Unk_e65420_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e65420_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_14e67f0(self->field_5f0);
    Unk_14e69a0(self->field_5f0);
    l0.field_0 = 0xc0b802cc3afa6c58;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = false;
    u64 v1 = self->field_4c0;
    if (v1 != 0) {
        Unk_1500c40(v1);
    }
    Unk_e65420_Self_608* p1 = self->field_608;
    Unk_e65420_Self_608_138* p2 = p1->field_138;
    p1->field_120 = 0xcbf29ce484222645;
    p1->field_128 = "";
    p1->field_138 = nullptr;
    p1->field_130 = 0;
    if (p2 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_e65420_Self_608_138_48*>(&p2->field_48)->vf3();
}
