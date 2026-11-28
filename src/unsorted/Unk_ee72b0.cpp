// Scope: common
//
// Members of the object of Unk_ee72b0.h: references to what it holds at
// +0x58, and what it does with the pair at +0x160. Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_ee72b0.h"

#include <nn/os.h>

struct Unk_ed3650;
struct Unk_ed3830;

void Unk_ed3650_call(const Unk_ed3650* self, void* value, u32 arg2);
void Unk_ed3830_call(const Unk_ed3830* self);
void Unk_617bc0(void* self, const u64& value);
void Unk_618ec0(void* self, Unk_239bd80* object, const u64& value);

using Unk_ee72b0_Ref = Unk_239a418_Ref<Unk_239a418>;
using Unk_ee72b0_ObjectRef = Unk_239a418_Ref<Unk_ee72b0_Object>;

// 0x7100ee72b0
Unk_ee72b0_Ref Unk_ee72b0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_10;
    return ref;
}

// 0x7100ee7300
Unk_ee72b0_Ref Unk_ee7300(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_18;
    return ref;
}

// 0x7100ee7350
Unk_ee72b0_Ref Unk_ee7350(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_20;
    return ref;
}

// 0x7100ee73a0
Unk_ee72b0_Ref Unk_ee73a0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_28;
    return ref;
}

// 0x7100ee73f0
Unk_ee72b0_Ref Unk_ee73f0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_140;
    return ref;
}

// 0x7100ee7440
Unk_ee72b0_Ref Unk_ee7440(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Ref ref;
    if (self->field_58 != nullptr)
        ref = self->field_58->field_148;
    return ref;
}

// 0x7100ee7490
void* Unk_ee7490(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_30 : nullptr;
}

// What 0x7100ee74b0 sets: the object gets its bit (16) set and the target.
inline void Unk_ee74b0_Set(Unk_ee72b0_Ref object, Unk_239bd80* target) {
    Unk_617bc0(object.m_ptr, 0x10);
    Unk_618ec0(object.m_ptr, target, 0x10);
}

// 0x7100ee74b0
void Unk_ee74b0(const Unk_ee72b0_Owner* self, const Unk_ee72b0_Ref& object) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl == nullptr)
        return;
    Unk_ee72b0_Ref copy = object;
    Unk_ee72b0_ObjectRef target = impl->field_160[1];
    Unk_ee74b0_Set(copy, reinterpret_cast<Unk_239bd80*>(target.m_ptr));
}

// 0x7100ee7590
void Unk_ee7590(void* self, void* value, u32 arg2, void* value2, u32 arg4) {
    Unk_ee72b0_Impl* impl = static_cast<Unk_ee72b0_Impl*>(self);
    {
        Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[0];
        Unk_ed3650_call(reinterpret_cast<const Unk_ed3650*>(object.m_ptr), value, arg2);
    }
    {
        Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[1];
        Unk_ed3650_call(reinterpret_cast<const Unk_ed3650*>(object.m_ptr), value2, arg4);
    }
    Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[1];
    object.m_ptr->vf14(true, 0);
}

// 0x7100ee76d0
void Unk_ee76d0(void* self) {
    Unk_ee72b0_Impl* impl = static_cast<Unk_ee72b0_Impl*>(self);
    {
        Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[0];
        Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(object.m_ptr));
    }
    {
        Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[1];
        Unk_ed3830_call(reinterpret_cast<const Unk_ed3830*>(object.m_ptr));
    }
    Unk_239a418_Ref2<Unk_ee72b0_Object> object = impl->field_160[1];
    object.m_ptr->vf14(false, 0);
}

// The second object's state, read through a reference.
inline u32 Unk_ee77c0_State(const Unk_ee72b0_Impl* impl) {
    Unk_ee72b0_ObjectRef object = impl->field_160[1];
    return object.m_ptr->field_78;
}

// 0x7100ee77c0
bool Unk_ee77c0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl == nullptr)
        return false;
    return Unk_ee77c0_State(impl) == 0xffffffff;
}

// 0x7100ee7830
Unk_ee72b0_ObjectRef Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl != nullptr) {
        if (index < 2)
            return impl->field_160[index];
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return Unk_ee72b0_ObjectRef();
}

// 0x7100ee7890
Unk_ee72b0_Ref Unk_ee7890(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_178 : Unk_ee72b0_Ref();
}

// 0x7100ee78c0
Unk_ee72b0_Ref Unk_ee78c0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl != nullptr)
        return impl->field_180;
    return Unk_ee72b0_Ref();
}
