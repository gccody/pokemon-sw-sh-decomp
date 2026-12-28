// Scope: common
// The targets (Unk_239b8d8) and the projections (Unk_239bfa0) that an
// Unk_239bd80 keeps weak references to: a target by its name, and a projection
// put in at its place. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <atomic>
#include <vector>

#include <nn/os.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// Its type's getter is out of line (0x7100603900), as in the original's TU.
class Unk_239bb58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771e8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_239bfa0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771e8::Unk_GetType());
        return &type;
    }

    u8 _60[0xc4 - 0x60];
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_c4, 0xc4);
struct Unk_607340 : Unk_239a418 {};
// The instance's element (src/gflib3/families/Unk_5ac520.cpp).
using Unk_602f70_T = Unk_239a418_Ref2<Unk_607340>;
class Unk_239b8d8 : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Unk_239bb58* object);

    u8 _60[0x138 - 0x60];
    Unk_5cfaf0_Name field_138;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_138, 0x138);

// What's read of an Unk_239bd80 (src/gflib3/Unk_239bd80.h).
struct Unk_602930_Self {
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&m_event);
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&m_event);
    }

    u8 _0[0xb0];
    std::vector<Unk_239a418_Ref<Unk_239a418_Handle>> field_b0;
    u8 _c8[0xe0 - 0xc8];
    std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>> field_e0;
    u32 field_110;
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
PKMN_OFFSET_ASSERT(Unk_602930_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_602930_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_602930_Self, m_event, 0x114);
PKMN_OFFSET_ASSERT(Unk_602930_Self, m_owner, 0x120);

struct Unk_602930_Guard {
    explicit Unk_602930_Guard(Unk_602930_Self* self) : m_self(self) { m_self->Lock(); }
    ~Unk_602930_Guard() { m_self->Unlock(); }
    Unk_602930_Self* m_self;
};
PKMN_SIZE_ASSERT(Unk_602930_Guard, 0x8);

struct Unk_601110;
Unk_5cfaf0_Name Unk_601110_getField80(const Unk_601110* self);  // an Unk_239bb58's name

static inline Unk_5cfaf0_Name Unk_NameOf(Unk_239b8d8* target) {
    return target->field_138;
}

// 0x7100602930
void Unk_602930(void* a0, void* a1) {
    Unk_602930_Self* self = static_cast<Unk_602930_Self*>(a0);
    Unk_239bb58* object = static_cast<Unk_239bb58*>(a1);
    Unk_602930_Guard guard(self);
    Unk_5cfaf0_Name name = Unk_601110_getField80(reinterpret_cast<const Unk_601110*>(object));
    auto it = std::find_if(self->field_b0.begin(), self->field_b0.end(),
                           [&name](const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
                               if (handle.m_ptr == nullptr)
                                   return false;
                               Unk_239a418_Ref<Unk_239b8d8> target =
                                   Unk_Lock<Unk_239b8d8>(handle.m_ptr);
                               if (target.m_ptr == nullptr)
                                   return false;
                               return Unk_NameOf(target.m_ptr).field_0 == name.field_0;
                           });
    if (it == self->field_b0.end())
        return;
    if (it->m_ptr == nullptr)
        return;
    Unk_239a418_Ref<Unk_239b8d8> target = Unk_Lock<Unk_239b8d8>(it->m_ptr);
    if (target.m_ptr != nullptr)
        target.m_ptr->vf15(object);
}

// 0x71006032f0
void* Unk_6032f0(void* a0, void* a1) {
    Unk_602930_Self* self = static_cast<Unk_602930_Self*>(a0);
    const Unk_5cfaf0_Name& name = *static_cast<const Unk_5cfaf0_Name*>(a1);
    auto it = std::find_if(self->field_b0.begin(), self->field_b0.end(),
                           [&name](const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
                               if (handle.m_ptr == nullptr)
                                   return false;
                               Unk_239a418_Ref<Unk_239b8d8> target =
                                   Unk_Lock<Unk_239b8d8>(handle.m_ptr);
                               if (target.m_ptr == nullptr)
                                   return false;
                               return Unk_NameOf(target.m_ptr).field_0 == name.field_0;
                           });
    if (it == self->field_b0.end())
        return nullptr;
    if (it->m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_239b8d8>(reinterpret_cast<Unk_239a498*>(it->m_ptr->field_60));
}

extern template std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::iterator
std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::insert(
    std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::const_iterator,
    Unk_602f70_T&&);

static inline Unk_602f70_T Unk_HandleOf(Unk_239bfa0* object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object->m_handle;
    Unk_602f70_T result;
    result.m_ptr = reinterpret_cast<Unk_607340*>(handle.Release());
    return result;
}
static inline Unk_239a418_Ref<Unk_239bfa0> Unk_LockOf(Unk_602f70_T& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239bfa0>();
    return Unk_Lock<Unk_239bfa0>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr));
}

// 0x7100602c10
void Unk_602c10(void* a0, void* a1) {
    Unk_602930_Self* self = static_cast<Unk_602930_Self*>(a0);
    Unk_239bfa0* object = static_cast<Unk_239bfa0*>(a1);
    Unk_602930_Guard guard(self);
    auto& entries = self->field_e0;
    auto end = entries.end();
    for (auto it = entries.begin(); it != end;) {
        Unk_239a418_Ref<Unk_239bfa0> entry = Unk_LockOf(*it);
        if (entry.m_ptr == nullptr) {
            it = entries.erase(it);
            end = entries.end();
            continue;
        }
        if (object != nullptr && object->field_c4 < entry.m_ptr->field_c4) {
            it = entries.insert(it, Unk_HandleOf(object));
            end = entries.end();
            object = nullptr;
        } else {
            ++it;
        }
    }
    if (object != nullptr)
        entries.push_back(Unk_HandleOf(object));
}
