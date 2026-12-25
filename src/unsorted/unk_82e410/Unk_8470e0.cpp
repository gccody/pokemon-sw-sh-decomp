// Scope: common
// 0x71008470e0: what happens when a battler has fainted.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_82ad60;
struct Unk_82adb0;
struct Unk_7eef40;
struct Unk_804630_Poke;
u16 Unk_7eef40_getField70(const Unk_7eef40* self);
bool Unk_82ad60_call(const Unk_82ad60* self, void* object);
bool Unk_82adb0_call(const Unk_82adb0* self, void* object);
bool Unk_7f31a0(const Unk_7ee6b0* self);
bool Unk_7f3350(const Unk_804630_Poke* poke);
void Unk_847520(Unk_23ade38* self, Unk_23acc98_Result& result, const Unk_847520_Arg& arg);
void Unk_7cb080(void* a0, void* a1);
void Unk_7cb1e0(const Unk_7c2d80_Main* self, const Unk_7eef40* poke);
void Unk_80dbd0(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6);
void Unk_8104d0(const Unk_811d90_Self* self, u8 pokeId, u32 arg2, bool arg3);
void Unk_811140(const Unk_811d90_Self* self, u8 arg1, u8 arg2);
void Unk_811d50(const Unk_811d90_Self* self, u8 pokeId);
void Unk_811e50(const Unk_811d90_Self* self, u32 value);
void Unk_811f90(const Unk_811d90_Self* self, u8 value);
void Unk_847320(void* a0, void* a1);
void Unk_8473d0(void* a0, void* a1);

struct Unk_8470e0_Arg {
    u8 field_0;
};
struct Unk_8470e0_Result {
    u8 field_0;
};
// What a species in one of its states does as it faints.
struct Unk_8470e0_Row {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u8 field_6;
};
PKMN_OFFSET_ASSERT(Unk_8470e0_Row, field_6, 0x6);
static const Unk_8470e0_Row Unk_8470e0_Rows[] = {{0x34d, 0, 1, 0}, {0x34d, 0, 2, 0}};
struct Unk_8470e0_Poke {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_8470e0_Poke, field_33d, 0x33d);

inline const Unk_811d90_Self* Unk_Net(const Unk_23acc98* self) {
    return static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self));
}
inline void Unk_8470e0_Send(Unk_23acc98* self, u8 pokeId, const u8& value) {
    Unk_8104d0(Unk_Net(self), pokeId, value, false);
}
inline void Unk_8470e0_Show(Unk_23acc98* self, u8 pokeId) {
    Unk_847520_Arg block;
    Unk_23acc98_Result out;
    block.field_0 = pokeId;
    Unk_847520(Unk_7e0080_Geta00(Unk_23acc98_Holder(self)), out, block);
}

// 0x71008470e0
void Unk_8470e0(Unk_23ade18* self, Unk_8470e0_Result& result, const Unk_8470e0_Arg& arg) {
    u8 pokeId = arg.field_0;
    Unk_23acc98_Field8(self);
    u32 client = Unk_7cb490(pokeId);
    Unk_7ee6b0* poke = reinterpret_cast<Unk_7ee6b0*>(Unk_82ab10(self, pokeId));
    if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(poke)))
        return;
    if (!Unk_7f31a0(poke))
        return;
    if (Unk_7f2e70_check(reinterpret_cast<const Unk_7f2e70*>(poke))) {
        Unk_832730_Arg block;
        Unk_23acc98_Result out;
        block.field_0 = poke;
        block.field_8 = 0;
        Unk_832730(Unk_7e0080_Get14c0(Unk_23acc98_Holder(self)), out, block);
    }
    Unk_8470e0_Show(self, pokeId);
    u16 species = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(poke));
    u8 state = reinterpret_cast<const Unk_8470e0_Poke*>(poke)->field_33d;
    for (u32 i = 0; i < 2; ++i) {
        if (Unk_8470e0_Rows[i].field_0 == species && Unk_8470e0_Rows[i].field_4 == state) {
            Unk_8470e0_Send(self, Unk_7ee6b0_getField7d(poke), Unk_8470e0_Rows[i].field_6);
            break;
        }
    }
    void* main = Unk_23acc98_Field8(self);
    void* con = Unk_23acc98_Field10(self);
    Unk_80dbd0(main, con, Unk_23acc98_Field20(self), 3, pokeId, 0, 0);
    Unk_811e50(Unk_Net(self), client);
    Unk_811d50(Unk_Net(self), pokeId);
    Unk_811f90(Unk_Net(self), pokeId);
    u8 place = Unk_82abe0(self, poke);
    Unk_811140(Unk_Net(self), 0, place);
    Unk_7cb080(Unk_23acc98_Field8(self), poke);
    if (Unk_7f3350(reinterpret_cast<const Unk_804630_Poke*>(poke)) &&
        Unk_82ad60_call(reinterpret_cast<const Unk_82ad60*>(self), poke))
        Unk_7cb1e0(static_cast<const Unk_7c2d80_Main*>(Unk_23acc98_Field8(self)),
                   reinterpret_cast<const Unk_7eef40*>(poke));
    if (Unk_82ad60_call(reinterpret_cast<const Unk_82ad60*>(self), poke))
        Unk_847320(self, poke);
    else if (!Unk_82adb0_call(reinterpret_cast<const Unk_82adb0*>(self), poke))
        Unk_8473d0(self, poke);
}
