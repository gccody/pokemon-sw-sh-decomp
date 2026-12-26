// Scope: common
// Part of a step (src/unsorted/lifted/Unk_dcb030.cpp calls it): what shows that the time is up.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e3dfe0;
struct Unk_e3dfe0_arg1;
void Unk_14a91c0(void* view, bool a1);
void Unk_e3dfe0_set(Unk_e3dfe0* view, const Unk_e3dfe0_arg1* name);

struct Unk_ddbd00_View {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_View, field_68, 0x68);

struct Unk_ddbd00_Views {
    void Unk_Play(const u64& name) {
        if (field_20 != nullptr)
            Unk_e3dfe0_set(reinterpret_cast<Unk_e3dfe0*>(field_20),
                           reinterpret_cast<const Unk_e3dfe0_arg1*>(&name));
    }

    void Unk_Close() {
        if (field_20 != nullptr) {
            Unk_14a91c0(field_20->field_68, true);
            field_8 = true;
            field_9 = true;
        }
    }

    u8 _0[8];
    bool field_8;
    bool field_9;
    u8 _a[0x20 - 0xa];
    Unk_ddbd00_View* field_20;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_Views, field_20, 0x20);

struct Unk_ddbd00_Data {
    u8 _0[0x420];
    Unk_ddbd00_Views field_420;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_Data, field_420, 0x420);

class Unk_ddbd00_System : public Unk_239a418 {
public:
    u8 _60[8];
    Unk_ddbd00_Data* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_System, field_68, 0x68);

struct Unk_ddbd00_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0xa0 - 0x6c];
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_Self, field_a0, 0xa0);

struct Unk_24ba4f0_Sound {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Sound* Unk_24ba4f0;
struct Unk_ea3d10;
extern Unk_ea3d10* Unk_24ba608;
struct Unk_23a8100_Self;
struct Unk_e3e3c0;

Unk_239a418_Ref<Unk_ddbd00_System> Unk_dcaa80();
void Unk_ddc2f0(void* views, u32 a1, bool a2);
bool Unk_e3e3c0_call(const Unk_e3e3c0* view);
bool Unk_e3e3e0(void* view);
void Unk_794330(Unk_23a8100_Self* sound, const void* name);
u8* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
bool Unk_ea4760(const void* input, u64 buttons);

template <class T>
inline const void* Unk_AddressOf(const T& value) {
    return &value;
}

inline void Unk_Play(const Unk_5cfaf0_Name& sound) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &sound);
}

// 0x7100ddbd00
bool Unk_ddbd00(void* a0) {
    Unk_ddbd00_Self* self = static_cast<Unk_ddbd00_Self*>(a0);
    Unk_ddbd00_System* system;
    {
        Unk_239a418_Ref<Unk_ddbd00_System> reference = Unk_dcaa80();
        system = reference.m_ptr;
    }
    u32 state = self->field_68;
    Unk_ddbd00_Data* data = system->field_68;
    switch (state) {
        case 0: {
            Unk_ddc2f0(&data->field_420, 0x29, false);
            data->field_420.Unk_Play(0xce6481e68fe890fa);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_UI_Lcircuit_TimeUp")));
            ++self->field_68;
            break;
        }
        case 1:
            if (data->field_420.field_20 == nullptr ||
                !Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(data->field_420.field_20)) ||
                !Unk_ea4760(Unk_ea3d10_getField70Ptr(Unk_24ba608), 0x3002000000000))
                return false;
            data->field_420.Unk_Close();
            ++self->field_68;
            break;
        case 2:
            if (data->field_420.field_20 != nullptr && !Unk_e3e3e0(data->field_420.field_20))
                return false;
            ++self->field_68;
            break;
        default:
            self->field_a0 = true;
            self->field_68 = 0;
            return false;
    }
    return false;
}
