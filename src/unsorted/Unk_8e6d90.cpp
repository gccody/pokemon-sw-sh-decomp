// Scope: common
// A system message view (Unk_23f6218) shows one of its messages, by its hash.
// Placeholder names: rename once the class is known.
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_e7f7c0;
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

u64 Unk_e7f7c0_get(const Unk_e7f7c0* view);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_67d450(Unk_239a418* messages, u64* key, Unk_239a418* text);

// A message's hash (src/unsorted/Unk_8e6740.cpp).
struct Unk_8e6d90_Range {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_8e6d90_Range, 0x8);

// The view: which messages it uses and whether it showed one.
struct Unk_8e6d90_Self {
    u8 _0[0x6f8];
    u32 field_6f8;
    bool field_6fc;
};
PKMN_OFFSET_ASSERT(Unk_8e6d90_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_8e6d90_Self, field_6fc, 0x6fc);

// 0x71008e6d90
void Unk_8e6d90(void* a0, Unk_8e6d90_Range message) {
    Unk_8e6d90_Self* self = static_cast<Unk_8e6d90_Self*>(a0);
    Unk_23f6218* view = static_cast<Unk_23f6218*>(a0);
    Unk_239a418_Ref<Unk_e7eb10_Object> messages =
        Unk_e7eb10(Unk_e7f7c0_get(static_cast<const Unk_e7f7c0*>(a0)), self->field_6f8);
    if (messages.m_ptr == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> target = messages.m_ptr->field_60;
    if (target.m_ptr == nullptr)
        return;
    Unk_239a418_Ref<Unk_23a0e68> text(Unk_New().Create<Unk_23a0e68>(view->field_8, 0x100));
    Unk_67d450(target.m_ptr, &message.field_0, text.m_ptr);
    Unk_eb8930_Params params;
    params.field_10 = false;
    params.field_12 = true;
    params.field_11 = !self->field_6fc;
    params.field_8 = 0;
    params.field_0 = text.m_ptr;
    view->Unk_eb8930(params);
    self->field_6fc = true;
}
