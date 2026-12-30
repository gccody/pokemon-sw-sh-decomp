// Scope: common
//
// A script's step that starts a person of the field's animation, and hands them to a callback once
// they're loaded. Placeholder names: rename once the classes are known.
#include <atomic>
#include <functional>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1406b40.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
// An object of the field.
class Unk_23dc940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
template <>
bool Unk_61a530<Unk_23dc940>(Unk_239a498* object);

struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType();
};
// A model.
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};
struct Unk_619060_0;
void Unk_619060(Unk_619060_0* model, bool visible, const u64& arg2);

extern template Unk_23dc888* Unk_New::Create<Unk_23dc888>(Unk_239a418_Allocator*);

void Unk_c61360(void* self, void* values);
bool Unk_c61b00(void* self);
void Unk_c61640(void* self, void* heap, Unk_239a418_Ref<Unk_239a418> camera);
Unk_239a418_Ref<Unk_239a418> Unk_c61bc0(void* self,
                                        Unk_23dc940* object,
                                        const Unk_5cfaf0_Name& from,
                                        const Unk_5cfaf0_Name& to);

struct Unk_27d6158_Type {
    u8 _0[0x98];
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Type, field_98, 0x98);
extern Unk_27d6158_Type* Unk_27d6158;

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

namespace {

inline bool IsAlive(const Unk_239a418_Ref2<Unk_239a418>& handle) {
    const auto* p = reinterpret_cast<const Unk_239a418_Handle*>(handle.m_ptr);
    return p != nullptr && p->field_54.load(std::memory_order_acquire) != 0;
}

inline Unk_23dc940* Get(const Unk_239a418_Ref2<Unk_239a418>& handle) {
    const auto* p = reinterpret_cast<const Unk_239a418_Handle*>(handle.m_ptr);
    if (p == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_23dc940>(reinterpret_cast<Unk_239a498*>(p->field_60));
}

inline bool IsEmpty(const Unk_5cfaf0_Name& name) {
    return name.field_8[0] == '\0';
}

inline Unk_239a418_Ref<Unk_239ca40> LockModel(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239ca40>();
    return Unk_Lock<Unk_239ca40>(handle.m_ptr);
}

inline void Show(const Unk_239a418_Ref<Unk_23dc888>& object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle(object.m_ptr->field_188);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(LockModel(handle).m_ptr), true, 0);
    object.m_ptr->field_1a0 = true;
}

}  // namespace

// 0x7101406cb0 (Shield 0x7101406ce0)
bool Unk_2437c90::vf7() {
    switch (field_68) {
        case 0:
            field_a8 = Unk_239a418_Ref<Unk_23dc888>(
                Unk_New().Create<Unk_23dc888>(reinterpret_cast<Unk_239a418_Allocator*>(field_60)));
            Unk_c61360(field_a8.m_ptr, &field_70);
            ++field_68;
            return false;
        case 1: {
            if (!Unk_c61b00(field_a8.m_ptr))
                return false;
            void* heap = reinterpret_cast<void*>(field_60);
            Unk_239a418_Ref<Unk_239a418> camera(Unk_27d6158->field_98.m_ptr);
            Unk_c61640(field_a8.m_ptr, heap, camera.m_ptr);
            if (IsAlive(field_b0) && !IsEmpty(field_b8) && !IsEmpty(field_d8))
                Unk_c61bc0(field_a8.m_ptr, Get(field_b0), field_b8, field_d8);
            else
                Show(field_a8);
            ++field_68;
            return false;
        }
        case 2:
            field_100(Unk_239a418_Ref<Unk_239a418>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(field_a8)));
            return true;
    }
    return false;
}
