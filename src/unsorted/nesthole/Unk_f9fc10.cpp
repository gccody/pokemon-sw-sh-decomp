// Scope: common
//
// The start of a den's app (0x7100f9fc10).
#include "contents/common/app_start.h"
#include "unsorted/nesthole/Unk_fa2190.h"

class Unk_2402ab0 : public Unk_23f4660 {};
// What two of the app's references are.
class Unk_2402d18 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x228 - 0x60];
    bool field_228;
    u32 field_22c;
};
class Unk_2401e68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u32 field_60;
    u32 field_64;
};
// The object a handle refers to, as a T (gflib3/Unk_Lock.h; its instances are
// elsewhere); none without a handle.
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
template <class T>
inline Unk_239a418_Ref<T> Unk_LockIf(const Unk_Ref& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(reinterpret_cast<Unk_239a418_Handle*>(handle.m_ptr));
}
struct Unk_f9fc10_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_2402180_Refs field_700;
};
PKMN_OFFSET_ASSERT(Unk_f9fc10_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_f9fc10_Self, field_700, 0x700);
void* Unk_f9fff0(void* app);
void Unk_fb8420(Unk_2402d18* self, Unk_239a418_Ref<Unk_239a418> a1);
void Unk_ebb020(void* view, u64 name);

// 0x7100f9fc10
void Unk_f9fc10(Unk_f9fc10_Self* self) {
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_f9fff0(self);
    Unk_2402180* data = Unk_AppData<Unk_2402180>(self);
    UNK_CHECK(data != nullptr);
    data->Unk_fa21e0(self->field_700);
    Unk_LoadMessages(self, "common/nest.dat");
    Unk_239a418_Ref<Unk_2402d18> hole = Unk_LockIf<Unk_2402d18>(self->field_700.field_8);
    Unk_fb8420(hole.m_ptr, Unk_Ref(self->field_700.field_0.m_ptr));
    hole.m_ptr->field_22c = 0;
    hole.m_ptr->field_228 = true;
    Unk_AddView<Unk_2402ab0>(self, "View_NestHole");
    Unk_AddView<Unk_23f6118>(self, "View_Optionbar");
    Unk_AddView<Unk_23f6218>(self, "View_SystemMessage");
    Unk_239a418_Ref<Unk_23f64b0> tips = Unk_AddView<Unk_23f64b0>(self, "TipsView");
    Unk_ebb020(tips.m_ptr, 0x7cf4f4428aa3e5d1);
    Unk_LockIf<Unk_2401e68>(self->field_700.field_0).m_ptr->field_64 = 0;
}
