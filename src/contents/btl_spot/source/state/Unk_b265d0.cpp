// Scope: common
//
// The callables the battle spot state Unk_23ce3d0 (src/contents/btl_spot/
// source/state/Unk_b26330.h) makes in its vf8: each holds the state weakly
// (the object and the handle that counts its references) and acts only while
// the handle still has references. Each sets the state's next state (+0x90,
// flagged at +0x8c). Their copies and destructors are in
// src/unsorted/leaf/Unk_b26910.cpp. Placeholder names: rename once the
// classes are known.
#include <map>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b26330.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

// What the app's object leads to (vtable 0x71023c8938), as in
// src/contents/btl_spot/source/state/Unk_b2a070.cpp: its type getter is out
// of line (0x7100b186f0).
class Unk_23c8928 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The same object, found through the app's state's handle (src/contents/
// btl_spot/source/state/Unk_b16c90.cpp). It reads only Unk_23f43c8's +0x68:
// it's shared by the states, though its placeholder name gives the first one
// it was found in.
class Unk_23ce028;
Unk_23c8928* Unk_b16b50(Unk_23ce028* self);

static inline Unk_23c8928* Unk_b265d0_Data(Unk_23ce3d0* state) {
    return Unk_b16b50(reinterpret_cast<Unk_23ce028*>(state));
}

// The object's setters and getters, by the placeholder types their names give
// it (src/contents/btl_spot/source/state/Unk_b1ca10.h,
// src/unsorted/unk_ab9140/Unk_ab95a0.cpp).
struct Unk_ab97c0;
// 0x7100ab9440: takes the bytes (0x644 or 0x2300 of them).
bool Unk_ab9440(Unk_ab97c0* self, const void* data, u64 size);
struct Unk_ab95a0;
Unk_239a418_Ref<Unk_239a418> Unk_ab95a0_get(const Unk_ab95a0* self);

// What gives the 0x2300 bytes of an entry (0x71008e0040 copies them out).
struct Unk_8e0040;
void Unk_8e0040_get(const Unk_8e0040* self, void* out);

// An entry of the saved block: two values, then 0x2300 bytes (as
// Unk_1386a80_Entry in src/contents/btl_spot/source/state/Unk_b1ca10.h).
struct Unk_1386860_Entry {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x2300];
};
static_assert(sizeof(Unk_1386860_Entry) == 0x2308, "Unk_1386860_Entry");

// The block 0x7101386860 reads and 0x71013866c0 writes (0x4610 bytes, the
// size they give): two entries.
struct Unk_1386860_Data {
    Unk_1386860_Entry field_0[2];
};
static_assert(sizeof(Unk_1386860_Data) == 0x4610, "Unk_1386860_Data");

// 0x7101386860: reads the block.
void Unk_1386860(Unk_1386860_Data* data);
// 0x71013866c0: writes it.
bool Unk_13866c0(Unk_1386860_Data* data);

// The values 0x7100b1d4a0 takes from the map (0x34 bytes; 0x7100ab9800 keeps
// them in the object, flagged).
struct Unk_b1d4a0_Result {
    u16 field_0[0x1a];
};
static_assert(sizeof(Unk_b1d4a0_Result) == 0x34, "Unk_b1d4a0_Result");
Unk_b1d4a0_Result Unk_b1d4a0(const std::map<u16, u32>& values);
void Unk_ab9800(Unk_23c8928* self, const Unk_b1d4a0_Result* values);

// A value that may be there: a flag, then the value (not set when it isn't).
struct Unk_b265d0_Optional {
    Unk_b265d0_Optional() : m_has(false) {}
    explicit Unk_b265d0_Optional(u16 value) : m_has(true), m_value(value) {}

    bool m_has;
    u16 m_value;
};

// Two of the map's values (0x32 and 0x33), if it has them: what 0x7100aba680
// keeps in the object (+0x18f8, flagged).
struct Unk_b265d0_Value {
    Unk_b265d0_Optional field_0;
    Unk_b265d0_Optional field_4;
};
static_assert(sizeof(Unk_b265d0_Value) == 8, "Unk_b265d0_Value");
void Unk_aba680(Unk_23c8928* self, const Unk_b265d0_Value* value);

// The map's values for 0x32 and 0x33, each if it has one.
static inline Unk_b265d0_Value Unk_b265d0_Get(const std::map<u16, u32>& values) {
    Unk_b265d0_Value value;
    if (values.count(0x32) != 0) {
        value.field_0.m_value = values.at(0x32);
        value.field_0.m_has = true;
    }
    if (values.count(0x33) != 0) {
        value.field_4.m_value = values.at(0x33);
        value.field_4.m_has = true;
    }
    return value;
}

// What the first callable gets: whether it worked, and the values.
struct Unk_b265d0_arg1 {
    bool field_0;
    std::map<u16, u32> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b265d0_arg1, field_8, 0x8);

using Unk_b265d0_Closure = Unk_b2a070_Capture<Unk_23ce3d0, 0>;
using Unk_b269b0_Closure = Unk_b2a070_Capture<Unk_23ce3d0, 1>;
using Unk_b26a80_Closure = Unk_b2a070_Capture<Unk_23ce3d0, 2>;
using Unk_b26c30_Closure = Unk_b2a070_Capture<Unk_23ce3d0, 3>;

// The values came: kept by the object.
// NON_MATCHING: the two inlined map::at walks (std::__tree::__find_equal):
// the original keeps &root (the map's +8) from its first load (`ldr x8,
// [x19, #0x10]!`) and starts both walks from it, with the loops laid out
// rotated the other way; here it's recomputed in each and the walks are 28
// bytes longer. The packing of the two values and everything else match.
// 0x7100b265d0
void Unk_b265d0_call(const Unk_b265d0_Closure* self, const Unk_b265d0_arg1* arg) {
    Unk_23ce3d0* state = self->m_state;
    if (!self->Alive())
        return;
    if (!arg->field_0) {
        state->field_90 = 0xf;
        state->field_8c = true;
        return;
    }
    Unk_b1d4a0_Result values = Unk_b1d4a0(arg->field_8);
    Unk_ab9800(Unk_b2a070_As<Unk_23c8928>(Unk_b2a070_App(state)->Unk_afb840().Get()), &values);
    Unk_b265d0_Value value = Unk_b265d0_Get(arg->field_8);
    Unk_aba680(Unk_b2a070_As<Unk_23c8928>(Unk_b2a070_App(state)->Unk_afb840().Get()), &value);
    state->field_90 = 3;
    state->field_8c = true;
}

// It failed.
// 0x7100b269b0
void Unk_b269b0_call(const Unk_b269b0_Closure* self) {
    Unk_23ce3d0* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_90 = 0xf;
    state->field_8c = true;
}

// Writes the state's entry of the saved block: the two values, then the bytes
// the source gives.
static inline void Unk_b26a80_Save(Unk_23ce3d0* state,
                                   const Unk_239a418_Ref<Unk_239a418>& source,
                                   u32 value_4,
                                   u32 value_0) {
    Unk_1386860_Data block = {};
    Unk_1386860(&block);
    Unk_1386860_Entry& entry = state->field_b9 ? block.field_0[0] : block.field_0[1];
    entry.field_4 = value_4;
    entry.field_0 = value_0;
    Unk_8e0040_get(reinterpret_cast<const Unk_8e0040*>(source.Get()), entry.field_8);
    Unk_13866c0(&block);
}

// The object's source of the bytes, when there's one and the state has its
// entry.
static inline void Unk_b26a80_Keep(Unk_23ce3d0* state, u32 value) {
    Unk_239a418_Ref<Unk_239a418> source =
        Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(Unk_b265d0_Data(state)));
    if (source.Get() == nullptr || !state->field_b8)
        return;
    Unk_b26a80_Save(state, source, state->field_98, value);
}

// The bytes came: kept by the object and, when the state has its entry,
// written to the saved block with the two values.
// 0x7100b26a80
void Unk_b26a80_call(const Unk_b26a80_Closure* self,
                     const void* const* arg1,
                     const u64* arg2,
                     const u32* arg3) {
    const void* data = *arg1;
    u64 size = *arg2;
    u32 value = *arg3;
    Unk_23ce3d0* state = self->m_state;
    if (!self->Alive())
        return;
    if (!Unk_ab9440(reinterpret_cast<Unk_ab97c0*>(Unk_b265d0_Data(state)), data, size)) {
        state->field_90 = 0xf;
        state->field_8c = true;
        return;
    }
    Unk_b26a80_Keep(state, value);
    state->field_90 = 0xc;
    state->field_8c = true;
}

// Why it ended: 2 takes the saved block's entry, when it's the state's.
// 0x7100b26c30
void Unk_b26c30_call(const Unk_b26c30_Closure* self, const u32* arg) {
    u32 result = *arg;
    Unk_23ce3d0* state = self->m_state;
    if (!self->Alive())
        return;
    if (result == 2 && state->field_b8 && state->field_94 && state->field_9c) {
        Unk_1386860_Data block = {};
        Unk_1386860(&block);
        Unk_1386860_Entry& entry = state->field_b9 ? block.field_0[0] : block.field_0[1];
        if (entry.field_4 == state->field_98 && entry.field_0 == state->field_a0 &&
            Unk_ab9440(reinterpret_cast<Unk_ab97c0*>(Unk_b265d0_Data(state)), entry.field_8,
                       sizeof(entry.field_8))) {
            state->field_90 = 0xc;
            state->field_8c = true;
            return;
        }
    }
    state->field_90 = 0xf;
    state->field_8c = true;
}
