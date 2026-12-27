// Scope: common
//
// The steps of the regulation download (src/unsorted/regulation/Unk_242ffd0.h): it asks for the
// online competitions, shows how far their regulations are, then what came of it. Placeholder
// names: rename once the classes are known.
#include "contents/common/framework.h"
#include "unsorted/regulation/Unk_242ffd0.h"

// The app.
struct Unk_13193c0;
struct Unk_13193e0;
struct Unk_13198e0_Self;
class Unk_242f8c8 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// Which regulation is chosen.
struct Unk_1321a80_Chosen {
    u8 _0[0x70];
    u32 field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1321a80_Chosen, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1321a80_Chosen, field_80, 0x80);
u64 Unk_13193c0_getField60(const Unk_13193c0* app);
void Unk_13193e0_setField6c(Unk_13193e0* app, u32 value);
void Unk_13198e0(Unk_13198e0_Self* app, Unk_239a418_Allocator* allocator);

// The view's functions, and the state's.
void Unk_1321240(void* view, bool);
void Unk_1321340_call(void* view, bool);
u32 Unk_1321380_call(void* view);
Unk_239a418_Ref<Unk_239a418> Unk_13213a0(void* view, u32 message);
u32 Unk_1321f90(void* state);
bool Unk_13223a0(void* state);

struct Unk_24ba5a8_Holder : public Unk_239a418 {
    u8 _60[0xc75 - 0x60];
    bool field_c75;  // the regulations are here
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Holder, field_c75, 0xc75);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_24ba5a8_Holder> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

namespace {

// The interface at +0x60 of a message view's list.
class Unk_1321a80_List {
public:
    virtual void vf0();
    virtual void vf1(bool);

    static Unk_1321a80_List* Unk_Of(const Unk_239a418_Ref<Unk_239a418>& list) {
        return reinterpret_cast<Unk_1321a80_List*>(reinterpret_cast<u8*>(list.m_ptr) + 0x60);
    }
};

inline void Unk_SetBusy(Unk_23f6218* view, bool busy) {
    Unk_1321a80_List::Unk_Of(view->field_5d0)->vf1(busy);
}

inline void Unk_ShowMessage(Unk_242ffd0* self, u32 message, bool a, bool b, bool c) {
    Unk_e806b0(self->field_80, true, true);
    Unk_ViewE807f0(self->field_80, false);
    Unk_eb8930_Params params;
    params.field_0 = Unk_13213a0(self->field_78, message).m_ptr;
    params.field_12 = c;
    params.field_11 = b;
    if (!a)
        params.field_10 = false;
    params.field_8 = 0;
    self->field_80->Unk_eb8930(params);
}

}  // namespace

// 0x7101321a80
u32 Unk_242ffd0::vf8() {
    switch (field_88) {
        case 0:
            field_88 = 1;
        case 1:
            if (Unk_239a418_Ref2<Unk_24ba5a8_Holder>(Unk_24ba5a8->field_90.m_ptr)
                    .m_ptr->field_c75) {
                Unk_ShowMessage(this, 1, true, true, false);
                field_88 = 7;
            } else {
                Unk_ShowMessage(this, 0, false, true, true);
                Unk_SetBusy(field_80, true);
                ++field_88;
            }
            break;
        case 2:
            switch (Unk_1321f90(this)) {
                case 1:
                    Unk_1321240(field_78, false);
                    field_88 = 4;
                    break;
                case 2:
                    Unk_SetBusy(field_80, false);
                    Unk_ShowMessage(this, 2, true, false, false);
                    ++field_88;
                    break;
            }
            break;
        case 3: {
            if (!field_80->Unk_IsDoneEb8e80())
                return 0;
            Unk_242f8c8* app = Unk_DynamicCast<Unk_242f8c8>(Unk_HandleObject(field_68));
            Unk_1321a80_Chosen* chosen = reinterpret_cast<Unk_1321a80_Chosen*>(
                Unk_13193c0_getField60(reinterpret_cast<const Unk_13193c0*>(app)));
            chosen->field_80 = 0;
            chosen->field_70 = 0;
            chosen->field_78.Reset();
            Unk_13193e0_setField6c(reinterpret_cast<Unk_13193e0*>(app), 3);
            return 1;
        }
        case 4:
            if (Unk_1321380_call(field_78) & 1)
                ++field_88;
            break;
        case 5:
            if (!Unk_13223a0(this))
                return 0;
            Unk_239a418_Ref2<Unk_24ba5a8_Holder>(Unk_24ba5a8->field_90.m_ptr).m_ptr->field_c75 =
                true;
            if (field_41bb9)
                ++field_88;
            else
                field_88 = 8;
            break;
        case 6:
            Unk_1321340_call(field_78, false);
            Unk_SetBusy(field_80, false);
            Unk_ShowMessage(this, 3, true, false, false);
            ++field_88;
            break;
        case 7: {
            if (!field_80->Unk_IsDoneEb8e80())
                return 0;
            Unk_242f8c8* app = Unk_DynamicCast<Unk_242f8c8>(Unk_HandleObject(field_68));
            Unk_13198e0(reinterpret_cast<Unk_13198e0_Self*>(app), field_8);
            Unk_13193e0_setField6c(reinterpret_cast<Unk_13193e0*>(app), 1);
            return 1;
        }
        case 8:
            Unk_1321340_call(field_78, false);
            Unk_SetBusy(field_80, false);
            Unk_ShowMessage(this, 1, true, false, false);
            field_88 = 7;
            break;
    }
    return 0;
}
