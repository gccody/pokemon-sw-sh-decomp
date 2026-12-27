// Scope: common
// Starts a camp Pokemon's growth: a task made from the curve and handed to what updates the
// object's owner. Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_1229780.h"

#include <atomic>
#include <functional>
#include <new>
#include <utility>
#include <vector>

#include <nn/os.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027771c8.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// The function that runs the task (0x710122c1c0), and what it captures: destroyed, copied, moved.
struct Unk_122c970;
struct Unk_122caf0;
struct Unk_122caf0_arg1;
void Unk_122c1c0(void* captures) __attribute__((visibility("hidden")));
void Unk_122c970_call(Unk_122c970* captures) __attribute__((visibility("hidden")));
void Unk_122caa0(void* from, void* to) __attribute__((visibility("hidden")));
void Unk_122caf0_set(Unk_122caf0* from, Unk_122caf0_arg1* to) __attribute__((visibility("hidden")));

extern template void
std::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>>::__push_back_slow_path<Unk_ea2670>(
    Unk_ea2670&&);

void Unk_122c050(void* tasks, void* added);

struct Unk_11361a0;
struct Unk_11364b0;
struct Unk_241b710_Self;
struct Unk_11364d0_Vector;
struct Unk_241c218_Pair;
void Unk_113af20(void* pokemon, u32 kind);
void* Unk_11361a0_getField370Ptr(Unk_11361a0* pokemon);
void* Unk_11364b0_getField360(const Unk_11364b0* pokemon);
void Unk_116c060(void* motion, u32 kind);
void Unk_116c5c0(void* motion, u32 kind);
bool Unk_116c6b0(void* motion, u64 name, f32 start, f32 speed);
void Unk_112e920(Unk_239a418* pokemon, const Unk_241c218_Pair& rotation);
void Unk_112e750(Unk_241b710_Self* pokemon, const Unk_11364d0_Vector& position);
bool Unk_113aeb0(void* pokemon);
extern const Unk_241c218_Pair Unk_1f07ae0;
extern const Unk_11364d0_Vector Unk_1f07bd0;

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
class Unk_23cf990;
struct Unk_619060_0;
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);

// The numbers of the curve.
extern const f32 Unk_24241a0;
extern const f32 Unk_24241a4;
extern const f32 Unk_24241a8;
extern const f32 Unk_24241ac;
extern const f32 Unk_24241b0;
extern const f32 Unk_27ed0c0;

// Sets the size of the Pokemon (0x7101229ae0), through a pointer to a member function: called,
// destroyed, copied, moved.
struct Unk_122cbb0_Bound;
struct Unk_122cbf0;
struct Unk_122cc10;
void Unk_1229ae0(void* self, void* pokemon, f32 size);
void Unk_122cbb0_call(Unk_122cbb0_Bound* bound, const u64* pokemon, const f32* size);
void Unk_122cbe0_update();
void Unk_122cbf0_set(const Unk_122cbf0* from, Unk_122cbf0* to);
void Unk_122cc10_set(const Unk_122cc10* from, Unk_122cc10* to);

namespace {

// The task (vtable 0x71024242f0).
class Unk_24242e0 : public Unk_239a4c0 {
public:
    Unk_1229780_Params field_60;
};
PKMN_OFFSET_ASSERT(Unk_24242e0, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_24242e0, 0x110);

// What the task's function captures.
struct Unk_1229780_Added {
    void* field_0;
    Unk_239a4c0_Ref<Unk_24242e0> field_8;
    Unk_239a418_Allocator* field_10;
};

// Tasks to add, and whether there are any.
struct Unk_1229780_Tasks {
    std::vector<Unk_ea2670, Unk_2771620_Allocator<Unk_ea2670>> field_0;
    std::atomic<bool> field_30;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Tasks, field_30, 0x30);

// What's updated each frame: its parent, whether it runs, and the tasks to add to it, from its own
// thread or another's.
struct Unk_1229780_Updater {
    Unk_1229780_Updater* Unk_Root() {
        Unk_1229780_Updater* p = this;
        for (;;) {
            Unk_1229780_Updater* next = p->field_128 == nullptr ? p : p->field_128;
            if (next == p)
                return p;
            p = next;
        }
    }
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!field_278.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&field_26c);
        }
    }
    void Unlock() {
        field_278.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&field_26c);
    }

    u8 _0[0x128];
    Unk_1229780_Updater* field_128;
    u8 field_130;
    u8 _131[0x1f8 - 0x131];
    u8 field_1f8[0x38];
    u8 field_230[0x3c];
    nn::os::LightEventType field_26c;
    std::atomic<nn::os::ThreadType*> field_278;
    std::atomic<bool> field_280;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1229780_Updater, field_280, 0x280);

struct Unk_1229780_Object {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x800];
    s32 field_870;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Object, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1229780_Object, field_870, 0x870);

// The object's owner, which is one.
struct Unk_1229780_Owner {
    u8 _0[0x178];
    Unk_1229780_Updater* field_178;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Owner, field_178, 0x178);

template <class T>
inline T& Unk_1229780_Cast(Unk_239a498* interface) {
    const Unk_239a418_Type* type = interface->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(*interface);
}

inline void Unk_1229780_Add(Unk_1229780_Updater* updater, Unk_1229780_Added added) {
    Unk_1229780_Updater* root = updater->Unk_Root();
    if (!(root->field_130 & 0x40))
        return;
    if (root->field_280.load(std::memory_order_acquire)) {
        nn::os::ThreadType* owner = root->field_278.load(std::memory_order_acquire);
        if (nn::os::GetCurrentThread() == owner) {
            Unk_122c050(root->field_230, &added);
            return;
        }
    }
    root->Lock();
    Unk_122c050(root->field_1f8, &added);
    root->Unlock();
}

}  // namespace

// 0x710122c050
void Unk_122c050(void* tasks_, void* added) {
    Unk_1229780_Tasks* tasks = static_cast<Unk_1229780_Tasks*>(tasks_);
    tasks->field_0.push_back(
        Unk_ea2670(std::move(*static_cast<Unk_1229780_Added*>(added)),
                   {&Unk_122c1c0, reinterpret_cast<void (*)(void*)>(&Unk_122c970_call),
                    reinterpret_cast<void (*)(const void*, void*)>(&Unk_122caa0),
                    reinterpret_cast<void (*)(void*, void*)>(&Unk_122caf0_set)}));
    tasks->field_30.store(true, std::memory_order_release);
}

// 0x7101229780
void Unk_1229780(const Unk_1229780_Params& params,
                 Unk_239a418* object_,
                 Unk_239a418_Allocator* allocator) {
    Unk_1229780_Object* object = reinterpret_cast<Unk_1229780_Object*>(object_);
    Unk_239a4c0_Ref<Unk_24242e0> task(Unk_New().Create<Unk_24242e0>(allocator));
    task.m_ptr->field_60.field_0 = params.field_0;
    task.m_ptr->field_60.field_30 = params.field_30;
    object->field_870 = 0;
    Unk_27771c8& owner =
        Unk_1229780_Cast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(object->field_68->field_60));
    Unk_1229780_Add(reinterpret_cast<Unk_1229780_Owner*>(&owner)->field_178,
                    Unk_1229780_Added{object, task, allocator});
}

// What starts the growth: made with the allocator its tasks come from.
struct Unk_1226040_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1226040_Self, field_8, 0x8);

struct Unk_1226040_Bound {
    Unk_1226040_Self* field_0;
    void (*field_8)(void* self, void* pokemon, f32 size);
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_1226040_Bound, 0x18);

struct Unk_1226040_Entity {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1226040_Entity, field_68, 0x68);

// The callback's vtable is 0x7102424358.
// 0x7101226040
void Unk_1226040(Unk_1226040_Self* self, Unk_239a418* pokemon, u32 kind) {
    Unk_113af20(pokemon, kind);
    Unk_116c060(Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(pokemon)), 2);
    Unk_116c5c0(Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(pokemon)), 1);
    Unk_112e920(pokemon, Unk_1f07ae0);
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(pokemon), Unk_1f07bd0);
    if (Unk_113aeb0(pokemon)) {
        void* motion = Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(pokemon));
        Unk_5cf0f0_Name name(Unk_5cf0f0_String("meal_eat_strat_stop"));
        Unk_116c6b0(motion, reinterpret_cast<u64>(&name), 1.0f / 30.0f, 2.0f);
    }
    Unk_1226040_Entity* entity = static_cast<Unk_1226040_Entity*>(
        Unk_11364b0_getField360(reinterpret_cast<const Unk_11364b0*>(pokemon)));
    Unk_27771c8* owner = entity->field_68 != nullptr
                             ? Unk_DynamicCast<Unk_27771c8>(
                                   reinterpret_cast<Unk_239a498*>(entity->field_68->field_60))
                             : nullptr;
    Unk_23cf990* node = Unk_59bee0<Unk_23cf990>(owner, {});
    Unk_b46790(node, [](Unk_619060_0* target) { Unk_619060(target, true, 0x10); });
    Unk_1229780_Params params;
    params.field_0.field_14 = 0.0f;
    params.field_0.field_18 = Unk_27ed0c0;
    params.field_0.field_c = Unk_24241b0;
    params.field_0.field_4 = Unk_24241ac;
    params.field_0.field_8 = Unk_24241a4;
    params.field_0.field_0 = Unk_24241a0;
    params.field_0.field_10 = Unk_24241a8;
    params.field_0.field_20 = float32x4_t{61.2027206f, -27.6182003f, 256.175598f, 0.0f};
    params.field_30.Unk_Set(Unk_1226040_Bound{self, &Unk_1229ae0, 0},
                            {reinterpret_cast<void (*)(void*)>(&Unk_122cbb0_call),
                             reinterpret_cast<void (*)(void*)>(&Unk_122cbe0_update),
                             reinterpret_cast<void (*)(const void*, void*)>(&Unk_122cbf0_set),
                             reinterpret_cast<void (*)(void*, void*)>(&Unk_122cc10_set)});
    Unk_1229780(params, pokemon, self->field_8);
}
