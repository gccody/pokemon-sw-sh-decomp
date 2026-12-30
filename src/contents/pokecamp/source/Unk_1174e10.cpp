// Scope: common
// Once every Unk_2419690 of the object's owner is ready, keeps the seven of them by their number
// and gives the owner a shape, "ball", with a key and a size for each. Placeholder names: rename
// once the classes are known.
#include <algorithm>

#include <nn/os.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_1163f80.h"
#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_d0c0.h"

// The shape's functions (src/unsorted/Unk_1163f80.cpp), and what makes one (it's given the
// address of an Unk_New, which it doesn't read).
struct Unk_115f260_Arg;
struct Unk_New {};
Unk_241b710_Self* Unk_115f260(Unk_115f260_Arg* arg, Unk_239a418_Allocator* allocator);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_1164060(Unk_241b710_Self* self, u64 key, const Unk_241b710_Vec& position, f32 size);
void Unk_11644f0(Unk_241b710_Self* self, Unk_241b710_Callable other);
struct Unk_1164120;
void Unk_1164120_setFieldb8(Unk_1164120* self, f32 value);
struct Unk_1164140;
struct Unk_1164140_arg1;
void Unk_1164140_set(Unk_1164140* self, const Unk_1164140_arg1* value);
extern const Unk_241b710_Vec Unk_1f07ae0;

// The owner's objects of the kind that's looked for: whether one is ready, its number and its size.
struct Unk_1130c00;
struct Unk_112ee40;
struct Unk_112f240;
Unk_239a418_Type* Unk_1176b10(void* object);
bool Unk_1130c00_check(const Unk_1130c00* self);
u32 Unk_112ee40_getField490(const Unk_112ee40* self);
f32 Unk_112f240_getField494(const Unk_112f240* self);

#pragma GCC visibility push(hidden)
struct Unk_1176c60;
struct Unk_1176c60_arg1;
struct Unk_1176c70;
struct Unk_1176c70_arg1;
void Unk_1176c40(u64, u64);
void Unk_1176c50_update();
void Unk_1176c60_set(const Unk_1176c60* self, Unk_1176c60_arg1* value);
void Unk_1176c70_set(const Unk_1176c70* self, Unk_1176c70_arg1* value);
#pragma GCC visibility pop

struct Unk_1f2da68_Value {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f2da68_Value, 0x10);
extern const Unk_1f2da68_Value Unk_1f2da68;

struct Unk_1174e10_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x318 - 0x70];
    void* field_318[7];
};
PKMN_OFFSET_ASSERT(Unk_1174e10_Self, field_318, 0x318);
PKMN_SIZE_ASSERT(Unk_1174e10_Self, 0x350);

inline Unk_27771c8* Unk_1174e10_Owner(const Unk_1174e10_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

inline Unk_239a418_Ref<Unk_23c1b18> Unk_1174e10_Hold(Unk_23c1b18* part) {
    if (part != nullptr)
        static_cast<Unk_239a458*>(part)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> ref;
    ref.m_ptr = part;
    return ref;
}

inline Unk_115f260_Arg* Unk_AddressOf(const Unk_New& object) {
    return reinterpret_cast<Unk_115f260_Arg*>(&const_cast<Unk_New&>(object));
}

inline Unk_241b710_Self* Unk_1174e10_MakeShape(Unk_27771c8* owner) {
    Unk_241b710_Self* shape = Unk_115f260(Unk_AddressOf(Unk_New()), owner->field_8);
    Unk_5d99d0(owner, Unk_1174e10_Hold(reinterpret_cast<Unk_23c1b18*>(shape)));
    return shape;
}

// Calls `visit` with each of the owner's objects of the kind, under the owner's lock.
template <class F>
inline void Unk_1174e10_ForEach(Unk_27771c8* owner, const F& visit) {
    Unk_27771c8_Objects* objects = reinterpret_cast<Unk_27771c8_Objects*>(owner);
    auto visitOne = [&visit](Unk_239a458* object) {
        Unk_239a498& kind = static_cast<Unk_239a418&>(*object);
        if (void* found = Unk_1176b10(&kind))
            visit(found);
        return false;
    };
    objects->Lock();
    if (std::find_if(objects->field_140.begin(), objects->field_140.end(), visitOne) ==
        objects->field_140.end())
        std::find_if(objects->field_110.begin(), objects->field_110.end(), visitOne);
    objects->Unlock();
}

inline s32 Unk_1174e10_Bits(f32 value) {
    union {
        f32 f;
        s32 i;
    } bits;
    bits.f = value;
    return bits.i;
}

inline Unk_241b710_Callable Unk_1174e10_Test(Unk_1174e10_Self* self) {
    Unk_241b710_Callable callable;
    *reinterpret_cast<Unk_1174e10_Self**>(callable.field_20) = self;
    callable.field_0 = {reinterpret_cast<bool (*)(void*, Unk_241b710_Self* const&)>(&Unk_1176c40),
                        reinterpret_cast<void (*)(void*)>(&Unk_1176c50_update),
                        reinterpret_cast<void (*)(const void*, void*)>(&Unk_1176c60_set),
                        reinterpret_cast<u64>(&Unk_1176c70_set)};
    return callable;
}

// 0x7101174e10
Unk_1f2da68_Value Unk_1174e10(Unk_1174e10_Self* self) {
    bool ready = true;
    Unk_1174e10_ForEach(Unk_1174e10_Owner(self), [&ready](void* ball) {
        ready &= Unk_1130c00_check(static_cast<const Unk_1130c00*>(ball));
    });
    if (!ready)
        return Unk_1f2da68;

    Unk_241b710_Self* shape = Unk_1174e10_MakeShape(Unk_1174e10_Owner(self));
    for (s32 i = 6; i >= 0; --i)
        self->field_318[i] = nullptr;
    Unk_1174e10_ForEach(Unk_1174e10_Owner(self), [self, shape](void* ball) {
        self->field_318[static_cast<s32>(
            Unk_112ee40_getField490(static_cast<const Unk_112ee40*>(ball)))] = ball;
        const Unk_112f240* sized = static_cast<const Unk_112f240*>(ball);
        const s32 key = Unk_1174e10_Bits(
            static_cast<f32>(static_cast<s32>(Unk_112f240_getField494(sized) + 0.5f)));
        Unk_1164060(shape, key, Unk_1f07ae0, Unk_112f240_getField494(sized));
    });
    for (void* ball : self->field_318)
        if (ball == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);

    {
        Unk_5cfaf0_Name name("ball");
        Unk_1164140_set(reinterpret_cast<Unk_1164140*>(shape),
                        reinterpret_cast<const Unk_1164140_arg1*>(&name));
    }
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(shape), 3.4028235e+38f);
    Unk_11644f0(shape, Unk_1174e10_Test(self));
    return {0x275dbcecced052c0, 0};
}
