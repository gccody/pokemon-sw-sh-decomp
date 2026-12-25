// Scope: common
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_b2b110/Unk_23d2148.h"

void Unk_b90450(void*);
void Unk_b91cd0(Unk_23d2148* self);

struct Unk_599d40_Result {
    bool field_0;
    u32 field_4;
};
Unk_599d40_Result Unk_599d40(void* self, const u64* key);
void Unk_59a7f0(void* self, void* name, void* from, f32, f32);

class Unk_59b2d0;
class Unk_59b2e0;
void Unk_59b2d0_clearField402(Unk_59b2d0* self);
bool Unk_59b2e0_getField402(const Unk_59b2e0* self);

static inline bool Unk_b91900_IsSet(Unk_23982a8* model) {
    return Unk_59b2e0_getField402(reinterpret_cast<const Unk_59b2e0*>(model));
}

static const Unk_5cfad0_Literal Unk_23d2320("mouth");
static const Unk_5cfad0_Literal Unk_23d2338("mouth01");

// Turns field_5f0 on or off, and with it what object 5's model does: on, it
// goes from "mouth" to "mouth01" when asked to, and its handle is kept in
// field_6a0; off, the handle is let go of.
// 0x7100b91900
void Unk_b91900(void* a0, u32 a1, u32 a2) {
    Unk_23d2148* self = static_cast<Unk_23d2148*>(a0);
    self->field_5f0 = a1 & 1;
    Unk_b90450(self);
    Unk_b91cd0(self);
    Unk_239a418_Ref<Unk_b7c4f0_Object> object = Unk_23d2148_ObjectOf(self, 5);
    if (object.Get() == nullptr)
        return;
    Unk_239a418_Ref<Unk_b7c4f0_Object> view(
        reinterpret_cast<Unk_b7c4f0_Object*>(Unk_23d2148_As<Unk_23d2728>(*object.Get())));
    if (!Unk_23d2148_IsAlive(view.Get()->vf26()))
        return;
    Unk_239a418_Ref<Unk_23982a8> model = Unk_23d2148_LockIn<Unk_23982a8>(view.Get()->vf26());
    if (model.Get() == nullptr)
        return;
    if (self->field_5f0) {
        if (Unk_b91900_IsSet(model.Get()))
            return;
        if (a2 & 1) {
            const Unk_5cfad0_Literal from = Unk_23d2320;
            Unk_599d40_Result r = Unk_599d40(
                model.Get(), &static_cast<const Unk_5cfaf0_Name&>(from.Unk_5cfad0()).field_0);
            if (r.field_0) {
                const Unk_5cfad0_Literal to = Unk_23d2338;
                Unk_59a7f0(model.Get(),
                           const_cast<Unk_5cfaf0_Name*>(
                               &static_cast<const Unk_5cfaf0_Name&>(to.Unk_5cfad0())),
                           &r, 1.0f / 6.0f, 5.0f);
            }
        }
        self->field_6a0 = Unk_23d2148_Handle(model.Get()->m_handle);
    } else {
        self->field_6a0.Reset();
        if (Unk_b91900_IsSet(model.Get()))
            Unk_59b2d0_clearField402(reinterpret_cast<Unk_59b2d0*>(model.Get()));
    }
}
