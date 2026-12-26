// Scope: common
// Four entries of the camp's class whose others are in src/unsorted/Unk_119a1e0.cpp,
// Unk_119a890.cpp, Unk_119ad80.cpp and Unk_119b140.cpp: the object goes to its place, tells the
// other clients which step it is at through the slots of the object they share, and waits until
// all of them are there. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <math.h>
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_113e530.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_113a540;
struct Unk_1169730;
struct Unk_1165dc0;
// The camp's model (its type getter: Unk_113e530.cpp).
class Unk_241bec8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template Unk_239a418_Ref<Unk_241bec8> Unk_113e530<Unk_241bec8>();

// The callable a slot of the shared object holds: a value that's written where it is called with.
struct Unk_119ba10;
struct Unk_119ba10_arg1;
struct Unk_119ba20;
struct Unk_119ba20_arg1;
void Unk_119b9f0(const u32*, u32**) __attribute__((visibility("hidden")));
void Unk_119ba00_update() __attribute__((visibility("hidden")));
void Unk_119ba10_set(const Unk_119ba10*, Unk_119ba10_arg1*) __attribute__((visibility("hidden")));
void Unk_119ba20_set(const Unk_119ba20*, Unk_119ba20_arg1*) __attribute__((visibility("hidden")));

struct Unk_11676c0_Callable {
    explicit Unk_11676c0_Callable(u32 value) {
        ::new (static_cast<void*>(field_20)) u32(value);
        field_0 = &Unk_119b9f0;
        field_8 = &Unk_119ba00_update;
        field_10 = &Unk_119ba10_set;
        field_18 = &Unk_119ba20_set;
    }
    ~Unk_11676c0_Callable() {
        if (void (*destroy)() = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            reinterpret_cast<void (*)(void*)>(destroy)(field_20);
        }
    }
    void operator()(u32& out) {
        if (field_0 != nullptr) {
            u32* argument = &out;
            field_0(reinterpret_cast<const u32*>(field_20), &argument);
        }
    }

    void (*field_0)(const u32*, u32**);
    void (*field_8)();
    void (*field_10)(const Unk_119ba10*, Unk_119ba10_arg1*);
    void (*field_18)(const Unk_119ba20*, Unk_119ba20_arg1*);
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11676c0_Callable, 0x80);

// The object the clients share: the slots and which one is this client's.
class Unk_113a4d0_Target : public Unk_239a418_Base, public Unk_239a418_Interfaces {
public:
    void* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_113a4d0_Target, field_58, 0x58);

Unk_11676c0_Callable Unk_11676c0(void* slots, u64 index);
void Unk_1167780(void* slots, u64 index, void* callable);
Unk_239a418_Ref<Unk_113a4d0_Target> Unk_113a4d0(const Unk_1139f10_Self* self);
u64 Unk_1165dc0_get(const Unk_1165dc0* self);
void* Unk_1165de0(void* self, u64 index);
void* Unk_1167c10(void* self, u64 index);
bool Unk_113a540_getField840(const Unk_113a540* self);
bool Unk_11447b0(void* object);
bool Unk_116d900_call(void* self);
void Unk_116d920(void* self, u32 kind);
void Unk_11973d0(void* self, u64 position, u32 kind);
void Unk_1197420(void* self, void* rotation, u32 kind);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t* Unk_11635b0(Unk_241b640* self);
u8* Unk_1169730_getField90Ptr(Unk_1169730* self);

struct Unk_119a480_Self {
    u8 _0[0xc0];
    float32x4_t field_c0;
    bool field_d0;
    u8 _d1[0xf];
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_119a480_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_119a480_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_119a480_Self, field_e0, 0xe0);

inline Unk_239a418_Ref<Unk_113a4d0_Target> Unk_119a480_Target(void* self) {
    return Unk_113a4d0(
        reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self))));
}

inline u64 Unk_119a480_Count(Unk_113a4d0_Target* target) {
    return Unk_1165dc0_get(reinterpret_cast<const Unk_1165dc0*>(target));
}

template <typename T>
inline T* Unk_AddressOf(T&& value) {
    return &value;
}

// The step the `index`-th of the other clients is at.
inline void Unk_119a480_Step(Unk_113a4d0_Target* target, u64 index, u32& step) {
    Unk_11676c0(target->field_58, index >= target->field_60 ? index + 1 : index)(step);
}

inline Unk_241c218_Pair Unk_119a480_Id(u64 hash) {
    Unk_241c218_Pair id;
    id.field_0 = hash;
    id.field_8 = 0;
    return id;
}

// Whether an object of the camp's is what it asks for (a reference of its own handed over).
inline bool Unk_119a480_Is(Unk_239a418_Ref<Unk_239a418> object) {
    return Unk_11447b0(&object);
}

// 0x710119a480
Unk_1f2da68_Value Unk_119a480(void* a0, const Unk_23c1b18_Context& context) {
    Unk_119a480_Self* self = static_cast<Unk_119a480_Self*>(a0);
    Unk_239a418_Ref<Unk_113a4d0_Target> target = Unk_119a480_Target(a0);
    if (target.m_ptr == nullptr)
        return {0x2e9553e24ac8ffca, 0};
    if (Unk_116d900_call(Unk_11971b0(static_cast<Unk_241b640*>(a0))))
        return Unk_1f2da68;
    Unk_1167780(target.m_ptr->field_58, target.m_ptr->field_60,
                Unk_AddressOf(Unk_11676c0_Callable(1)));
    Unk_11973d0(self, reinterpret_cast<u64>(&self->field_c0), 1);
    if (!Unk_113a540_getField840(
            reinterpret_cast<Unk_113a540*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))))
        return Unk_1f2da68;
    u32 step;
    for (u64 i = 0; i < Unk_119a480_Count(target.m_ptr) - 1; ++i) {
        Unk_119a480_Step(target.m_ptr, i, step);
        if (step != 1)
            return Unk_1f2da68;
    }
    if (self->field_e0 < 2.5f) {
        self->field_e0 +=
            static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
        return Unk_1f2da68;
    }
    if (Unk_119a480_Is(Unk_239a418_Ref<Unk_239a418>(Unk_1197110(static_cast<Unk_241b640*>(a0)))))
        return {0x9c891bc19384e7dd, 0};
    for (u64 i = 0; i < Unk_119a480_Count(target.m_ptr); ++i) {
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(Unk_1165de0(target.m_ptr, i)),
                    Unk_119a480_Id(0x5e59bfb84891b4df), 1);
    }
    return Unk_1f2da68;
}

void Unk_119b370(void* self);

// 0x710119ab40
Unk_1f2da68_Value Unk_119ab40(void* a0) {
    Unk_119a480_Self* self = static_cast<Unk_119a480_Self*>(a0);
    Unk_239a418_Ref<Unk_113a4d0_Target> target = Unk_119a480_Target(a0);
    if (target.m_ptr == nullptr)
        return {0x2e9553e24ac8ffca, 0};
    const float32x4_t& way_from = *Unk_11635b0(static_cast<Unk_241b640*>(a0));
    const float32x4_t way = self->field_c0 - way_from;
    float32x4_t rotation = Unk_972c70(atan2f(way[0], way[2]), 0.0f, 0.0f);
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3);
    Unk_1197420(self, &rotation, 3);
    const float32x4_t& left_from = *Unk_11635b0(static_cast<Unk_241b640*>(a0));
    const float32x4_t left = self->field_c0 - left_from;
    if (!(Unk_Sum(left * left) < 3600.0f))
        return Unk_1f2da68;
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 1);
    self->field_d0 = true;
    u32 step;
    for (u64 i = 0; i < Unk_119a480_Count(target.m_ptr) - 1; ++i) {
        Unk_119a480_Step(target.m_ptr, i, step);
        if (static_cast<s32>(step) >= 3) {
            self->field_d0 = false;
            break;
        }
    }
    Unk_1167780(target.m_ptr->field_58, target.m_ptr->field_60,
                Unk_AddressOf(Unk_11676c0_Callable(3)));
    return {0x53167891dca93b76, 0};
}

// 0x710119af50
Unk_1f2da68_Value Unk_119af50(void* a0) {
    Unk_239a418_Ref<Unk_113a4d0_Target> target = Unk_119a480_Target(a0);
    if (target.m_ptr == nullptr)
        return {0x2e9553e24ac8ffca, 0};
    Unk_1167780(target.m_ptr->field_58, target.m_ptr->field_60,
                Unk_AddressOf(Unk_11676c0_Callable(4)));
    bool done = true;
    u32 step;
    for (u64 i = 0; i < Unk_119a480_Count(target.m_ptr) - 1; ++i) {
        Unk_119a480_Step(target.m_ptr, i, step);
        if (step != 4) {
            done = Unk_1167c10(target.m_ptr, i) == nullptr;
            break;
        }
    }
    Unk_119b370(a0);
    const bool host = Unk_113a540_getField840(
        reinterpret_cast<Unk_113a540*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    const bool tell = done && host;
    if (tell) {
        for (u64 i = 0; i < Unk_119a480_Count(target.m_ptr); ++i) {
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(Unk_1165de0(target.m_ptr, i)),
                        Unk_119a480_Id(0x2e9553e24ac8ffca), 1);
        }
    }
    return Unk_1f2da68;
}

// A place of the camp's model that an object can go to.
struct Unk_119b370_Place {
    u64 field_0;
    u64 field_8;
    alignas(16) f32 field_10[4];
    u64 field_20;
    u64 field_28;
    Unk_239a418_Ref2<Unk_239a418> field_30;
};
PKMN_SIZE_ASSERT(Unk_119b370_Place, 0x40);

struct Unk_119b370_Places {
    Unk_119b370_Place* begin() const { return field_0; }
    Unk_119b370_Place* end() const { return field_8; }
    Unk_119b370_Place* field_0;
    Unk_119b370_Place* field_8;
};

// 0x710119b370: goes to the place of the first of the other clients.
void Unk_119b370(void* a0) {
    Unk_239a418_Ref<Unk_113a4d0_Target> target = Unk_119a480_Target(a0);
    if (target.m_ptr == nullptr)
        return;
    const u64 id = reinterpret_cast<u64>(Unk_1167c10(target.m_ptr, 0));
    const Unk_119b370_Places& places =
        *reinterpret_cast<Unk_119b370_Places*>(Unk_1169730_getField90Ptr(
            reinterpret_cast<Unk_1169730*>(Unk_113e530<Unk_241bec8>().m_ptr)));
    for (Unk_119b370_Place place : places) {
        if (place.field_0 == id) {
            Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 0);
            Unk_11973d0(a0, reinterpret_cast<u64>(&place.field_10), 1);
            break;
        }
    }
}
