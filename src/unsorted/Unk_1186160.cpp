// Scope: common
// The camp's part that places its objects: the lists it keeps of them, and
// how it sends them to their places. Placeholder names: rename once the
// class is known.
#include <arm_neon.h>
#include <nn/os.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_1108c70.h"
#include "unsorted/Unk_1185dc0.h"
#include "unsorted/Unk_23d4470.h"

struct Unk_1176df0;
struct Unk_118af00_arg1;
struct Unk_118af20;
struct Unk_118af40;
struct Unk_bc6eb0;
struct Unk_ead0f0_Random;
struct Unk_bf05e0_Arg {};

struct Unk_1186160_Self {
    u8 _0[0x58];
    Unk_239a418_Allocator* field_58;
    u8 _60[0x8];
    u32 field_68;
    u32 field_6c;
    Unk_1185dc0_List field_70;
    Unk_118aa30_List field_a0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_d0;
    u8 _d8[0x8];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1186160_Self, field_e0, 0xe0);

struct Unk_1186160_Global {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1186160_Global, field_98, 0x98);

extern Unk_1186160_Global* Unk_24ba5a8;

// The lookups by type (src/unsorted/Unk_59bee0.h, src/contents/pokecamp/
// source/Unk_113d1e0.h).
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>&);
template <class T>
T* Unk_59bee0(Unk_27771c8* self, const Unk_59bee0_Tag<T>&);
extern template void Unk_1185dc0_List::__push_back_slow_path<Unk_1185dc0>(Unk_1185dc0&&);
extern template void Unk_118aa30_List::__push_back_slow_path<Unk_118aa30_T>(Unk_118aa30_T&&);

Unk_1139f10_Self* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
Unk_1108c70_Array Unk_1108c70();
void Unk_110cab0(void* self, void* item);
void** Unk_1176df0_getFieldb8Ptr(Unk_1176df0* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);

void* Unk_11386f0(void* self);
u64 Unk_11387b0(void* self, void* owner);
void Unk_11361b0(u64 self, u64 position, u32 arg2);

#pragma GCC visibility push(hidden)
extern float32x4_t Unk_27eb210;
extern float32x4_t Unk_27eb280[];
void Unk_118a4a0(void* self);
void Unk_1186fa0(void* self, void* items);
void Unk_11877b0(void* self, u64 item);
void Unk_118af00_call(void* self, const Unk_118af00_arg1* arg1);
void Unk_118af10_update();
void Unk_118af20_set(const Unk_118af20* self, Unk_118af20* to);
void Unk_118af40_set(const Unk_118af40* self, Unk_118af40* to);
#pragma GCC visibility pop

// 0x7101186160
void Unk_1186160(void* a0, void* a1) {
    Unk_1186160_Self* self = static_cast<Unk_1186160_Self*>(a0);
    const Unk_239a418_Ref<Unk_27771c8>& owner = *static_cast<Unk_239a418_Ref<Unk_27771c8>*>(a1);
    Unk_241c508* model = Unk_113d860<Unk_241c508>(owner.m_ptr, Unk_59bee0_Tag<Unk_241c508>());
    Unk_1139f10_Self* object =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(owner.m_ptr), Unk_bf05e0_Arg());
    if (model != nullptr && object != nullptr) {
        self->field_70.push_back(Unk_1185dc0{owner.m_ptr->vf2(), model, object, false});
        // The one that has no owner yet goes first.
        if (Unk_1136f20(object).m_ptr == nullptr) {
            Unk_1185dc0 first = self->field_70.front();
            self->field_70.front() = self->field_70.back();
            self->field_70.back() = first;
        }
    } else if (Unk_27e9f48* found =
                   Unk_59bee0<Unk_27e9f48>(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>())) {
        self->field_a0.push_back(Unk_118aa30_T{owner.m_ptr->vf2(), found, false, 0});
    }
}

// Drops what's gone from a list: the last one takes its place.
template <class T>
inline void Unk_1186160_DropGone(std::vector<T, Unk_2771620_Allocator<T>>& list) {
    size_t i = 0;
    while (list.size() > i) {
        if (list[i].field_0.IsGone()) {
            list[i] = list.back();
            list.pop_back();
            continue;
        }
        ++i;
    }
}

// 0x7101186630
void Unk_1186630(void* a0) {
    Unk_1186160_Self* self = static_cast<Unk_1186160_Self*>(a0);
    Unk_1186160_DropGone(self->field_70);
    Unk_1186160_DropGone(self->field_a0);
}

// What objects of the camp hold, up to 16 (0x7101108c70).
class Unk_1186160_Held {
public:
    Unk_1186160_Held() : field_0(Unk_1108c70()) {}
    ~Unk_1186160_Held() { Unk_118a4a0(&field_0); }

    Unk_1108c70_Array field_0;
};

inline float32x4_t Unk_1186160_Ahead(f32 distance, f32 spread) {
    const f32 angle = (Unk_ead150(Unk_24ba5a8->field_98, 1.0f) - 0.5f) * spread;
    return Unk_11364d0_Rotate(float32x4_t{0.0f, 0.0f, distance, 0.0f},
                              Unk_972c70(angle, 0.0f, 0.0f));
}

// 0x7101186ab0
void Unk_1186ab0(void* a0) {
    Unk_1186160_Self* self = static_cast<Unk_1186160_Self*>(a0);
    self->field_e0 = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
    if (self->field_68 == 1) {
        self->field_6c = 0;
        return;
    }
    Unk_1186160_Held held;
    for (Unk_1185dc0& object : self->field_70) {
        Unk_239a418_Ref2<Unk_239a418> item = *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(
            Unk_1176df0_getFieldb8Ptr(reinterpret_cast<Unk_1176df0*>(object.field_8)));
        Unk_110cab0(&held, &item);
    }
    const u32 kind = Unk_110cb40(held.field_0);
    self->field_6c = self->field_68 == 3 ? 4 : kind;
    switch (self->field_6c) {
        case 1:
            self->field_e0 = Unk_1186160_Ahead(650.0f, 0.52359879f);
            break;
        case 2:
            self->field_e0 = Unk_1186160_Ahead(950.0f, 0.52359879f);
            break;
        case 4:
            self->field_e0 = Unk_1186160_Ahead(800.0f, 0.785398185f);
            break;
    }
}

using Unk_1186db0_List = std::vector<Unk_1185dc0*, Unk_2771620_Allocator<Unk_1185dc0*>>;

// What places one object: the camp's part, how it places them, and those that
// are to be placed together.
struct Unk_1186db0_Place {
    void operator()(Unk_1185dc0* object) { Unk_11877b0(this, reinterpret_cast<u64>(object)); }

    Unk_1186160_Self* field_0;
    u32* field_8;
    Unk_1186db0_List* field_10;
};

// A function on one of the camp's objects, holding what places it.
class Unk_1186db0_Function : public Unk_23d4470_Callable {
public:
    explicit Unk_1186db0_Function(const Unk_1186db0_Place& place) {
        new (field_20) Unk_1186db0_Place(place);
        field_0 = reinterpret_cast<u64>(&Unk_118af00_call);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_118af10_update);
        field_10 = reinterpret_cast<u64>(&Unk_118af20_set);
        field_18 = reinterpret_cast<u64>(&Unk_118af40_set);
    }

    void operator()(Unk_1185dc0* object) {
        reinterpret_cast<void (*)(void*, Unk_1185dc0**)>(field_0)(field_20, &object);
    }
};

// Calls a function on each object that's still there and has no place yet.
inline void Unk_1186db0_ForEach(Unk_1186160_Self* self, Unk_1186db0_Function function) {
    for (Unk_1185dc0& object : self->field_70) {
        if (!object.field_0.IsGone() && !object.field_18)
            function(&object);
    }
}

inline void Unk_1186db0_PutAt(Unk_1185dc0* object, const float32x4_t& position) {
    Unk_112e920(reinterpret_cast<Unk_239a418*>(object->field_10),
                reinterpret_cast<const Unk_241c218_Pair&>(position));
    object->field_18 = true;
}

// 0x7101186db0
void Unk_1186db0(void* a0) {
    Unk_1186160_Self* self = static_cast<Unk_1186160_Self*>(a0);
    u32 kind = self->field_6c;
    Unk_1186db0_List together{Unk_2771620_Allocator<Unk_1185dc0*>(self->field_58)};
    Unk_1186db0_Place place{self, &kind, &together};
    Unk_1186db0_ForEach(self, Unk_1186db0_Function(place));
    // Each at a place of its own.
    auto putApart = [&] {
        const float32x4_t* at = Unk_27eb280;
        for (Unk_1185dc0* object : together)
            Unk_1186db0_PutAt(object, *at++ + Unk_27eb210);
        together.clear();
    };
    // All around the owner.
    auto putAround = [&] {
        Unk_1186fa0(self, &together);
        together.clear();
    };
    if (kind == 3)
        putApart();
    else if (kind == 4)
        putAround();
    if (together.size() != 0) {
        kind = 0;
        for (Unk_1185dc0* object : together)
            place(object);
        together.clear();
    }
}

// What the owner's transform is: its rotation and its position.
struct Unk_1186fa0_Transform {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1186fa0_Transform, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1186fa0_Transform, field_b0, 0xb0);

// The owner a handle leads to, or none.
inline Unk_239a418_Ref<Unk_27771c8> Unk_1186fa0_OwnerOf(
    const Unk_239a418_Ref2<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_27771c8>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_27771c8>();
}

inline bool Unk_1186fa0_HasOwner(const Unk_1185dc0* object) {
    return Unk_1136f20(object->field_10).m_ptr != nullptr;
}

inline void Unk_1186fa0_Follow(Unk_1139f10_Self* object, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_11387b0(object, &owner);
}

// 0x7101186fa0
void Unk_1186fa0(void* a0, void* a1) {
    Unk_1186160_Self* self = static_cast<Unk_1186160_Self*>(a0);
    const Unk_1186db0_List& objects = *static_cast<Unk_1186db0_List*>(a1);
    // The first is the one that has no owner, the others go around it.
    Unk_1185dc0* others[3] = {};
    Unk_1185dc0* first = nullptr;
    for (Unk_1185dc0* const& object : objects) {
        if (!Unk_1186fa0_HasOwner(object)) {
            first = object;
            break;
        }
    }
    if (first == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    u64 count = 0;
    for (Unk_1185dc0* object : objects) {
        if (object != first)
            others[count++] = object;
    }
    const float32x4_t position =
        reinterpret_cast<Unk_1186fa0_Transform*>(Unk_1186fa0_OwnerOf(self->field_d0).m_ptr)
            ->field_b0;
    const float32x4_t rotation =
        reinterpret_cast<Unk_1186fa0_Transform*>(Unk_1186fa0_OwnerOf(self->field_d0).m_ptr)
            ->field_a0;
    Unk_1186db0_PutAt(first, position + Unk_Rotate(self->field_e0, rotation));
    Unk_11386f0(first->field_10);
    float32x4_t turn = Unk_972c70(0.0f, 0.0f, 0.0f);
    const float32x4_t step = Unk_972c70(2.09439516f, 0.0f, 0.0f);
    for (Unk_1185dc0*& object : others) {
        if (object == nullptr)
            continue;
        const float32x4_t local =
            Unk_Rotate(float32x4_t{0.0f, 0.0f, 300.0f, 0.0f}, turn) + self->field_e0;
        Unk_1186db0_PutAt(object, position + Unk_Rotate(local, rotation));
        Unk_1186fa0_Follow(object->field_10, Unk_1186fa0_OwnerOf(first->field_0));
        Unk_11361b0(reinterpret_cast<u64>(object->field_10),
                    reinterpret_cast<u64>(
                        &Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(first->field_10))),
                    0);
        turn = Unk_Multiply(step, turn);
    }
}
