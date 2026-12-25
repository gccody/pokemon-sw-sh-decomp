// Scope: common
// A script command: an effect on a model, aimed at another object, between two of its joints by
// their names. Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;
// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_13c6290_Object : Unk_239a418 {
    virtual void vf6();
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
    virtual bool vf17();
    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c6290_Object, field_1a0, 0x1a0);
struct Unk_13c6290_Objects {
    u8 _0[0xb0];
    Unk_13c6290_Object** field_b0;
    Unk_13c6290_Object** field_b8;

    Unk_13c6290_Object** begin() const { return field_b0; }
    Unk_13c6290_Object** end() const { return field_b8; }
};
extern Unk_13c6290_Objects* Unk_27d6158;
Unk_d0c0_String Unk_13b1210(Unk_66efd0* self, s64 index);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d23320(void* id);
void Unk_b48440(void* self, void* target, void* from, void* to);

inline Unk_239a418_Ref<Unk_13c6290_Object> Unk_13c6290_Find(u64 id) {
    for (Unk_13c6290_Object* object : *Unk_27d6158) {
        if (object->field_1a0 == id && object != nullptr && !object->vf17())
            return Unk_239a418_Ref<Unk_13c6290_Object>(object);
    }
    return Unk_239a418_Ref<Unk_13c6290_Object>();
}
struct Unk_13c6290_Args {
    s64 field_0;
    u64 field_8;
    u64 field_10;
    s64 field_18;
    s64 field_20;
};
// The model of a handle, or no reference (Unk_Lock's code, inline).
inline Unk_239a418_Ref<Unk_23cf990> Unk_13c6290_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23cf990>();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23cf990>();
    do {
        if (!Unk_IsKind<Unk_23cf990>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<Unk_23cf990>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23cf990> result;
            result.m_ptr =
                static_cast<Unk_23cf990*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23cf990>();
}
// A weak reference, made from an object's handle.
struct Unk_13c6290_Weak {
    explicit Unk_13c6290_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : field_0(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

// 0x71013c6290
u64 Unk_13c6290(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13c6290_Args* args = static_cast<const Unk_13c6290_Args*>(a1);
    u64 id = args->field_8;
    u64 other = args->field_10;
    Unk_d0c0_String from = Unk_13b1210(self, args->field_18);
    Unk_d0c0_String to = Unk_13b1210(self, args->field_20);
    Unk_239a418_Ref<Unk_239a418_Handle> model = Unk_d23320(&id);
    if (model.m_ptr == nullptr || model.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return 0;
    Unk_239a418_Ref<Unk_13c6290_Object> object = Unk_13c6290_Find(other);
    if (object.m_ptr == nullptr)
        return 0;
    Unk_b48440(Unk_13c6290_Lock(model.m_ptr).m_ptr,
               Unk_AddressOf(Unk_13c6290_Weak(object.m_ptr->vf2())),
               Unk_AddressOf(from.Unk_5cfaf0()), Unk_AddressOf(to.Unk_5cfaf0()));
    return 1;
}
