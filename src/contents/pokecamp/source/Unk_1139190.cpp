// Scope: common
// Functions of Unk_1139f10_Self (src/contents/pokecamp/source/Unk_1139f10.h):
// its recovery, whether it can be told something by its id, and what tells
// it. Placeholder names: rename once the classes are known.
#include <cfloat>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// What plays a sound of the object's (0x7101129060), by its name.
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);

// The object's model and what's set on it (src/unsorted/leaf).
struct Unk_1108730;
struct Unk_765ac0;
const Unk_765ac0* Unk_1108730_getField58(const Unk_1108730* self);
void Unk_765ac0_call(const Unk_765ac0* self, u32 value);

// What the owner's Unk_2419ad0 is told (0x7101131f60).
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);

// 0x7101139190
// NON_MATCHING: register allocation: the original keeps the name's count in
// x9 and the key's address in x8, the other way round here (as Unk_1139900,
// src/contents/pokecamp/source/Unk_1139900.cpp).
void Unk_1139190(Unk_1139f10_Self* self) {
    self->SetState(0);
    Unk_1129060(Unk_5cfaf0_Name("Play_Camp_recover"), self);
    Unk_765ac0_call(Unk_1108730_getField58(reinterpret_cast<const Unk_1108730*>(self->field_710)),
                    0);
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {});
    Unk_1131f60(found, Unk_1139900_KeyOf(7), 0.0f);
}

// Whether the object is in use (0x71011441c0).
bool Unk_11441c0(Unk_239a418_Ref<Unk_239a418> object);

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp),
// and what's told the object's owner (0x710115b300).
struct Unk_1127360_Arg {
    u64 field_0;
};
Unk_239a418* Unk_1127360(Unk_27771c8* self, Unk_1127360_Arg* arg);
void Unk_115b300(Unk_239a418* self, Unk_239a418_Ref<Unk_27771c8> owner);

// An id: its first word, the second zero.
inline Unk_241c218_Pair Unk_1139190_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}

// 0x71011393a0
void Unk_11393a0(Unk_1139f10_Self* self) {
    if (Unk_11441c0(Unk_239a418_Ref<Unk_239a418>(self)))
        return;
    if (!Unk_1160e20(self, Unk_1139190_Id(0x5d4ac55afe52e7c7), 0))
        return;
    if (Unk_27771c8* owner = Unk_1139900_TargetOwner(self).Get()) {
        Unk_1127360_Arg arg;
        Unk_239a418* child = Unk_1127360(owner, &arg);
        Unk_115b300(child, Unk_1139f10_Lock<Unk_27771c8>(self->field_68));
    }
    self->SetState(0);
}

// What the object is called by the generated code (src/unsorted/leaf/
// Unk_1129340.cpp): the same object.
struct Unk_1134fa0;

bool Unk_1172730(const Unk_241c218_Self* self);
bool Unk_1172950(u64 self);
void Unk_1172f50(Unk_241c218_Self* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
void Unk_1161430(Unk_239a418* self, u64 id);
bool Unk_1139720(Unk_1139f10_Self* self);

// 0x7101139610: takes the reference as its +0x4e0's other target, when it's
// free and the object can be told so.
void Unk_1139610(Unk_1134fa0* object, Unk_239a418_Ref2<Unk_239a418> ref) {
    Unk_1139f10_Self* self = reinterpret_cast<Unk_1139f10_Self*>(object);
    if (self->field_500 == 4 || Unk_1172730(self->field_4e0) ||
        Unk_1172950(reinterpret_cast<u64>(self->field_4e0)))
        return;
    const u64 id = 0xd9c841b0fbb8e6cd;
    if (!Unk_1139720(self) && !Unk_1139f10_IsId(self, id))
        return;
    Unk_1172f50(self->field_4e0, Unk_239a418_Ref<Unk_239a418_Handle>(
                                     reinterpret_cast<Unk_239a418_Handle*>(ref.m_ptr)));
    Unk_241c218_Pair pair;
    pair.field_0 = id;
    pair.field_8 = 0;
    Unk_1160e20(self, pair, 0);
    Unk_1161430(self, 0xb1975cacecc2fae1);
}

// 0x7101139c30
bool Unk_1139c30(const Unk_1139f10_Self* self);

// The object's current id (0x7101160d60), under its lock.
Unk_241c218_Pair Unk_1160d60(Unk_239a418* self);

// The ids Unk_1139720 takes (0x7101f2da28, 0x7101f2da38, 0x7101f2da48,
// 0x7101f2da58).
extern const Unk_241c218_Pair Unk_1f2da28 __attribute__((visibility("hidden")));
extern const Unk_241c218_Pair Unk_1f2da38 __attribute__((visibility("hidden")));
extern const Unk_241c218_Pair Unk_1f2da48 __attribute__((visibility("hidden")));
extern const Unk_241c218_Pair Unk_1f2da58 __attribute__((visibility("hidden")));

// Whether two ids are the same (their first words).
inline bool Unk_1139720_Is(const Unk_241c218_Pair& id, const Unk_241c218_Pair& other) {
    return Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&id),
                             reinterpret_cast<const Unk_113e9c0_arg1*>(&other));
}

// 0x7101139720
bool Unk_1139720(Unk_1139f10_Self* self) {
    if (!Unk_1139c30(self))
        return false;
    if (self->field_500 == 4)
        return true;
    Unk_241c218_Pair id = Unk_1160d60(self);
    return Unk_1139720_Is(id, Unk_1f2da28) || Unk_1139720_Is(id, Unk_1f2da38) ||
           Unk_1139720_Is(id, Unk_1f2da48) || Unk_1139720_Is(id, Unk_1f2da58);
}

// The type 0x71027ea148: its getter is out of line (the copy at 0x710113e1f0).
struct Unk_241b640 {
    static const Unk_239a418_Type* Unk_GetType();
};

// vtable 0x710241e948 (src/unsorted/types/Unk_11a3de0.cpp).
class Unk_241e938 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b640::Unk_GetType());
        return &type;
    }

    ~Unk_241e938() override;
    const Unk_239a418_Type* vf_type() override;
};

// What the object is doing (0x7101160cf0).
Unk_239a418_Ref<Unk_239a418> Unk_1160cf0(Unk_239a418* self);
bool Unk_1161280(Unk_239a418* self, const Unk_241c218_Pair& id);

// 0x71011397d0
bool Unk_11397d0(Unk_1139f10_Self* self, u32 value, u64 count) {
    Unk_1139c00_Self* counts = reinterpret_cast<Unk_1139c00_Self*>(self);
    counts->field_820 = value;
    counts->field_828 = count;
    {
        // Already doing it.
        Unk_239a418_Ref<Unk_239a418> current = Unk_1160cf0(self);
        if (current.m_ptr != nullptr && Unk_61a530<Unk_241e938>(current.m_ptr))
            return true;
    }
    Unk_241c218_Pair id;
    id.field_0 = 0xab272579fb8d6b99;
    id.field_8 = 0;
    return Unk_1161280(self, id);
}

bool Unk_1137490(Unk_1139f10_Self* self, u32 index, bool flag, f32 speed);

// 0x71011398f0: at the default speed.
bool Unk_11398f0(Unk_1139f10_Self* self, u32 index, bool flag) {
    return Unk_1137490(self, index, flag, FLT_EPSILON);
}
