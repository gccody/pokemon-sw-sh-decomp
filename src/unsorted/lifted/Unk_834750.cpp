// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6c0;
struct Unk_7ee800;
struct Unk_7ee810;
struct Unk_7f3700;
struct Unk_7fc800;
struct Unk_804630_Poke;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9d0;
struct Unk_837350;
struct Unk_8383b0_Record;
struct Unk_834750_Local78 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32* field_18;
    void* field_20;
    void* field_28;
    u8 field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_834750_Local78, field_30, 0x30);
struct Unk_834750_Arg2 {
    void* field_0;
    void* field_8;
    u64 field_10;
    u32* field_18;
};
PKMN_OFFSET_ASSERT(Unk_834750_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_834750_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_834750_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_834750_Arg2, field_18, 0x18);
struct Unk_834750_S0 {
    u8 _0[0x70];
};
struct Unk_834750_S1 {
    u8 _0[0x10];
};
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_82d990_call(u32);
bool Unk_7ee800_getField273(const Unk_7ee800*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_7f3700_getField0(const Unk_7f3700*);
bool Unk_7fc800_check(const Unk_7fc800*);
u64 Unk_82a9b0_getField8(const Unk_82a9b0*);
u64 Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_804630(const Unk_804630_Poke*, u32);
void Unk_8383b0(void*, void*);
u64 Unk_82a9d0_getField18(const Unk_82a9d0*);
void Unk_837350_set(Unk_837350*, u64);
bool Unk_838420(const Unk_8383b0_Record*);
void Unk_837360(void*);
bool Unk_834870(u64, void*);
void Unk_8373a0(void*, void*);

// 0x7100834750
void Unk_834750(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_834750_Arg2* p2_ = static_cast<Unk_834750_Arg2*>(a2);
    *p1_ = false;
    void* p0 = p2_->field_0;
    void* p1 = p2_->field_8;
    if (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(p0))) {
        return;
    }
    if (!Unk_82d990_call(*p2_->field_18)) {
        return;
    }
    bool r0 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(p1));
    if (r0 && Unk_7fc800_check(static_cast<const Unk_7fc800*>(
                  Unk_7f3700_getField0(static_cast<const Unk_7f3700*>(
                      Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(p1))))))) {
        return;
    }
    Unk_834750_Local78 l0;
    l0.field_0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u64 r1 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    l0.field_20 = p0;
    l0.field_28 = p1;
    u64 v0 = p2_->field_10;
    l0.field_8 = r1;
    l0.field_10 = v0;
    u32* p2 = p2_->field_18;
    l0.field_18 = p2;
    l0.field_30 = Unk_804630(static_cast<const Unk_804630_Poke*>(p0), *p2);
    Unk_834750_S0 l1;
    Unk_8383b0(&l1, &l0);
    Unk_834750_S1 l2;
    Unk_837350_set(reinterpret_cast<Unk_837350*>(&l2),
                   Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0)));
    if (Unk_838420(reinterpret_cast<const Unk_8383b0_Record*>(&l1))) {
        Unk_837360(&l2);
    }
    bool r2 = Unk_834870(reinterpret_cast<u64>(a0), &l1);
    if (r2 && Unk_838420(reinterpret_cast<const Unk_8383b0_Record*>(&l1))) {
        Unk_8373a0(&l2, &l1);
    }
    *p1_ = r2;
}
