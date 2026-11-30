// Scope: common
// Script commands (Unk_13bd600.h) on the field objects the manager holds, by
// their ids: the transform of an entry the script's owner keeps (by a name's
// hash) set from an object's, flags of an object and of what it holds, and a
// step made and waited for. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_8e1ef0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// The first object with the id that isn't gone. The original reads the id
// before it tests the pointer.
static Unk_13f1360_Object* FindObject(s64 id) {
    for (Unk_13f1360_Object* object : Unk_27d6158->field_b0) {
        if (object->field_1a0 == id && object != nullptr && !object->vf17())
            return object;
    }
    return nullptr;
}

// The object's rotation: the vector before its position (field_b0).
static const float32x4_t& Rotation(const Unk_13f1360_Object* object) {
    return *reinterpret_cast<const float32x4_t*>(&object->_60[0xa0 - 0x60]);
}

// A transform: its rotation (+0x10) and translation (+0x20), which
// 0x710065cd70 and 0x710065cd90 set (src/unsorted/leaf/Unk_65b680.cpp).
struct Unk_65cd70;
struct Unk_65cd70_arg1 {
    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_65cd70_arg1, 0x10);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);

struct Unk_65cd90 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_SIZE_ASSERT(Unk_65cd90, 0x30);
struct Unk_65cd90_arg1 {
    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_65cd90_arg1, 0x10);
void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);

// What an entry's handle locks to: its transform at +0xc0, and whether it
// was changed.
class Unk_13be4f0_Target : public Unk_239a418 {
public:
    void SetTranslation(const float32x4_t& value) {
        Unk_65cd90_arg1 arg{value};
        Unk_65cd90_set(&field_c0, &arg);
        field_f0 = true;
    }
    void SetRotation(const float32x4_t& value) {
        Unk_65cd70_arg1 arg{value};
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&field_c0), &arg);
        field_f0 = true;
    }

    u8 _60[0xc0 - 0x60];
    Unk_65cd90 field_c0;
    bool field_f0;
};
PKMN_OFFSET_ASSERT(Unk_13be4f0_Target, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_13be4f0_Target, field_f0, 0xf0);

// An entry the script's owner keeps: a weak reference (a handle) to its
// target at +0x188.
class Unk_13be4f0_Entry : public Unk_239a418 {
public:
    u8 _60[0x188 - 0x60];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_188;
};
PKMN_OFFSET_ASSERT(Unk_13be4f0_Entry, field_188, 0x188);

// 0x71013fa4d0: the owner's entry with the hash (a hash map at +0x4c0), or
// none.
Unk_239a418_Ref<Unk_13be4f0_Entry> Unk_13fa4d0(Unk_13bd600_Owner* self, const u64& hash);
// 0x710097e1a0: the object a handle counts, while it's alive.
Unk_239a418_Ref<Unk_13be4f0_Target> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle);

// 0x71013be4f0: sets the transform of the entry with the name to the
// object's position and rotation.
s64 Unk_13be4f0_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    u64 hash = Unk_13b12d0(reinterpret_cast<Unk_66efd0*>(self), args[1].i);
    s64 id = args[2].i;
    Unk_13f1360_Object* object = FindObject(id);
    if (object == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_13f1360_Object> ref(object);
    Unk_239a418_Ref<Unk_13be4f0_Entry> entry = Unk_13fa4d0(self->field_84, hash);
    if (entry.m_ptr == nullptr)
        return 0;
    Unk_239a418_Ref2<Unk_239a418_Handle> handle(entry.m_ptr->field_188);
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return 0;
    Unk_97e1a0(handle).m_ptr->SetTranslation(object->field_b0);
    Unk_97e1a0(handle).m_ptr->SetRotation(Rotation(object));
    return 1;
}

// 0x71013be6e0: sets the translation of the entry with the name.
s64 Unk_13be6e0_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    u64 hash = Unk_13b12d0(reinterpret_cast<Unk_66efd0*>(self), args[1].i);
    f32 x = args[2].f;
    f32 y = args[3].f;
    f32 z = args[4].f;
    Unk_239a418_Ref<Unk_13be4f0_Entry> entry = Unk_13fa4d0(self->field_84, hash);
    if (entry.m_ptr == nullptr)
        return 0;
    Unk_239a418_Ref2<Unk_239a418_Handle> handle(entry.m_ptr->field_188);
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return 0;
    Unk_97e1a0(handle).m_ptr->SetTranslation(float32x4_t{x, y, z, 0.0f});
    return 1;
}

// What the objects hold (src/unsorted/Unk_59bee0.h), found by its type. Only
// declared here: the original calls the lookup (0x710059bee0).
class Unk_27771c8;
class Unk_239ca40;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// What 0x71006191c0 takes (src/unsorted/unk_b2b110/Unk_b45810.cpp): an
// Unk_239ca40.
struct Unk_619060_0;
void Unk_6191c0(Unk_619060_0* target, bool enable, const u64& mask);

// An Unk_239ca40's flags.
struct Unk_13bea50_Flags {
    u8 _0[0x4d8];
    u64 field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_13bea50_Flags, field_4d8, 0x4d8);

static Unk_239ca40* FindHeld(Unk_13f1360_Object* object) {
    return Unk_59bee0(reinterpret_cast<Unk_27771c8*>(object), Unk_59bee0_Tag<Unk_239ca40>());
}

// 0x71013be960
s64 Unk_13be960_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    s64 enable = args[2].i;
    Unk_13f1360_Object* object = FindObject(id);
    if (object == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_13f1360_Object> ref(object);
    Unk_239ca40* held = FindHeld(object);
    if (held == nullptr)
        return 0;
    Unk_6191c0(reinterpret_cast<Unk_619060_0*>(held), enable != 0, 2);
    return 1;
}

// 0x71013bea50
s64 Unk_13bea50_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    Unk_13f1360_Object* object = FindObject(id);
    if (object == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_13f1360_Object> ref(object);
    Unk_239ca40* held = FindHeld(object);
    if (held == nullptr)
        return 0;
    return (reinterpret_cast<Unk_13bea50_Flags*>(held)->field_4d8 >> 1) & 1;
}

// The objects 0x71013beb20 sets a flag of.
class Unk_13beb20_Object : public Unk_13f1360_Object {
public:
    u8 _1a8[0x23c - 0x1a8];
    u32 field_23c;
};
static_assert(__builtin_offsetof(Unk_13beb20_Object, field_23c) == 0x23c, "field_23c");

// 0x71013beb20
s64 Unk_13beb20_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    s64 value = args[2].i;
    Unk_13f1360_Object* object = FindObject(id);
    if (object == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_13f1360_Object> ref(object);
    static_cast<Unk_13beb20_Object*>(object)->field_23c = value != 0;
    return 1;
}

// The step 0x71013bec20 makes (src/unsorted/spawns/Unk_13c7340.cpp).
class Unk_23eebc0 : public Unk_23f4e40 {};

// 0x71013c7340: the original calls it.
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_23eebc0>(
    Unk_8e1ef0_Manager* self);

// The manager that runs the steps, at +0x68 of the global.
struct Unk_13bec20_Globals {
    u8 _0[0x68];
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> field_68;
};
PKMN_OFFSET_ASSERT(Unk_13bec20_Globals, field_68, 0x68);

extern Unk_13bec20_Globals* Unk_24ba5a8;

// 0x71013bec20
s64 Unk_13bec20_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> owner = Unk_24ba5a8->field_68;
    Unk_8e1ef0<Unk_23eebc0>(owner.m_ptr);
    Unk_66efd0_update(reinterpret_cast<Unk_66efd0*>(self), 0xc);
    return 1;
}
