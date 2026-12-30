// Scope: common
#include "gflib3/Unk_239a418.h"

using Unk_fb8e10_Ref = Unk_239a418_Ref<Unk_239a418>;

// What the weak reference leads to; its count is at +0x50.
struct Unk_27e1e60_Base {
    virtual void vf0();
    u8 _8[0x48];
};
class Unk_27e1e60 : public Unk_27e1e60_Base, public Unk_239a458 {
public:
    u8 _58[0x60];
    u8 field_b8[8];
};
PKMN_OFFSET_ASSERT(Unk_27e1e60, field_b8, 0xb8);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_23a0e68;
class Unk_2432540 : public Unk_239a418 {
public:
    void Unk_136b520(Unk_23a0e68* name);
};
struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b770;
struct Unk_762930;
struct Unk_768ef0;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);
u16 Unk_136b770_getField12c(const Unk_136b770* self);
class Unk_23a7aa8;
void Unk_76f7e0(Unk_23a7aa8* a0, void* a1);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
u32 Unk_7670a0_call(const Unk_762930* self);
bool Unk_768dd0(void* self);
bool Unk_767950(void* self, u32 a1);
u32 Unk_768ef0_call(const Unk_768ef0* self);

// What a member is like.
struct Unk_fb8e10_Values {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    bool field_c;
    bool field_d;
    u32 field_10;
    u32 field_14;
};

struct Unk_fb8e10_Self {
    u8 _0[0x90];
    u8 field_90[0xd0];
    Unk_fb8e10_Ref field_160;
    u16 field_168;
    Unk_fb8e10_Values field_16c;
    u32 _184;
    u8 field_188;
    u8 field_189;
    u8 _18a[0x96];
    void* field_220;
};
PKMN_OFFSET_ASSERT(Unk_fb8e10_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_fb8e10_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_fb8e10_Self, field_220, 0x220);

struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

void Unk_fb7340(void* a0, void* name, u8 a2, u8 a3, u16 a4, void* values);

inline void Unk_fb8e10_Show(Unk_fb8e10_Self* self, Unk_fb8e10_Ref name) {
    const u8 a = self->field_188;
    const u8 b = self->field_189;
    void* panel = self->field_90;
    const u16 c = self->field_168;
    Unk_fb8e10_Ref shown = name;
    Unk_fb7340(panel, &shown, a, b, c, &self->field_16c);
}

template <class T>
inline Unk_239a418_Ref<T> Unk_fb8e10_Locked(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>();
}

// Shows the player with the values of the member that `handle` leads to.
// 0x7100fb8e10
void Unk_fb8e10(void* a0, void* handle) {
    Unk_fb8e10_Self* self = static_cast<Unk_fb8e10_Self*>(a0);
    Unk_239a418_Ref<Unk_2432540> player = Unk_24ba4e0->field_1e8;
    player.m_ptr->Unk_136b520(reinterpret_cast<Unk_23a0e68*>(self->field_160.m_ptr));
    self->field_188 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.m_ptr));
    self->field_189 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player.m_ptr));
    self->field_168 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(player.m_ptr));
    Unk_27e1e60* member =
        Unk_fb8e10_Locked<Unk_27e1e60>(*static_cast<Unk_239a418_Handle**>(handle)).m_ptr;
    Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(self->field_220), member->field_b8);
    self->field_16c.field_0 = Unk_762930_call(static_cast<const Unk_762930*>(self->field_220));
    self->field_16c.field_4 = Unk_762940_call(static_cast<const Unk_762930*>(self->field_220));
    self->field_16c.field_8 = Unk_7670a0_call(static_cast<const Unk_762930*>(self->field_220));
    self->field_16c.field_c = Unk_768dd0(self->field_220);
    self->field_16c.field_d = Unk_767950(self->field_220, 2);
    self->field_16c.field_10 = Unk_768ef0_call(static_cast<const Unk_768ef0*>(self->field_220));
    self->field_16c.field_14 = 0;
    Unk_fb8e10_Show(self, self->field_160);
}
