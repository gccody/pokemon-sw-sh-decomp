// Scope: common
// A field object's vf10: which of two names it asks the system for depends on an object it finds.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

struct Unk_d103d0_Kind : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType();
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
    u8 _60[0x390 - 0x60];
    u64 field_390;
};
const Unk_239a418_Type* Unk_13f67a0();
inline const Unk_239a418_Type* Unk_d103d0_Kind::Unk_GetType() {
    return Unk_13f67a0();
}
struct Unk_27d6158_Data {
    u8 _0[0xb0];
    std::vector<Unk_239a418*> field_b0;
};
extern Unk_27d6158_Data* Unk_27d6158;

struct Unk_d103d0_Self : Unk_23dcdd0 {
    u8 _4b0[0x584 - 0x4b0];
    s32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_d103d0_Self, field_584, 0x584);

template <class T>
inline T* Unk_Cast(Unk_239a418* object) {
    Unk_239a498& interface = *object;
    return Unk_IsKind<T>(interface.vf_type()) ? &static_cast<T&>(interface) : nullptr;
}

inline Unk_d103d0_Kind* Unk_d103d0_Find() {
    for (Unk_239a418* const& object : Unk_27d6158->field_b0) {
        Unk_d103d0_Kind* found = Unk_Cast<Unk_d103d0_Kind>(object);
        if (found == nullptr || static_cast<Unk_d103d0_Kind*>(object)->vf17())
            continue;
        return found;
    }
    return nullptr;
}
inline void Unk_d103d0_Look(Unk_d103d0_Self* self) {
    if (Unk_d103d0_Kind* found = Unk_d103d0_Find())
        self->field_584 = found->field_390 != 0xb0001ebe455a1729;
}

// 0x7100d103d0
bool Unk_d103d0(void* a0, void* allocator, bool flag) {
    Unk_d103d0_Self* self = static_cast<Unk_d103d0_Self*>(a0);
    if (!self->Unk_23dcdd0::vf10(allocator, flag))
        return false;
    Unk_d103d0_Look(self);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    s32 kind = self->field_584;
    const u64* id = Unk_b334c0(system.m_ptr, 0x18);
    if (flag) {
        Unk_b334e0_Names names = {0x68c3754f4bf8081a,
                                  kind == 0 ? 0x87f11d50fe45320c : 0xe7de547dcb3f5af3, 0, 0};
        u64 value = *id;
        Unk_b334e0_Ask(
            system.m_ptr, 0,
            Unk_b334e0_Arg(static_cast<Unk_239a418_Allocator*>(allocator), names, value, 1,
                           Unk_23d8db0_TakeRef(self->vf2()),
                           reinterpret_cast<const Unk_b334e0_Pair&>(self->field_190), 0));
    }
    return true;
}
