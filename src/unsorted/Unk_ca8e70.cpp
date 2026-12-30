// Scope: common
//
// The pose an object is seen from: its follower's when it has one, else its own.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"

struct alignas(16) Unk_ca8e70_Vector {
    u64 x = 0, y = 0;
};
struct Unk_ca8e70_Pose {
    Unk_ca8e70_Vector field_0;
    Unk_ca8e70_Vector field_10;
    Unk_ca8e70_Vector field_20;
    u32 field_30 = 0;
};
PKMN_SIZE_ASSERT(Unk_ca8e70_Pose, 0x40);

class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4008 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }

    u8 _60[0x340];
    Unk_ca8e70_Pose field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3a0, 0x3a0);

class Unk_23e9640 : public Unk_239a418 {
public:
    u8 _60[0x340];
    Unk_ca8e70_Pose field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_3a0, 0x3a0);

struct Unk_ca8e70_Self {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[8];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_ca8e70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca8e70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ca8e70_Self, field_68, 0x68);

Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* self);

namespace {
inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
inline Unk_239a418_Ref<Unk_23e4008> Unk_Follower(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23e4008>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23e4008>();
}
}  // namespace

// 0x7100ca8e70
Unk_ca8e70_Pose Unk_ca8e70(void* a0) {
    Unk_ca8e70_Self* self = static_cast<Unk_ca8e70_Self*>(a0);
    Unk_ca8e70_Pose pose;
    if (self->field_68 && Unk_IsAlive(self->field_58))
        pose = Unk_Follower(self->field_58).m_ptr->field_3a0;
    else if (Unk_IsAlive(self->field_50))
        pose = Unk_946e90(&self->field_50).m_ptr->field_3a0;
    return pose;
}
