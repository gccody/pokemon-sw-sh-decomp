// Scope: common
// A list of things to make (0x300 bytes each): an id, a name, whom to tell and
// how, and what's made of it. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include <algorithm>
#include <utility>
#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_2419800.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_1266a80.h"
#include "unsorted/Unk_2771620.h"

struct Unk_1130d10;
struct Unk_17c1b90;
struct Unk_68da30;
struct Unk_68da40;
struct Unk_68da30_Result {
    u64 field_0;
    u8 field_8;
};
u32 Unk_1130d10_getField88(const Unk_1130d10* self);
bool Unk_17c1b90_get(const Unk_17c1b90* self);
void Unk_68d9f0(void* object);
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_68d630(void* object, void* target);
void Unk_68da40_update(const Unk_68da40* object, u64 value);
void* Unk_98eec0(void* creator, void* allocator, void* arg);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30* object);

// Unk_23f4660_Name (src/unsorted/Unk_23f4660.h) with its copying: the first
// reference is held only when the name isn't empty.
class Unk_11315f0_Name {
public:
    struct Hash {
        u64 field_0 = 0xcbf29ce484222645;  // the hash of ""
        const char* field_8 = "";
        u64 field_10 = 0;
    };

    Unk_11315f0_Name() { field_0 = nullptr; }
    Unk_11315f0_Name(const Unk_11315f0_Name& other) : field_8() {
        field_0 = nullptr;
        field_8.field_0 = other.field_8.field_0;
        field_8.field_8 = other.field_8.field_8;
        field_8.field_10 = other.field_8.field_10;
        Swap(field_20, other.field_20);
        field_28 = other.field_28;
        if (other.field_8.field_10)
            Hold(field_0, other.field_0);
        else
            field_0 = other.field_0;
    }
    Unk_11315f0_Name& operator=(const Unk_11315f0_Name& other) {
        Reset();
        field_8.field_0 = other.field_8.field_0;
        field_8.field_8 = other.field_8.field_8;
        field_8.field_10 = other.field_8.field_10;
        Swap(field_20, other.field_20);
        field_28 = other.field_28;
        if (other.field_8.field_10)
            Hold(field_0, other.field_0);
        else
            field_0 = other.field_0;
        return *this;
    }
    ~Unk_11315f0_Name() { Reset(); }

    // Holds `object` instead of the one `ref` has.
    static void Swap(Unk_239a418*& ref, Unk_239a418* object) {
        if (object)
            static_cast<Unk_239a458*>(object)->vf4();
        std::swap(ref, object);
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    static void Hold(Unk_239a418*& ref, Unk_239a418* object) {
        if (object)
            static_cast<Unk_239a458*>(object)->vf4();
        Unk_239a418* old = ref;
        ref = object;
        if (old)
            static_cast<Unk_239a458*>(old)->vf5();
    }
    static void Release(Unk_239a418*& ref) {
        if (ref) {
            static_cast<Unk_239a458*>(ref)->vf5();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_8.field_10)
            Release(field_0);
        field_0 = nullptr;
        field_8 = Hash();
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }

    Unk_239a418* field_0;
    Hash field_8;
    Unk_239a418* field_20 = nullptr;
    u32 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_11315f0_Name, 0x30);

// Unk_236d3d8 (src/unsorted/Unk_236d3d8.h) with callables that can be copied.
class Unk_236d3d8 {
public:
    Unk_236d3d8() {}
    Unk_236d3d8(const Unk_236d3d8& other) = default;
    Unk_236d3d8& operator=(const Unk_236d3d8& other) = default;
    ~Unk_236d3d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_1266a80_Callable field_10;
    Unk_1266a80_Callable field_90;
};
class Unk_23c1480 : public Unk_236d3d8 {};

class Unk_23c14c0 {
public:
    Unk_23c14c0() {}
    Unk_23c14c0(const Unk_23c14c0& other) = default;
    Unk_23c14c0& operator=(const Unk_23c14c0& other) = default;
    ~Unk_23c14c0() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_1266a80_Callable field_10;
    Unk_1266a80_Callable field_90;
};
class Unk_23c14a0 : public Unk_23c14c0 {};

struct Unk_11315f0 {
    u64 field_0;
    Unk_11315f0_Name field_8;
    Unk_23c1480 field_40;
    Unk_23c14a0 field_150;
    void* field_260 = nullptr;
    Unk_1266a80_Callable field_270;
    f32 field_2f0 = 1.0f;
};
PKMN_OFFSET_ASSERT(Unk_11315f0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11315f0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_11315f0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_11315f0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_11315f0, field_2f0, 0x2f0);
PKMN_SIZE_ASSERT(Unk_11315f0, 0x300);

struct Unk_11315f0_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
// How long something made is there: its id, the seconds it's been there and those it has.
struct Unk_11315f0_Timer {
    u64 field_0;
    f32 field_8;
    f32 field_c;
};
struct Unk_11315f0_Self {
    Unk_11315f0* Find(const u64& id) {
        auto found = std::find_if(field_a8.begin(), field_a8.end(),
                                  [&id](const Unk_11315f0& item) { return item.field_0 == id; });
        return found != field_a8.end() ? &*found : nullptr;
    }

    u8 _0[0x68];
    Unk_11315f0_Owner* field_68;
    u8 _70[0x30];
    u64 field_a0;
    std::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>> field_a8;
    std::vector<Unk_11315f0_Timer, Unk_2771620_Allocator<Unk_11315f0_Timer>> field_d8;
};
PKMN_OFFSET_ASSERT(Unk_11315f0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11315f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11315f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11315f0_Self, field_a8, 0xa8);

// 0x7101131b10
// 0x7101131da0
// 0x7101133180
// 0x7101133410
void Unk_1131b10(Unk_11315f0_Self* self,
                 u64 id,
                 const Unk_11315f0_Name& name,
                 const Unk_236d3d8& target,
                 const Unk_1266a80_Callable& done) {
    if (Unk_1130d10_getField88(reinterpret_cast<const Unk_1130d10*>(self)) != 0)
        return;
    Unk_11315f0 item;
    item.field_0 = id;
    item.field_8 = name;
    static_cast<Unk_236d3d8&>(item.field_40) = target;
    item.field_270 = done;
    self->field_a8.push_back(item);
}

// The same with nobody to tell.
// 0x71011319f0
void Unk_11319f0(Unk_11315f0_Self* self,
                 u64 id,
                 const Unk_11315f0_Name& name,
                 const Unk_1266a80_Callable& done) {
    Unk_1131b10(self, id, name, Unk_23c1480(), done);
}

// 0x71011315f0
template void std::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>>::reserve(size_type);

// The object as a T: its type is walked up to T's without an end test, and
// it's cast as a reference (no null test), as in src/unsorted/Unk_12536b0.cpp.
template <class T>
static inline T* Unk_11329e0_As(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return &static_cast<T&>(static_cast<Unk_239a418&>(*object));
}

// A new reference to an object (src/contents/pokecamp/source/Unk_119e200.cpp).
template <class T>
static inline Unk_239a418_Ref<T> Unk_11329e0_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}

struct Unk_98eec0_Creator {
    Unk_23c1b18* operator()(Unk_239a418_Allocator* allocator, void* arg) {
        return static_cast<Unk_23c1b18*>(Unk_98eec0(this, allocator, arg));
    }
};

struct Unk_11329e0_Arg {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_11329e0_Arg, field_68, 0x68);

// 0x71011329e0
bool Unk_11329e0(void* a0, void* a1) {
    Unk_11315f0_Self* self = static_cast<Unk_11315f0_Self*>(a0);
    Unk_11329e0_Arg** arg = static_cast<Unk_11329e0_Arg**>(a1);
    if (Unk_1130d10_getField88(reinterpret_cast<const Unk_1130d10*>(self)) == 4)
        return true;
    for (Unk_11315f0& item : self->field_a8) {
        Unk_27771c8* owner = Unk_11329e0_As<Unk_27771c8>(self->field_68->field_60);
        Unk_23c1b18* object = Unk_98eec0_Creator()(owner->field_8, &self->field_a0);
        Unk_5d99d0(owner, Unk_11329e0_Hold<Unk_23c1b18>(object));
        item.field_260 = object;
        Unk_68d630(object, &item.field_150);
        Unk_68da40_update(static_cast<const Unk_68da40*>(item.field_260), (*arg)->field_68);
        if (void* call = item.field_270.functions.field_0) {
            void* made = item.field_260;
            reinterpret_cast<void (*)(void*, void**)>(call)(item.field_270.storage, &made);
        }
        item.field_270.Reset();
    }
    return true;
}

// The callbacks of an id are told what happened to it: 2 when its time is up
// (src/unsorted/Unk_1131790.cpp).
void Unk_1132120(void* self, u64 id, u32 event);

// The update: what's been there for its time goes.
// 0x7101132560
void Unk_1132560(Unk_11315f0_Self* self, const Unk_23c1b18_Context& context) {
    reinterpret_cast<Unk_2419800*>(self)->Unk_2419800::vf15(context);
    for (u64 i = 0; i < self->field_d8.size(); ++i) {
        Unk_11315f0_Timer& timer = self->field_d8[i];
        timer.field_8 +=
            static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
        if (timer.field_8 >= timer.field_c) {
            Unk_11315f0* item = self->Find(timer.field_0);
            if (item != nullptr && item->field_260 != nullptr) {
                Unk_68d9f0(item->field_260);
                Unk_1132120(self, timer.field_0, 2);
            }
            if (self->field_d8.size() >= 2) {
                self->field_d8[i] = self->field_d8.back();
                self->field_d8.pop_back();
            } else {
                self->field_d8.clear();
            }
        }
    }
}

// 0x7101132b70
bool Unk_1132b70(void* a0) {
    Unk_11315f0_Self* self = static_cast<Unk_11315f0_Self*>(a0);
    bool finished = true;
    for (Unk_11315f0& item : self->field_a8) {
        if (item.field_260 == nullptr)
            continue;
        Unk_68da30_Result* result = Unk_68da30_call(static_cast<const Unk_68da30*>(item.field_260));
        if (result == nullptr || Unk_17c1b90_get(reinterpret_cast<const Unk_17c1b90*>(result)) ||
            result->field_8 != 0)
            Unk_68d9f0(item.field_260);
        else
            finished = false;
    }
    if (finished)
        self->field_a8.clear();
    return finished;
}
