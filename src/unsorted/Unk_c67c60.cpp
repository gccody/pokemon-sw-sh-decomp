// Scope: common
#include <algorithm>
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// that. The cast from the +0x50 interface back to the object isn't folded into the one that got it
// then.
class Unk_c67c60_Interface : public Unk_239a458, public Unk_239a498 {};
class Unk_c67c60_Object : public Unk_239a418_Base, public Unk_c67c60_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
using Unk_c67c60_List =
    std::vector<Unk_c67c60_Interface*, Unk_2771620_Allocator<Unk_c67c60_Interface*>>;
class Unk_27771c8 : public Unk_239a418 {
public:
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

    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_c67c60_List field_110;
    Unk_c67c60_List field_140;
    u8 _170[0x30];
    u64 field_1a0;
};
template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The type that the objects asked have.
const Unk_239a418_Type* Unk_b4a5e0();

class Unk_b4a5e0_Kind : public Unk_c67c60_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

struct Unk_59b1f0;
struct Unk_59b200;
// What's found: whether there is one, then what it is.
struct Unk_59b1f0_Result {
    bool field_0;
    u32 field_4;
};
Unk_59b1f0_Result Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);

struct Unk_c67c60_Self {
    u8 _0[0xb0];
    Unk_27771c8** field_b0;
    Unk_27771c8** field_b8;
};

struct Unk_c67c60_Lock {
    explicit Unk_c67c60_Lock(Unk_2778770& lock) : field_0(lock) { field_0.Lock(); }
    ~Unk_c67c60_Lock() { field_0.Unlock(); }
    Unk_2778770& field_0;
};
template <class T, class F>
T* Unk_c67c60_Find(Unk_27771c8* owner, F match) {
    auto takes = [&match](Unk_c67c60_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<T>(&interface))
            return false;
        return match(static_cast<T&>(interface));
    };
    Unk_c67c60_Lock lock(owner->field_e0);
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end())
        return static_cast<T*>(*it);
    it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
    if (it != owner->field_110.end())
        return static_cast<T*>(*it);
    return nullptr;
}

// 0x7100c67c60
void Unk_c67c60(void* a0, void* a1, u64 arg) {
    Unk_c67c60_Self* self = static_cast<Unk_c67c60_Self*>(a0);
    const u64* key = static_cast<const u64*>(a1);
    for (Unk_27771c8 **it = self->field_b0, **end = self->field_b8; it != end; ++it) {
        if ((*it)->vf17())
            continue;
        u64 id = (*it)->field_1a0;
        if (*key != id)
            continue;
        Unk_c67c60_Find<Unk_b4a5e0_Kind>(*it, [arg](Unk_b4a5e0_Kind& object) {
            Unk_59b1f0_Result found =
                Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(&object), arg);
            if (found.field_0)
                Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(&object),
                                reinterpret_cast<u64>(&found));
            return false;
        });
    }
}
