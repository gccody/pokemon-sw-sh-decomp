// Scope: common
//
// What a frame's states share is made. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

// The second base of what the states share: without virtual functions, so its reference is cleared
// before the vtables are stored.
struct Unk_2426fc8_Mixin {
    Unk_239a418_Ref<Unk_239a418> field_60;
};

// What the states of a frame share.
class Unk_2426fc8 : public Unk_23f4318, public Unk_2426fc8_Mixin {
public:
    explicit Unk_2426fc8(void* frame) : Unk_23f4318(frame) {}
    ~Unk_2426fc8() override;
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;

    u32 field_68 = 0;
    u32 field_6c = 0;
    u32 field_70 = 0;
    Unk_239a418_Ref<Unk_239a418> field_78;
    u64 field_80 = 0;
};
PKMN_SIZE_ASSERT(Unk_2426fc8, 0x88);
PKMN_OFFSET_ASSERT(Unk_2426fc8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2426fc8, field_78, 0x78);

// The frame, as this function uses it.
struct Unk_1254d50_Self {
    u8 _0[0x2c8];
    Unk_239a418_Ref<Unk_239a418> field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_1254d50_Self, field_2c8, 0x2c8);

void* Unk_e7c160(void*);

// 0x7101254d50
void* Unk_1254d50(void* a0) {
    Unk_1254d50_Self* self = static_cast<Unk_1254d50_Self*>(a0);
    Unk_2426fc8* made =
        Unk_New().Create<Unk_2426fc8>(static_cast<Unk_239a418_Allocator*>(Unk_e7c160(self)), self);
    self->field_2c8 = Unk_239a418_Ref<Unk_239a418>(made);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = made->vf2();
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_2426fc8>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}
