// Scope: common
// A Pokémon's stats worked out again.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_770ce0;
struct Unk_770eb0;

struct Unk_763a60_Pokemon {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_763a60_Pokemon, field_98, 0x98);

void Unk_763930(void*, bool);
u32 Unk_763ff0(void*);
u32 Unk_7640e0(void*);
u32 Unk_7641d0(void*);
u32 Unk_7642c0(void*);
u32 Unk_7643b0(void*);
u32 Unk_764640(void*);
u32 Unk_764740(void*);
u32 Unk_764840(void*);
u32 Unk_764940(void*);
u32 Unk_764a40(void*);
bool Unk_770ce0_check(const Unk_770ce0*);
bool Unk_770eb0_getField19(const Unk_770eb0*);
void Unk_770ec0(void*);
void Unk_770f50(void*);
enum class Unk_771d70_Kind : u8 {};
Unk_771d70_Kind Unk_771d70(void*);
u32 Unk_771ff0(void*);
u32 Unk_7723b0(void*);
u32 Unk_774690(void*);
void Unk_777fd0(void*, u8);
void Unk_778380(void*, u16);
void Unk_7784b0(void*, u16);
void Unk_7785e0(void*, u16);
void Unk_778710(void*, u16);
void Unk_778840(void*, u16);
u32 Unk_77fd10(u32, u32, u32);

inline bool Unk_763a60_Check(const Unk_763a60_Pokemon* self) {
    return Unk_770ce0_check(static_cast<const Unk_770ce0*>(self->field_98));
}

inline Unk_771d70_Kind Unk_763a60_GetKind(const Unk_763a60_Pokemon* self) {
    return Unk_763a60_Check(self) ? Unk_771d70(self->field_98) : Unk_771d70_Kind(0);
}

// Whether the Pokémon is one of the two kinds with stats of their own.
inline bool Unk_763a60_IsOther(const Unk_763a60_Pokemon* self) {
    if (!Unk_763a60_Check(self))
        return false;
    switch (Unk_763a60_GetKind(self)) {
        case Unk_771d70_Kind(1):
        case Unk_771d70_Kind(2):
            return true;
        default:
            return false;
    }
}

// Opens the data; whether it wasn't.
inline bool Unk_763a60_Open(Unk_763a60_Pokemon* self) {
    if (Unk_770eb0_getField19(static_cast<const Unk_770eb0*>(self->field_98)))
        return false;
    Unk_770ec0(self->field_98);
    return true;
}

inline void Unk_763a60_Close(Unk_763a60_Pokemon* self, bool opened) {
    if (Unk_770eb0_getField19(static_cast<const Unk_770eb0*>(self->field_98)) && opened)
        Unk_770f50(self->field_98);
}

// 0x7100763a60
void Unk_763a60(void* a0, bool arg) {
    Unk_763a60_Pokemon* self = static_cast<Unk_763a60_Pokemon*>(a0);
    const bool opened = Unk_763a60_Open(self);
    const u32 species = Unk_771ff0(self->field_98);
    const u32 form = Unk_774690(self->field_98);
    const u32 level = Unk_77fd10(species, form, Unk_7723b0(self->field_98));
    Unk_777fd0(self->field_98, level);
    Unk_763930(self, arg);
    const u16 value1 = Unk_763a60_IsOther(self) ? Unk_764640(self) : Unk_763ff0(self);
    Unk_778380(self->field_98, value1);
    const u16 value2 = Unk_763a60_IsOther(self) ? Unk_764740(self) : Unk_7640e0(self);
    Unk_7784b0(self->field_98, value2);
    const u16 value3 = Unk_763a60_IsOther(self) ? Unk_764840(self) : Unk_7641d0(self);
    Unk_7785e0(self->field_98, value3);
    const u16 value4 = Unk_763a60_IsOther(self) ? Unk_764940(self) : Unk_7642c0(self);
    Unk_778710(self->field_98, value4);
    const u16 value5 = Unk_763a60_IsOther(self) ? Unk_764a40(self) : Unk_7643b0(self);
    Unk_778840(self->field_98, value5);
    Unk_763a60_Close(self, opened);
}
