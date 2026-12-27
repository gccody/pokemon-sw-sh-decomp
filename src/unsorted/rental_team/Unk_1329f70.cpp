// Scope: common
//
// The start of the rental teams' state that shows the five teams: it takes the app's objects and
// looks its views up by name. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/common/views.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/rental_team/Unk_LockRef.h"

struct Unk_132b470;
struct Unk_132cb10 {
    u8 _0[0x220];
};
PKMN_SIZE_ASSERT(Unk_132cb10, 0x220);
class Unk_2430578 : public Unk_239a418 {};
void Unk_13292a0(void*, u32);
void Unk_132a3d0(void*);
void Unk_132b470_call(const Unk_132b470*, bool);
void Unk_132cb10_set(Unk_132cb10*, u64 messages, u64 view);
bool Unk_eba100(void*);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb75e0(u64 bar);

// The app's data.
class Unk_24308a8 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_239a418_Ref<Unk_239a418> Unk_132c350() const;
    Unk_239a418_Ref<Unk_239a418> Unk_132c390() const;
};
// The view that shows the choices.
class Unk_24306f8 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

struct Unk_1329f70_Tips {
    u8 _0[0xb40];
    void* field_b40;  // the picker
};
PKMN_OFFSET_ASSERT(Unk_1329f70_Tips, field_b40, 0xb40);

class Unk_1329f70_State : public Unk_23f43c8 {
public:
    void Unk_SetState(u32 state) {
        field_80 = state;
        if (state == 1) {
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_2c8), 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_2c8), false);
        }
        Unk_132b470_call(reinterpret_cast<const Unk_132b470*>(field_98), state != 1);
        if (field_80 == 2)
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(field_98), false);
    }
    bool Unk_Has() const {
        return field_2c8->field_b40 != nullptr && Unk_eba100(field_2c8->field_b40);
    }

    bool field_78;
    u32 field_7c;
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_24306f8* field_98;
    Unk_132cb10 field_a0;  // the messages
    Unk_23f6118* field_2c0;
    Unk_1329f70_Tips* field_2c8;
    bool field_2d0;
    bool field_2d1;
};
PKMN_OFFSET_ASSERT(Unk_1329f70_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1329f70_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1329f70_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1329f70_State, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1329f70_State, field_2d1, 0x2d1);

template <class T>
inline Unk_239a418_Ref<T> Unk_1329f70_Lock(const Unk_239a418_Ref<Unk_239a418>& handle) {
    return Unk_LockRef<T>(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(handle));
}

template <class T, size_t N>
inline T* Unk_FindView(Unk_a7bb80_Views* views, const char (&name)[N]) {
    return views->Unk_a7bb80<T>(name);
}

// 0x7101329f70
void Unk_1329f70(Unk_1329f70_State* self) {
    Unk_24308a8* data = Unk_DynamicCast<Unk_24308a8>(Unk_HandleObject(self->field_68));
    self->field_88 = data->Unk_132c350();
    self->field_90 = data->Unk_132c390();
    Unk_a7bb80_Views* views = Unk_StateViews(self);
    self->field_98 = Unk_FindView<Unk_24306f8>(views, "ViewSelectMode");
    Unk_132cb10_set(&self->field_a0, reinterpret_cast<const u64*>(views)[0xb0 / 8],
                    reinterpret_cast<u64>(views->Unk_a7bb80<Unk_23f6218>("View_SystemMessage")));
    self->field_2c0 = Unk_FindView<Unk_23f6118>(views, "View_OptionBar");
    self->field_2c8 =
        reinterpret_cast<Unk_1329f70_Tips*>(views->Unk_a7bb80<Unk_23f64b0>("TipsView"));
    self->field_2d1 = !self->Unk_Has();
    self->field_2d0 = true;
    if (!(!self->field_2d1)) {
        Unk_eb75e0(reinterpret_cast<u64>(self->field_2c0));
        Unk_13292a0(Unk_1329f70_Lock<Unk_2430578>(self->field_90).m_ptr, 0);
    } else {
        Unk_132a3d0(self);
        Unk_13292a0(Unk_1329f70_Lock<Unk_2430578>(self->field_90).m_ptr, 1);
    }
    Unk_eb7730(self->field_2c0);
    self->Unk_SetState(0);
}
