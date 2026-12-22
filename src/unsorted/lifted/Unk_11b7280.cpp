// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11631c0_Key;
struct Unk_11b7f50_Bound;
struct Unk_11b7f80;
struct Unk_11b7fa0;
struct Unk_23d4470_Callable;
struct Unk_241b640;
struct Unk_11b6790_Self_58;
struct Unk_11b6790_Self_68;
struct Unk_11b6790_Self_b8;
struct Unk_11b6790_Self_d0;
struct Unk_11b6790_Self_e8;
struct Unk_11b6790_Self_100;
struct Unk_11b6790_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11b6790_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11b6790_Self_e8;
struct Unk_11b6790_Self_b8;
struct Unk_11b6790_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11b6790_Self_68, field_48, 0x48);
struct Unk_11b6790_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11b6790_Self_58, field_48, 0x48);
struct Unk_11b7280_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
    u64 field_28;
    u64 field_30;
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11b7280_Localb0, field_30, 0x30);
struct Unk_11b7280_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11b7280_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b7280_Local30, field_8, 0x8);
void Unk_11b7320(void*);
void Unk_11b7f50_call(Unk_11b7f50_Bound*, u64);
void Unk_11b7f70_update();
void Unk_11b7f80_set(const Unk_11b7f80*, Unk_11b7f80*);
void Unk_11b7fa0_set(const Unk_11b7fa0*, Unk_11b7fa0*);
void Unk_11631c0(Unk_241b640*, const Unk_11631c0_Key&, Unk_23d4470_Callable&&);

// 0x71011b7280
void Unk_11b7280(void* a0) {
    Unk_11b7280_Local30 l1;
    Unk_11b7280_Localb0 l0;
    l0.field_20 = a0;
    l0.field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11b7320));
    l0.field_30 = 0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11b7f50_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11b7f70_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11b7f80_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11b7fa0_set));
    l1.field_0 = 0x6824ce2cf641660b;
    l1.field_8 = 0;
    Unk_11631c0(static_cast<Unk_241b640*>(a0), *reinterpret_cast<Unk_11631c0_Key*>(&l1),
                static_cast<Unk_23d4470_Callable&&>(*reinterpret_cast<Unk_23d4470_Callable*>(&l0)));
    u64 v0 = l0.field_8;
    if (v0 == 0) {
        return;
    }
    void* p0 = &l0.field_20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(p0);
}
