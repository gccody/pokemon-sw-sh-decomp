// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea8c70_List;
struct Unk_c07740_Local48_18;
struct Unk_c07740_Local48 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_c07740_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c07740_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c07740_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c07740_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c07740_Local48, field_18, 0x18);
struct Unk_c07740_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c07740_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c07740_Local28_0;
struct Unk_c07740_Local28 {
    Unk_c07740_Local28() {}
    Unk_c07740_Local28(const Unk_c07740_Local28&);
    Unk_c07740_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c07740_Local28, field_0, 0x0);
struct Unk_c07740_Self_0 {
    u8 _0[0x348];
    u8 field_348;
    u8 field_349[0x1f];
    u32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_c07740_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c07740_Self_0, field_349, 0x349);
PKMN_OFFSET_ASSERT(Unk_c07740_Self_0, field_368, 0x368);
struct Unk_c07740_Local48_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c07740_Local48_18, field_48, 0x48);
struct Unk_c07740_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c07740_Local28_0, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u8 _0[0x390];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_c14f80_Self_0 {
    u8 _0[0x348];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c14f80_Self_0, field_348, 0x348);
struct Unk_c15000_Self_0 {
    u8 _0[0x348];
    u8 field_348[0x8];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_c15000_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c15000_Self_0, field_350, 0x350);
struct Unk_c15080_Self_0 {
    u8 _0[0x348];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c15080_Self_0, field_348, 0x348);
Unk_c07740_Local28 Unk_be7240(void*);
void Unk_b46f20(void*, u64, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
extern Unk_24ba608_Data_0* Unk_24ba608;
void Unk_ea8100(void*, u32, u32);
struct Unk_ea83b0 {
    void Unk_ea77b0(s32 index);
};

// 0x7100c07740
Unk_c07740_Local28_0* Unk_c07740(void* a0) {
    Unk_c07740_Self_0** self = static_cast<Unk_c07740_Self_0**>(a0);
    Unk_c07740_Self_0* p0 = *self;
    Unk_c07740_Local28 l0 = Unk_be7240(p0);
    Unk_c07740_Local28_0* p1 = l0.field_0;
    u8 v0 = p0->field_348;
    u64 v5;
    if (v0 != 0) {
        u8* p2 = p0->field_349;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p2;
            p2 = p2 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    Unk_c07740_Local48 l1;
    l1.field_0 = v5;
    l1.field_8 = &p0->field_348;
    l1.field_10 = 0x1f;
    l1.field_18 = nullptr;
    Unk_b46f20(p1, reinterpret_cast<u64>(&l1), p0->field_368);
    Unk_c07740_Local48_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c07740_Local48_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    Unk_c07740_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c07740_Local28_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_c07740_Local28_0*>(r0);
    }
    return p4;
}

// 0x7100c14f80
void Unk_c14f80(void* a0) {
    Unk_c14f80_Self_0** self = static_cast<Unk_c14f80_Self_0**>(a0);
    Unk_c14f80_Self_0* p0 = *self;
    Unk_24ba608_Data_0* p1 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p1->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p1->field_390),
                          reinterpret_cast<const u64*>(p0->field_348)),
               0);
}

// 0x7100c15000
void Unk_c15000(void* a0) {
    Unk_c15000_Self_0** self = static_cast<Unk_c15000_Self_0**>(a0);
    Unk_c15000_Self_0* p0 = *self;
    if (p0->field_350 == 0) {
        return;
    }
    Unk_24ba608_Data_0* p1 = Unk_24ba608;
    Unk_ea8100(p1->field_390,
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p1->field_390),
                          reinterpret_cast<const u64*>(p0->field_348)),
               0);
}

// 0x7100c15080
bool Unk_c15080(void* a0) {
    Unk_c15080_Self_0** self = static_cast<Unk_c15080_Self_0**>(a0);
    Unk_c15080_Self_0* p0 = *self;
    Unk_24ba608_Data_0* p1 = Unk_24ba608;
    reinterpret_cast<Unk_ea83b0*>(p1->field_390)->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p1->field_390),
                                         reinterpret_cast<const u64*>(p0->field_348)));
    return true;
}
