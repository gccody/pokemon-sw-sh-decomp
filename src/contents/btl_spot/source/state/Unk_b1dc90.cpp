// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100b191f0-0x7100b1e9f0):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// What the callables set: a value and the flag that says it's set.
struct Unk_b1dc90_Target {
    u8 _0[0x9c];
    bool field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1dc90_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1dc90_Target, field_a0, 0xa0);

// The state, its value and the state's handle.
struct Unk_b1dcf0 {
    Unk_b1dc90_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1dcf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1dcf0, field_10, 0x10);

// The object is read before the handle's count: the count's load is an
// acquire, and the original loads the object above it.
static inline void Unk_b1dcf0_Set(const Unk_b1dcf0* self) {
    Unk_b1dc90_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// 0x7100b1dcf0
void Unk_b1dcf0_call(const Unk_b1dcf0* self) {
    Unk_b1dcf0_Set(self);
}

// 0x7100b1e040
void Unk_b1e040_call(const Unk_b1dcf0* self) {
    Unk_b1dcf0_Set(self);
}

// What the callable at 0x7100b1e110 is given: its id at +0x18.
struct Unk_b1e110_Arg {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b1e110_Arg, field_18, 0x18);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, the values for a matching and another id, the id, where the
// argument goes when it matches and the state's handle.
struct Unk_b1e110 {
    Unk_b1dc90_Target* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    void* field_18;
    Unk_239a418_Handle* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b1e110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b1e110, field_20, 0x20);

// 0x7100b1e110
void Unk_b1e110_call(const Unk_b1e110* self, const Unk_b1e110_Arg* arg) {
    Unk_b1dc90_Target* target = self->field_0;
    if (self->field_20 != nullptr && self->field_20->field_54.load() != 0) {
        if (arg->field_18 == self->field_10) {
            Unk_b08430(self->field_18, arg);
            target->field_a0 = self->field_8;
            target->field_9c = true;
        } else {
            target->field_a0 = self->field_c;
            target->field_9c = true;
        }
    }
}

// What the state at 0x7100b1ddc0 makes: an object on gflib3's object, 0xa8
// bytes, made from the callable's argument (a value at +0xc and a vector of
// 0x18-byte elements at +0x10). Its constructor and destructor are out of line.
struct Unk_ac15f0_Arg;

class Unk_23c8e30 : public Unk_239a418 {
public:
    explicit Unk_23c8e30(const Unk_ac15f0_Arg& arg);  // 0x7100ac15f0
    ~Unk_23c8e30() override;

    u8 _60[0x48];
};
static_assert(sizeof(Unk_23c8e30) == 0xa8, "Unk_23c8e30");

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50), and the getter of its third reference.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418> Unk_afb6e0() const;
};

// What 0x7100ac4880 looks up from the state's third reference: the allocator
// at +0x8.
struct Unk_b1ddc0_Owner {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b1ddc0_Owner, field_8, 0x8);

Unk_b1ddc0_Owner* Unk_ac4880(void* ref);

// What the callable at 0x7100b1ddc0 sets: the handle of its state at +0x68
// (which keeps the object's interface at +0x50), then the value.
struct Unk_b1ddc0_Target {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x2c];
    bool field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1ddc0_Target, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b1ddc0_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1ddc0_Target, field_a0, 0xa0);

// The target, its value, where the made object goes and the state's handle.
struct Unk_b1ddc0 {
    Unk_b1ddc0_Target* field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_23c8e30>* field_10;
    Unk_239a418_Handle* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b1ddc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1ddc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1ddc0, field_18, 0x18);

// The state as a Unk_23cd4a8, or null when it isn't one.
static inline Unk_23cd4a8* Unk_b1ddc0_AsState(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23cd4a8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23cd4a8*>(object);
    return nullptr;
}

// The made object goes to *field_10 as an Unk_239a418_Ref would hold it, with
// whether it's null kept in a flag across the old one's release.
// 0x7100b1ddc0
void Unk_b1ddc0_call(const Unk_b1ddc0* self, const Unk_ac15f0_Arg& arg) {
    Unk_b1ddc0_Target* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        Unk_239a418_Handle* handle = target->field_68;
        if (handle != nullptr && handle->field_60 != nullptr) {
            Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
            if (Unk_23cd4a8* state = Unk_b1ddc0_AsState(object)) {
                Unk_b1ddc0_Owner* owner;
                {
                    Unk_239a418_Ref<Unk_239a418> ref = state->Unk_afb6e0();
                    owner = Unk_ac4880(&ref);
                }
                if (owner != nullptr && owner->field_8 != nullptr) {
                    Unk_23c8e30* made = Unk_New().Create<Unk_23c8e30>(owner->field_8, arg);
                    Unk_239a418_Ref<Unk_23c8e30>* out;
                    bool isNull;
                    if (made != nullptr) {
                        static_cast<Unk_239a458*>(made)->vf4();
                        out = self->field_10;
                        static_cast<Unk_239a458*>(made)->vf4();
                        isNull = false;
                    } else {
                        out = self->field_10;
                        isNull = true;
                    }
                    Unk_23c8e30* old = out->m_ptr;
                    out->m_ptr = made;
                    if (old != nullptr)
                        static_cast<Unk_239a458*>(old)->vf5();
                    if (!isNull)
                        static_cast<Unk_239a458&>(*made).vf5();
                }
            }
        }
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}
