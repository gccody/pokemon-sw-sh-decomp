// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

class Unk_d789d0_Target;
struct Unk_13b09f0_Object;
struct Unk_24ba4e0_Data_0_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca4e30_Return {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ca4e30_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ca4e30_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ca4e30_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ca4e30_Return, field_18, 0x18);
struct Unk_24ba4e0_Data_0_290;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x52];
    Unk_24ba4e0_Data_0_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_290, 0x290);
struct Unk_ca4e30_Self {
    u64 _0[0x27];
    void* field_138;
};
PKMN_OFFSET_ASSERT(Unk_ca4e30_Self, field_138, 0x138);
struct Unk_24ba4e0_Data_0_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_290, field_48, 0x48);
s32 Unk_134c550(Unk_13b09f0_Object*, s32);
void Unk_ec9070(void*);
Unk_ca4e30_Return Unk_ec9270(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ca4e30
Unk_ca4e30_Return Unk_ca4e30(Unk_d789d0_Target& a0) {
    Unk_ca4e30_Self* self = reinterpret_cast<Unk_ca4e30_Self*>(&a0);
    Unk_ca4e30_Return result;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_290* p1 = p0->field_290;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p1->field_48)->vf2();
    }
    s32 r0 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p1), 0);
    s32 r1 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p1), 1);
    if (r0 > 2 || r1 >= 3) {
        void* p2 = self->field_138;
        Unk_ec9070(p2);
        void* p3 = self->field_138;
        new (&result) Unk_ca4e30_Return(Unk_ec9270(p3));
    } else {
        result.field_0 = 0x12aac60220a85622;
        result.field_8 = "Play_bgm_or_vs_vs22";
        result.field_10 = 0x13;
        result.field_18 = 0;
    }
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_290_48*>(&p1->field_48)->vf3();
    return result;
}
