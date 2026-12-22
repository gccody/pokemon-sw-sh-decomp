// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_1127b70;
struct Unk_1127b70_arg1;
struct Unk_1127b80;
struct Unk_1127b80_arg1;
struct Unk_111f650_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_111ea30_Result_358_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_111f650_Local38_0;
struct Unk_111f650_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_111f650_Local38_0** field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f650_Local140, field_20, 0x20);
struct Unk_111f650_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_111f650_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_111f650_Localc0, field_20, 0x20);
struct Unk_111ea30_Result_358;
struct Unk_111ea30_Result {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x2f0];
    Unk_111ea30_Result_358* field_358;
    u8 _360[0x2c0];
    Unk_111f650_Local38_0* field_620;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_620, 0x620);
struct Unk_111f650_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111f650_Local38_0, field_48, 0x48);
struct Unk_111ea30_Result_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result_358, field_48, 0x48);
Unk_111ea30_Result* Unk_111ea30(void*);
void Unk_1127b00(void*, void*) __attribute__((visibility("hidden")));
void Unk_1127b60_update() __attribute__((visibility("hidden")));
void Unk_1127b70_set(const Unk_1127b70*, Unk_1127b70_arg1*) __attribute__((visibility("hidden")));
void Unk_1127b80_set(const Unk_1127b80*, Unk_1127b80_arg1*) __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);
bool Unk_1120bc0(void*);
void Unk_1127b90(void*, u64, void*, bool);

// 0x710111f650
u64 Unk_111f650(void* a0) {
    Unk_111ea30_Result* r0 = Unk_111ea30(a0);
    Unk_111f650_Local38_0* p0 = r0->field_620;
    Unk_111f650_Local38_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_111f650_Local38_0_48*>(&p0->field_48)->vf2();
    }
    Unk_111ea30_Result_358* p1 = r0->field_358;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_111ea30_Result_358_48*>(&p1->field_48)->vf2();
    }
    Unk_111f650_Localc0 l2;
    Unk_111f650_Local140 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b00));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b60_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b70_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127b80_set));
    l2.field_20 = &l1;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p2 = &l2.field_20;
        l2.field_10 = 0;
        l2.field_18 = 0;
        l2.field_0 = 0;
        l2.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p3 = &l1.field_20;
        l1.field_10 = 0;
        l1.field_18 = 0;
        l1.field_0 = 0;
        l1.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_111ea30_Result_358_48*>(&p1->field_48)->vf3();
    }
    if (Unk_1120bc0(l0)) {
        Unk_1127b90(r0->field_60, 0x5bb9fe782a08de0, &l0, 1);
    }
    Unk_111f650_Local38_0* p4 = l0;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_111f650_Local38_0_48*>(&p4->field_48)->vf3();
    l0 = nullptr;
    return r1;
}
