#pragma once
// The Pokedex app (prog/contents/pokedex: bin/appli/pokedex, the ZKN_*
// message labels): what its states use. Placeholder names: rename them once
// the classes are known.
#include <types.h>

#include "contents/common/framework.h"

// tools/leafgen.py's placeholders for accessors of the Pokedex's classes: the
// classes below forward to them.
struct Unk_15407f0;
u32 Unk_15407f0_getField5cc(const Unk_15407f0* self);
struct Unk_153bdd0;
void Unk_153bdd0_setField6c(Unk_153bdd0* self, u32 value);

void Unk_152a790_call(void* self);
void Unk_152c2a0_call(void* self);
void Unk_15248c0_call(void* self);

// What the details view keeps of each form: its number, and four flags.
struct Unk_2447cf0_Form {
    u32 Unk_Kind() const {
        if (field_0_31)
            return 1;
        if (field_0_30)
            return 0;
        return 2;
    }
    u32 Unk_Sex() const { return field_0_30 | field_0_31 << 1; }

    u32 field_0_0 : 28;
    u32 field_0_28 : 1;
    u32 field_0_29 : 1;
    u32 field_0_30 : 1;
    u32 field_0_31 : 1;
};
PKMN_SIZE_ASSERT(Unk_2447cf0_Form, 0x4);

// The parts of its layout, as its functions read them.
class Unk_2447cf0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_2447cf0_Parts, field_2e0, 0x2e0);

// The Pokedex's details view (vtable 0x7102447cf0: "ViewDetails").
class alignas(16) Unk_2447cf0 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2447cf0() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    void Unk_1525470(Unk_23f6118* bar);
    void Unk_1525710(Unk_23f6118* bar);
    void Unk_1527a40(u32 value);

    const Unk_239a418_Ref<Unk_2447cf0_Parts>& Unk_Parts() const {
        return reinterpret_cast<const Unk_239a418_Ref<Unk_2447cf0_Parts>&>(
            field_100._8[0x1b0 - 0x8]);
    }
    const Unk_239a418_Ref2<Unk_2447cf0_Parts>& Unk_Parts2() const {
        return reinterpret_cast<const Unk_239a418_Ref2<Unk_2447cf0_Parts>&>(
            field_100._8[0x1b0 - 0x8]);
    }
    void Unk_SetLanguage(u32 index, u32 language) { field_9e4[index] = language; }
    void* Unk_Picture() const {
        return *reinterpret_cast<void* const*>(&field_100._8[0x3c8 - 0x8]);
    }
    // The next species of the list that's registered, `step` at a time (0 when there's none).
    u32 Unk_Next(s32 step) const {
        if (field_5d8 == nullptr || field_5d4 == 0)
            return 0;
        for (s32 i = 0; i < 400; ++i) {
            if (field_5d8[i] != field_5d4)
                continue;
            s32 at = i;
            for (u32 j = 0; j < 400; ++j) {
                at += step;
                if (at > 399)
                    at = 0;
                else if (at < 0)
                    at = 399;
                if (Unk_IsRegistered(at))
                    return field_5d8[at];
            }
            break;
        }
        return field_5d4;
    }
    // The next species of the list that's registered, `step` at a time: the
    // one shown when there's no list.
    u32 Unk_NextOrSame(s32 step) const {
        const u32* list = field_5d8;
        u32 species = field_5d4;
        if (list == nullptr || species == 0)
            return species;
        for (s32 i = 0; i < 400; ++i) {
            if (list[i] != species)
                continue;
            s32 at = i;
            for (u32 j = 0; j < 400; ++j) {
                at += step;
                at = at > 399 ? 0 : at < 0 ? 399 : at;
                if (Unk_IsRegistered(at))
                    return field_5d8[at];
            }
            break;
        }
        return field_5d4;
    }
    bool Unk_IsRegistered(s32 index) const;

    u32 field_5cc = 0;
    bool field_5d0 = false;
    // The species shown, and the list of the Pokedex's 400.
    u32 field_5d4 = 0;
    const u32* field_5d8 = nullptr;
    // The species' forms, how many, and the one shown.
    Unk_2447cf0_Form field_5e0[256] = {};
    s16 field_9e0 = 0;
    s16 field_9e2 = 0;
    // The languages it's registered in (-1 after the last).
    u32 field_9e4[9] = {};
    u32 field_a08 = 0;
    u64 field_a10 = 0;
    u64 field_a18 = 0;
    u32 field_a20 = 0;
    bool field_a24 = false;
    u16 field_a26[13] = {};
};
static_assert(sizeof(Unk_2447cf0) == 0xa40, "Unk_2447cf0");
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_9e2, 0x9e2);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_9e4, 0x9e4);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_2447cf0, field_a24, 0xa24);

// The list's background view (vtable 0x7102448020: "ViewBg").
class Unk_2448020 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The list view (vtable 0x71024482c0: "ViewList").
class Unk_24482c0 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// The Pokedex's top view (vtable 0x7102447e50: "ViewTop").
class Unk_2447e50 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    void Unk_1528730();
};

// The registration's details view (vtable 0x7102449670: "ViewDetails").
class Unk_2449670 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_1540610(bool value);
    void Unk_15405d0();
    void Unk_1541910();

    u32 Unk_GetField5cc() const {
        return Unk_15407f0_getField5cc(reinterpret_cast<const Unk_15407f0*>(this));
    }
};

// The registration app (vtable 0x7102449478): its states get it from their
// field_68.
class Unk_2449478 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x710153dd60

    // The state to go to next.
    void Unk_SetField6c(u32 value) {
        Unk_153bdd0_setField6c(reinterpret_cast<Unk_153bdd0*>(this), value);
    }
};

inline Unk_2449478* Unk_RegisterApp(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_2449478>(Unk_HandleObject(state->field_68));
}

// The Pokedex app (vtable 0x7102447af8): its states get it from their field_68.
class Unk_2447af8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7101520be0

    void Unk_151ccc0();
    void Unk_151cd20(u32 arg);
};

inline Unk_2447af8* Unk_DexApp(Unk_23f43c8* state) {
    return Unk_DynamicCast<Unk_2447af8>(Unk_HandleObject(state->field_68));
}

// The Pokedex app's fields.
struct Unk_151c310;
struct Unk_151c340;
struct Unk_151c2f0;
struct Unk_151d5a0;
struct Unk_151d5b0;
u32 Unk_151c310_getField7c(const Unk_151c310* self);
void Unk_151c340_setField78(Unk_151c340* self, u32 value);
void Unk_151c2f0_setField6c(Unk_151c2f0* self, u32 value);
void Unk_151d5a0_set(Unk_151d5a0* self, bool value);
bool Unk_151d5b0_getFielda5c(const Unk_151d5b0* self);
inline u32 Unk_GetField7c(const Unk_2447af8* app) {
    return Unk_151c310_getField7c(reinterpret_cast<const Unk_151c310*>(app));
}
inline void Unk_SetField78(Unk_2447af8* app, u32 value) {
    Unk_151c340_setField78(reinterpret_cast<Unk_151c340*>(app), value);
}
inline void Unk_SetField6c(Unk_2447af8* app, u32 state) {
    Unk_151c2f0_setField6c(reinterpret_cast<Unk_151c2f0*>(app), state);
}
