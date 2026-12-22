// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d50af0_Self_400;
struct Unk_d50af0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_d50af0_Self_400* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d50af0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d50af0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d50af0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d50af0_Local40, field_18, 0x18);
struct Unk_d50af0_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d50af0_Self {
    u8 _0[0x3e8];
    u64 field_3e8;
    u64 field_3f0;
    u64 field_3f8;
    Unk_d50af0_Self_400* field_400;
    u8 _408[0x20];
    u32 field_428;
    u8 _42c[0xc];
    void* field_438;
};
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_d50af0_Self, field_438, 0x438);
struct Unk_d50af0_Self_400 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50af0_Self_400, field_48, 0x48);
struct Unk_d50b80_Self_420;
struct Unk_d50b80_Local40 {
    u64 field_0;
    u8* field_8;
    u64 field_10;
    Unk_d50b80_Self_420* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d50b80_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d50b80_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d50b80_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d50b80_Local40, field_18, 0x18);
struct Unk_d50b80_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d50b80_Self {
    u8 _0[0x408];
    u64 field_408;
    u8* field_410;
    u64 field_418;
    Unk_d50b80_Self_420* field_420;
    u32 field_428;
    u8 _42c[0xc];
    void* field_438;
};
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_d50b80_Self, field_438, 0x438);
struct Unk_d50b80_Self_420 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d50b80_Self_420, field_48, 0x48);
void Unk_794040(void*, void*);

// 0x7100d50af0
void* Unk_d50af0(void* a0) {
    Unk_d50af0_Self* self = static_cast<Unk_d50af0_Self*>(a0);
    u32 v0 = self->field_428;
    if (v0 == static_cast<u32>(-1)) {
        void* p0 = self->field_438;
        if (p0 != nullptr) {
            u64 v1 = self->field_3e8;
            Unk_d50af0_Local40 l0;
            l0.field_0 = v1;
            u64 v2 = self->field_3f0;
            l0.field_8 = v2;
            u64 v3 = self->field_3f8;
            Unk_d50af0_Self_400* p1 = self->field_400;
            l0.field_10 = v3;
            l0.field_18 = p1;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_d50af0_Self_400_48*>(&p1->field_48)->vf2();
            }
            Unk_794040(p0, &l0);
            Unk_d50af0_Self_400* p2 = l0.field_18;
            if (p2 != nullptr) {
                u64 r0 = reinterpret_cast<Unk_d50af0_Self_400_48*>(&p2->field_48)->vf3();
                l0.field_18 = nullptr;
                return reinterpret_cast<void*>(r0);
            }
            return p2;
        }
        return self;
    }
    return self;
}

// 0x7100d50b80
void* Unk_d50b80(void* a0) {
    Unk_d50b80_Self* self = static_cast<Unk_d50b80_Self*>(a0);
    u32 v0 = self->field_428;
    if (v0 != static_cast<u32>(-1)) {
        return self;
    }
    void* p0 = self->field_438;
    if (p0 != nullptr) {
        u8* p1 = self->field_410;
        u8 v1 = *p1;
        if (v1 != 0) {
            u64 v2 = self->field_408;
            Unk_d50b80_Local40 l0;
            l0.field_0 = v2;
            l0.field_8 = p1;
            u64 v3 = self->field_418;
            Unk_d50b80_Self_420* p2 = self->field_420;
            l0.field_10 = v3;
            l0.field_18 = p2;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_d50b80_Self_420_48*>(&p2->field_48)->vf2();
            }
            Unk_794040(p0, &l0);
            Unk_d50b80_Self_420* p3 = l0.field_18;
            if (p3 != nullptr) {
                u64 r0 = reinterpret_cast<Unk_d50b80_Self_420_48*>(&p3->field_48)->vf3();
                l0.field_18 = nullptr;
                return reinterpret_cast<void*>(r0);
            }
            return p3;
        }
        return self;
    }
    return self;
}
