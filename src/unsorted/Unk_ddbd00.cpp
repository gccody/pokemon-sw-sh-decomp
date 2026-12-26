// Scope: common
// Part of a step (src/unsorted/lifted/Unk_dcb030.cpp calls it): what shows that the time is up.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23f05a8 : public Unk_27effd0 {};

struct Unk_e3dfe0;
struct Unk_e3dfe0_arg1;
void Unk_14a91c0(void* view, bool a1);
void Unk_e3dfe0_set(Unk_e3dfe0* view, const Unk_e3dfe0_arg1* name);

void Unk_e3e490(void* view, void* name, u64 a2);
void Unk_e3ece0(void* view, u32 a1);
void Unk_e3ed90(void* view, s32 a1, u32 a2);
struct Unk_e3e3b0;
bool Unk_e3e3b0_check(const Unk_e3e3b0* view);
s32 Unk_e3ee80(void* view);

struct Unk_ddbd00_View {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_View, field_68, 0x68);

// A name's hash.
struct Unk_ddbd00_Name {
    u64 field_0;
};
struct Unk_ddbd00_Views {
    void Unk_Play(const u64& name) {
        if (field_20 != nullptr)
            Unk_e3dfe0_set(reinterpret_cast<Unk_e3dfe0*>(field_20),
                           reinterpret_cast<const Unk_e3dfe0_arg1*>(&name));
    }

    void Unk_Choose(const Unk_ddbd00_Name& name) {
        if (field_20 != nullptr)
            Unk_e3e490(field_20, const_cast<Unk_ddbd00_Name*>(&name), 1);
        if (field_20 != nullptr)
            Unk_e3ece0(field_20, 1);
        if (field_20 != nullptr)
            Unk_e3ed90(field_20, 1, 1);
    }
    void Unk_Set(const Unk_ddbd00_Name& name, u64 a2) {
        if (field_20 != nullptr)
            Unk_e3e490(field_20, const_cast<Unk_ddbd00_Name*>(&name), a2);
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
    u8 _0[0x318];
    u64 field_318;
    u8 _320[0x420 - 0x320];
    Unk_ddbd00_Views field_420;
    u8 _448[0x4a0 - 0x448];
    u32 field_4a0;
    u32 field_4a4;
    u8 _4a8[0x758 - 0x4a8];
    u32 field_758;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_Data, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ddbd00_Data, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_ddbd00_Data, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_ddbd00_Data, field_758, 0x758);

class Unk_ddbd00_System : public Unk_239a418 {
public:
    u8 _60[8];
    Unk_ddbd00_Data* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddbd00_System, field_68, 0x68);

struct Unk_ddbd00_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x98 - 0x6c];
    u32 field_98;
    u32 field_9c;
    bool field_a0;
    bool field_a1;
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

// 0x7100ddb680
bool Unk_ddb680(void* a0) {
    Unk_ddbd00_Self* self = static_cast<Unk_ddbd00_Self*>(a0);
    Unk_ddbd00_System* system;
    {
        Unk_239a418_Ref<Unk_ddbd00_System> reference = Unk_dcaa80();
        system = reference.m_ptr;
    }
    u32 state = self->field_68;
    Unk_ddbd00_Data* data = system->field_68;
    Unk_ddbd00_Views* views = &data->field_420;
    switch (state) {
        case 0:
            if (self->field_9c == 1)
                self->field_68 = 5;
            else
                self->field_68 = 1;
            break;
        case 1:
            Unk_ddc2f0(views, 0x3c, false);
            data->field_420.Unk_Play(0xce67efe68feb81bb);
            ++self->field_68;
            break;
        case 2:
            if (data->field_420.field_20 == nullptr ||
                !Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(data->field_420.field_20)))
                return false;
            data->field_420.Unk_Set(Unk_ddbd00_Name{0xe5c22b98884b7c5d}, 0);
            data->field_420.Unk_Choose(Unk_ddbd00_Name{0xe5c22898884b7744});
            ++self->field_68;
            break;
        case 3:
            if (data->field_420.field_20 == nullptr ||
                !Unk_e3e3b0_check(reinterpret_cast<const Unk_e3e3b0*>(data->field_420.field_20)))
                return false;
            self->field_a1 = data->field_420.field_20 != nullptr
                                 ? Unk_e3ee80(data->field_420.field_20) == 0
                                 : true;
            data->field_420.Unk_Close();
            ++self->field_68;
            break;
        case 4:
            if (data->field_420.field_20 != nullptr && !Unk_e3e3e0(data->field_420.field_20))
                return false;
            if (!self->field_a1)
                return true;
            ++self->field_68;
            break;
        case 5:
            Unk_ddc2f0(views, 0x29, false);
            data->field_420.Unk_Play(0xce67eee68feb8008);
            ++self->field_68;
            break;
        case 6:
            if (data->field_420.field_20 == nullptr ||
                !Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(data->field_420.field_20)) ||
                !Unk_ea4760(Unk_ea3d10_getField70Ptr(Unk_24ba608), 0x3002000000000))
                return false;
            data->field_420.Unk_Close();
            ++self->field_68;
            break;
        case 7:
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

struct Unk_c9f940_Result {
    Unk_27effd0* Unk_At(u64 index) const {
        return index < static_cast<u64>(field_210 - field_208) ? field_208[index] : nullptr;
    }

    u8 _0[0x208];
    Unk_27effd0** field_208;
    Unk_27effd0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
extern Unk_c9f940_Manager* Unk_27d6158;

class Unk_136b580;
struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern u64 Unk_24ba638;

void Unk_14ab0c0(u64, u64);
void Unk_c43ed0(u64, u32, u32, u32);
bool Unk_c44310(u64, u32);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
u32 Unk_dcd3f0(u32);
u32 Unk_136b7c0(Unk_136b580* self, u32 value);
void Unk_ddc480(void*);
void Unk_ddc8f0(void* views, u32 count);
void Unk_ddc9f0(void* views);

inline u32 Unk_ddbe80_GetCount() {
    if (Unk_dcaa80().m_ptr == nullptr)
        return 0;
    return Unk_dcaa80().m_ptr->field_68->field_758;
}

// 0x7100ddbe80
bool Unk_ddbe80(void* a0) {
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
            float32x4_t from = {0.0f, 0.0f, 0.0f, 0.0f};
            float32x4_t to = {0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to),
                       data->field_4a0, false, true);
            if (system->field_68->field_318 != 0)
                Unk_14ab0c0(system->field_68->field_318,
                            reinterpret_cast<u64>(Unk_AddressOf<u64>(0x3e9e9a68946fff0e)));
            self->field_98 = 0;
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Stop_bgm_or_st_sys03")));
            ++self->field_68;
            break;
        }
        case 1: {
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            Unk_c9f940_Result* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
            u32 count = player->field_210 - player->field_208;
            for (u32 i = 0; i < count; ++i) {
                Unk_239a498& part = *player->Unk_At(i);
                if (Unk_61a530<Unk_23f05a8>(&part))
                    reinterpret_cast<Unk_23f05a8*>(reinterpret_cast<u64>(&part) - 0x50)->field_69 =
                        true;
            }
            u32 amount = Unk_dcd3f0(Unk_ddbe80_GetCount());
            if (amount == 0) {
                self->field_98 = 0;
                self->field_68 = 4;
                return false;
            }
            void* views = &data->field_420;
            Unk_239a418_Ref<Unk_239a418> object = Unk_24ba4e0->field_1e8;
            Unk_136b7c0(reinterpret_cast<Unk_136b580*>(object.m_ptr), amount);
            Unk_ddc2f0(views, 0x3c, true);
            Unk_ddc8f0(views, amount);
            Unk_ddc9f0(views);
            data->field_420.Unk_Play(0xe698def524a639af);
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                       Unk_AddressOf(Unk_5cfaf0_Name("Play_SS_Common_get_watt")));
            ++self->field_68;
            break;
        }
        case 2:
            if (data->field_420.field_20 == nullptr ||
                !Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(data->field_420.field_20)) ||
                !Unk_ea4760(Unk_ea3d10_getField70Ptr(Unk_24ba608), 0x3002000000000))
                return false;
            data->field_420.Unk_Close();
            ++self->field_68;
            break;
        case 3:
            if (data->field_420.field_20 == nullptr || Unk_e3e3e0(data->field_420.field_20))
                self->field_68 = 5;
            break;
        case 4:
            if (self->field_98 >= 30) {
                self->field_68 = 5;
                return false;
            }
            ++self->field_98;
            break;
        case 5:
            Unk_c43ed0(Unk_24ba638, 0, 0, data->field_4a4);
            Unk_ddc480(system->field_68);
            ++self->field_68;
            break;
        case 6:
            if (!Unk_c44310(Unk_24ba638, 0))
                return false;
            ++self->field_68;
            break;
        default:
            return true;
    }
    return false;
}
