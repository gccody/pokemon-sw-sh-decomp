// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11631c0_Key;
struct Unk_1198910_Bound;
struct Unk_1198940;
struct Unk_1198960;
struct Unk_23d4470_Callable;
struct Unk_241b640;
struct Unk_1197690_Self_58;
struct Unk_1197690_Self_68;
struct Unk_1197690_Self_80;
struct Unk_1197690_Self_90;
struct Unk_1197690_Self_b8;
struct Unk_1197690_Self_c0;
struct Unk_1197690_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_c0, field_48, 0x48);
struct Unk_1197690_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_b8, field_48, 0x48);
struct Unk_1197690_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_90, field_48, 0x48);
struct Unk_1197690_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_80, field_48, 0x48);
struct Unk_1197690_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_68, field_48, 0x48);
struct Unk_1197690_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_58, field_48, 0x48);
struct Unk_1198280_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
    u64 field_28;
    u64 field_30;
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1198280_Localb0, field_30, 0x30);
struct Unk_1198280_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1198280_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1198280_Local30, field_8, 0x8);
void Unk_1198320(void*, void*);
void Unk_1198910_call(Unk_1198910_Bound*, u64);
void Unk_1198930_update();
void Unk_1198940_set(const Unk_1198940*, Unk_1198940*);
void Unk_1198960_set(const Unk_1198960*, Unk_1198960*);
void Unk_11631c0(Unk_241b640*, const Unk_11631c0_Key&, Unk_23d4470_Callable&&);

// 0x7101198280
void Unk_1198280(void* a0) {
    Unk_1198280_Local30 l1;
    Unk_1198280_Localb0 l0;
    l0.field_20 = a0;
    l0.field_28 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1198320));
    l0.field_30 = 0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1198910_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1198930_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1198940_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1198960_set));
    l1.field_0 = 0xa957e3270a9644aa;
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
