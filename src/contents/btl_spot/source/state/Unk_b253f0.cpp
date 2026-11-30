// Scope: common
//
// The battle spot's "StateBtlSpotCasualMatchEntrance" state, Unk_23ce3d0
// (vtable 0x71023ce3e0), on Unk_23c93a0 (src/contents/btl_spot/source/state/
// Unk_b182f0.h): 0xc0 bytes, its constructor 0x7100acba00 (src/contents/
// btl_spot/source/state/Unk_acb8e0.cpp, which declares it as that constructor
// sees it). Its vf7 shows two references (+0xa8, +0xb0) it takes from the
// app. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

// The app's state (src/contents/btl_spot/source/state/Unk_afb530.cpp), as
// far as this state uses it: its type getter (out of line) and two of its
// references.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ac5b50
    Unk_239a418_Ref<Unk_239a418> Unk_afb660() const;
    Unk_239a418_Ref<Unk_239a418> Unk_afb760() const;
};

// The state's app, or null when there's none or it isn't one: the state's
// handle (+0x68) keeps the app's interface at +0x50, which gives its type.
static inline Unk_23cd4a8* Unk_b253f0_App(Unk_23f43c8* state) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(state->field_68.m_ptr);
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23cd4a8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23cd4a8*>(object);
    return nullptr;
}

class Unk_23ce3d0 : public Unk_23c93a0 {
public:
    Unk_23ce3d0(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce3d0() override;
    void vf7() override;
    u32 vf8() override;   // 0x7100b25580
    void vf9() override;  // 0x7100b25570

    u32 field_88;
    bool field_8c;
    u32 field_90;
    bool field_94;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_23ce3d0, 0xc0);

// 0x7100b253f0
void Unk_23ce3d0::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCasualMatchEntrance");
    field_a8 = Unk_b253f0_App(this)->Unk_afb760();
    field_b0 = Unk_b253f0_App(this)->Unk_afb660();
    UNK_CHECK(field_b0.m_ptr != nullptr);
    field_88 = 0;
}
