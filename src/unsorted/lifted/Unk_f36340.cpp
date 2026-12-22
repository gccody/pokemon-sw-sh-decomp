// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b770;
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f36340_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f36340_Self, field_2b0, 0x2b0);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f365f0_Self {
    u8 _0[0x5e8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f365f0_Self, field_5e8, 0x5e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f36aa0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f36aa0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f36aa0_Self_2b0;
struct Unk_f36aa0_Self {
    u8 _0[0x2b0];
    Unk_f36aa0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f36aa0_Self, field_2b0, 0x2b0);
struct Unk_f36aa0_Self_2b0_2e8;
struct Unk_f36aa0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_f36aa0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f36aa0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f36aa0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f36aa0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f36aa0_Self_2b0_2e8, field_48, 0x48);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u32 Unk_136b770_getField12c(const Unk_136b770*);
void Unk_14eead0(void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);

// 0x7100f36340
void Unk_f36340(void* a0, u32 a1) {
    Unk_f36340_Self* self = static_cast<Unk_f36340_Self*>(a0);
    if ((a1 | 2) != 2) {
        return;
    }
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}

// 0x7100f365f0
void Unk_f365f0(void* a0) {
    Unk_f365f0_Self* self = static_cast<Unk_f365f0_Self*>(a0);
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    u32 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(p0));
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
        v0 = r0;
    } else {
        u32 r1 = Unk_136b770_getField12c(nullptr);
        v0 = r1;
    }
    Unk_14eead0(self->field_5e8, v0, 0);
}

// 0x7100f36aa0
void Unk_f36aa0(void* a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_f36aa0_Self* self = static_cast<Unk_f36aa0_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    u64 l0;
    l0 = a1;
    u64 l1;
    l1 = a2;
    void* p0 = *p3_;
    Unk_f36aa0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f36aa0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_f36aa0_Self_2b0_2e8* p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f36aa0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_f36aa0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    reinterpret_cast<Unk_f36aa0_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_f36aa0_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f36aa0_Self_2b0_48*>(&p3->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3), reinterpret_cast<u64>(&l1), 0xa);
        reinterpret_cast<Unk_f36aa0_Self_2b0_48*>(&p3->field_48)->vf3();
        return;
    }
    Unk_14ac370(nullptr, reinterpret_cast<u64>(&l1), 0xa);
}
