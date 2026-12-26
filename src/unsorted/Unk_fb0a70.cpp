// Scope: common
#include "gflib3/Unk_239a418.h"

// What the owner's weak references lead to. The first one's count is at +0x50.
struct Unk_27e1e60_Base {
    virtual void vf0();
    u8 _8[0x48];
};
class Unk_27e1e60 : public Unk_27e1e60_Base, public Unk_239a458 {};
class Unk_2401e68 : public Unk_239a418 {
public:
    u8 _60[0x310];
    Unk_239a418_Ref<Unk_239a418> field_370;
    u8 _378[0x10];
    u8 field_388[8];
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_388, 0x388);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_e807f0;
struct Unk_fb0a70_Scene {
    u8 _0[0xb40];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_fb0a70_Scene, field_b40, 0xb40);
struct Unk_fb0a70_Self {
    u8 _0[0x7c];
    u32 field_7c;
    Unk_239a418_Handle* field_80;
    u8 _88[0x20];
    Unk_239a418_Handle* field_a8;
    u8 _b0[0x2c0];
    Unk_fb0a70_Scene* field_370;
};
PKMN_OFFSET_ASSERT(Unk_fb0a70_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb0a70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fb0a70_Self, field_370, 0x370);

void Unk_101d670(void* a0, void* a1);
void Unk_f9ea40(void* a0);
bool Unk_eba100(void* a0);
void Unk_eb6230(Unk_e807f0* a0, u32 a1);
void Unk_e807f0_call(Unk_e807f0* a0, bool a1);

template <class T>
inline Unk_239a418_Ref<T> Unk_fb0a70_Locked(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>();
}
template <class T>
inline T* Unk_fb0a70_AddressOf(T&& value) {
    return &value;
}

// Goes on after an answer: starts what it leads to, or picks the state for it.
// 0x7100fb0a70
void Unk_fb0a70(void* a0, u32 answer) {
    Unk_fb0a70_Self* self = static_cast<Unk_fb0a70_Self*>(a0);
    switch (answer) {
        case 0: {
            {
                Unk_239a418_Ref<Unk_27e1e60> target =
                    Unk_fb0a70_Locked<Unk_27e1e60>(self->field_a8);
                Unk_27e1e60* to = target.m_ptr;
                Unk_101d670(to, Unk_fb0a70_AddressOf(Unk_239a418_Ref<Unk_239a418>(
                                    Unk_Lock<Unk_2401e68>(self->field_80).m_ptr->field_370)));
            }
            {
                Unk_239a418_Ref<Unk_2401e68> owner = Unk_fb0a70_Locked<Unk_2401e68>(self->field_80);
                Unk_f9ea40(owner.m_ptr->field_388);
            }
            if (self->field_370->field_b40 != nullptr && Unk_eba100(self->field_370->field_b40)) {
                self->field_7c = 2;
                break;
            }
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_370), 0);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_370), false);
            self->field_7c = 1;
            break;
        }
        case 1:
            self->field_7c = 8;
            break;
        case 2:
            self->field_7c = 9;
            break;
    }
}
