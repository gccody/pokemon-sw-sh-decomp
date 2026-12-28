// Scope: common
//
// The step of a state (vtable 0x7102404f88) that goes on to "DetermineRegulation". Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_60cb50.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

struct Unk_fd80b0;
struct Unk_fd8130;
struct Unk_fd85c0;
struct Unk_ffd350;
struct Unk_ffd7b0;
struct Unk_ffd7c0;
struct Unk_ffd7d0;
class Unk_24067f8;
class Unk_2404b58 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The menu.
struct Unk_24032c0 {
    u8 _0[0x78];
    s32 field_78;
    u8 _7c[0x3c];
    u32 field_b8;
    u32 Unk_Answer() const { return field_b8; }
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

// The owner of the state's object, at +0x68 of the base.
struct Unk_fde570_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fde570_Owner, field_60, 0x60);

bool Unk_10014e0(void* session);
bool Unk_fcb060(void* target, u32 choice);
bool Unk_fd8130_check(const Unk_fd8130* self);
s32 Unk_fd80e0_addCount(Unk_fd7eb0* self);
s32 Unk_fd8110_getCount(const Unk_fd7eb0* self);
void Unk_fd85c0_set(const Unk_fd85c0* self, u8 value);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
bool Unk_ffd350_isCurrent(const Unk_ffd350* self, u8 index);
bool Unk_ffd3c0(void* self, u8 index);
bool Unk_ffd430(void* self, u8 index, bool a2);
bool Unk_ffd790(void* self, u16 index);
bool Unk_ffd7b0_check(const Unk_ffd7b0* self);
u64 Unk_ffd7c0_getField110(const Unk_ffd7c0* self);
void Unk_ffd7d0_clearField110(Unk_ffd7d0* self);
u8 Unk_ffd390(void* self, u8 index);

class Unk_2404f78 : public Unk_23f43c8 {
public:
    u32 vf8() override;

    Unk_fd7eb0* Unk_GetPage();
    bool Unk_Quit();

    s32 field_78;
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_fd7eb0* field_90;
    bool field_98;
};
PKMN_SIZE_ASSERT(Unk_2404f78, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2404f78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2404f78, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2404f78, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2404f78, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2404f78, field_98, 0x98);

// The object that is the page, found through the owner's list of types.
inline Unk_fd7eb0* Unk_2404f78::Unk_GetPage() {
    if (field_68.m_ptr == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_fde570_Owner*>(field_68.m_ptr)->field_60;
    if (object == nullptr || !Unk_IsKind<Unk_2404b58>(object->vf_type()))
        return nullptr;
    return reinterpret_cast<Unk_fd7eb0*>(reinterpret_cast<u8*>(object) - 0x50);
}

inline bool Unk_2404f78::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_90));
    info.field_8 = field_78;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_90, info);
    Unk_fd8060_setName(field_90, "ConfirmQuit");
    return true;
}

// 0x7100fde570
u32 Unk_2404f78::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_88);
    Unk_24067f8* session = Unk_60cb50<Unk_24067f8>(field_80);
    if (menu == nullptr || session == nullptr) {
        Unk_fd8060_setName(Unk_GetPage(), "Error");
        return true;
    }
    if (Unk_10014e0(session)) {
        Unk_fd8060_setName(field_90, "AnyoneLeftNotice");
        return true;
    }
    if (menu->Unk_Answer() == 0xc)
        return Unk_Quit();
    switch (field_78) {
        case 0:
            Unk_fd80e0_addCount(field_90);
            Unk_ffd7d0_clearField110(reinterpret_cast<Unk_ffd7d0*>(session));
            {
                const u8 value = Unk_ffd390(session, Unk_fd8110_getCount(field_90));
                Unk_fd85c0_set(reinterpret_cast<const Unk_fd85c0*>(field_90), value);
            }
            field_78 = 1;
            break;
        case 1: {
            const bool current = Unk_ffd350_isCurrent(reinterpret_cast<const Unk_ffd350*>(session),
                                                      Unk_fd8110_getCount(field_90));
            field_98 = current;
            if (!current) {
                if (Unk_fcb060(menu, 8))
                    field_78 = 7;
            } else if (Unk_fcb060(menu, 5)) {
                field_78 = 2;
            }
            break;
        }
        case 2:
            if (menu->Unk_Answer() == 1) {
                if (Unk_fd8130_check(reinterpret_cast<const Unk_fd8130*>(field_90))) {
                    if (Unk_fcb060(menu, 6))
                        field_78 = 3;
                } else if (Unk_fcb060(menu, 7)) {
                    field_78 = 4;
                }
            }
            break;
        case 3:
            if (menu->Unk_Answer() == 1) {
                if (Unk_fcb060(menu, 7))
                    field_78 = 4;
            }
            break;
        case 4:
            switch (menu->Unk_Answer()) {
                case 2:
                    if (Unk_fcb060(menu, 0))
                        field_78 = 5;
                    break;
                case 3:
                    if (Unk_fcb060(menu, 0))
                        field_78 = 6;
                    field_78 = 6;  // whether it could or not
                    break;
                case 4:
                    return Unk_Quit();
            }
            break;
        case 5:
            if (Unk_ffd430(session, Unk_fd8110_getCount(field_90), true))
                field_78 = 8;
            break;
        case 6:
            if (Unk_ffd430(session, Unk_fd8110_getCount(field_90), false))
                field_78 = 8;
            break;
        case 7:
            if (Unk_ffd3c0(session, Unk_fd8110_getCount(field_90)))
                field_78 = 8;
            break;
        case 8:
            if (Unk_ffd790(session, Unk_fd8110_getCount(field_90))) {
                if (Unk_ffd7b0_check(reinterpret_cast<const Unk_ffd7b0*>(session))) {
                    field_78 = 0xb;
                } else if (field_98) {
                    field_78 = 9;
                } else if (Unk_fcb060(menu, 9)) {
                    field_78 = 0xa;
                }
            }
            break;
        case 10:
            if (menu->Unk_Answer() == 1)
                field_78 = 0;
            break;
        case 9:
            field_78 = 0;
            break;
        case 11:
            Unk_ffd7c0_getField110(reinterpret_cast<const Unk_ffd7c0*>(session));
            Unk_fd8060_setName(Unk_GetPage(), "DetermineRegulation");
            return true;
    }
    return false;
}
