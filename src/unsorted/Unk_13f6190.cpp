// Scope: common
//
// Where a joint of the field's objects is: of the object a handle leads to,
// and of the one with an id. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

#define UNK_CHECK(condition)                            \
    do {                                                \
        if (!(condition))                               \
            nn::diag::detail::AbortImpl("", "", "", 0); \
    } while (0)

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

    // The joint of that name, or -1.
    u32 vf16(void* name);
};

// An object of the field.
class Unk_13f6190_Object : public Unk_239a418 {
public:
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual bool vf18();
};

// The field's objects that have an id.
class Unk_23dcdd0 : public Unk_13f6190_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;
    u8 _1a8[0x400 - 0x1a8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_400;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_400, 0x400);

// An object that's there as a T, or null.
template <class T, class U>
inline T* Unk_Cast(U& object) {
    Unk_239a498& interface = object;
    return Unk_61a530<T>(&interface) ? static_cast<T*>(&interface) : nullptr;
}

// The field's objects.
struct Unk_27d6158_Type {
    // The one of that id: there has to be one.
    Unk_239a418_Ref<Unk_23dcdd0> Unk_Find(const u64& id) const {
        for (Unk_13f6190_Object **it = field_b0, **end = field_b8; it != end; ++it) {
            Unk_23dcdd0* object = Unk_Cast<Unk_23dcdd0>(**it);
            if (object != nullptr && object->field_1a0 == id && !(*it)->vf18())
                return Unk_239a418_Ref<Unk_23dcdd0>(object);
        }
        nn::diag::detail::AbortImpl("", "", "", 0);
    }

    u8 _0[0xb0];
    Unk_13f6190_Object** field_b0;
    Unk_13f6190_Object** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Type, field_b0, 0xb0);
extern Unk_27d6158_Type* Unk_27d6158;

struct Unk_618cb0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
Unk_618cb0_Matrix4 Unk_618cb0(void*, u32);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// 0x71013f6190
float32x4_t Unk_13f6190(void* a0, u64 name) {
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle =
        *static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(a0);
    UNK_CHECK(handle.m_ptr != nullptr);
    UNK_CHECK(handle.m_ptr->field_54.load() != 0);
    Unk_239ca40* model;
    {
        Unk_239a418_Ref<Unk_23dcdd0> object = Unk_LockRef<Unk_23dcdd0>(handle);
        Unk_239a418_Handle* p = object.m_ptr->field_400.m_ptr;
        model = p != nullptr
                    ? Unk_DynamicCast<Unk_239ca40>(reinterpret_cast<Unk_239a498*>(p->field_60))
                    : nullptr;
    }
    UNK_CHECK(model != nullptr);
    u32 joint = model->vf16(reinterpret_cast<void*>(name));
    UNK_CHECK(joint != static_cast<u32>(-1));
    return Unk_618cb0(model, joint).field_30;
}

inline float32x4_t Unk_13f6040_Ask(Unk_239a418_Ref<Unk_239a418_Handle>&& handle, u64 name) {
    Unk_239a418_Ref<Unk_239a418_Handle> held(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle));
    return Unk_13f6190(&held, name);
}

// 0x71013f6040
float32x4_t Unk_13f6040(void* a0, void* name) {
    Unk_239a418_Ref<Unk_23dcdd0> object = Unk_27d6158->Unk_Find(*static_cast<const u64*>(a0));
    return Unk_13f6040_Ask(object.m_ptr->vf2(), reinterpret_cast<u64>(name));
}
