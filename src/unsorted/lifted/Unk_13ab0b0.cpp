// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b780;
struct Unk_13ab0b0_Local30_18;
struct Unk_13ab0b0_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13ab0b0_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13ab0b0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ab0b0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ab0b0_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ab0b0_Local30, field_18, 0x18);
struct Unk_13ab0b0_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13ab0b0_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ab0b0_Local30_18, field_48, 0x48);
struct Unk_13ab360_Local30_18;
struct Unk_13ab360_Local30 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13ab360_Local30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13ab360_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ab360_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ab360_Local30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ab360_Local30, field_18, 0x18);
struct Unk_13ab360_Local30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13ab360_Local30_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ab360_Local30_18, field_48, 0x48);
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
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_136b780_Result {
    u8 _0[0x88];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_88, 0x88);
void Unk_13a8200(void*, void*);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_b70440(void*, void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013ab0b0
Unk_13ab0b0_Local30_18* Unk_13ab0b0(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_13ab0b0_Local30 l0;
    l0.field_0 = 0x66b099db55170870;
    l0.field_8 = reinterpret_cast<u64>("CS_PlaceNameDisp");
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13ab0b0_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13ab0b0_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_13ab0b0_Local30_18*>(r0);
    }
    return p1;
}

// 0x71013ab360
Unk_13ab360_Local30_18* Unk_13ab360(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_13ab360_Local30 l0;
    l0.field_0 = 0xc087de8547b45fb;
    l0.field_8 = reinterpret_cast<u64>("CS_FieldPlacementSelectParamReset");
    l0.field_10 = 0x21;
    l0.field_18 = nullptr;
    Unk_13a8200(p0, &l0);
    Unk_13ab360_Local30_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13ab360_Local30_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_13ab360_Local30_18*>(r0);
    }
    return p1;
}

// 0x71013ad640
bool Unk_13ad640() {
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        Unk_136b780_Result* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
        Unk_b70440(r0, r0->field_88, r0);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
        return true;
    }
    Unk_136b780_Result* r1 = Unk_136b780_getField60Ptr(nullptr);
    Unk_b70440(r1, r1->field_88, r1);
    return true;
}
