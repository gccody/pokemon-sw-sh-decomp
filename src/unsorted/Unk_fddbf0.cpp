// Scope: common
// The update of the state "ConfirmQuit": whether it's done.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

struct Unk_fd80a0;
class Unk_24067f8;

struct Unk_24032c0 {
    u8 _0[0xb8];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

class Unk_2404b58 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcb060(void* target, u32 choice);
Unk_fd7eb0_Info Unk_fd81f0_getInfo(const Unk_fd7eb0* self);
void Unk_fd80a0_setField78(Unk_fd80a0* self, u64 value);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);

struct Unk_fddbf0_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fddbf0_Owner, field_60, 0x60);

struct Unk_fddbf0_Self {
    Unk_fd7eb0* Unk_GetPage() {
        if (field_68 == nullptr)
            return nullptr;
        Unk_239a498* object = field_68->field_60;
        if (object == nullptr || !Unk_IsKind<Unk_2404b58>(object->vf_type()))
            return nullptr;
        return reinterpret_cast<Unk_fd7eb0*>(reinterpret_cast<u8*>(object) - 0x50);
    }

    u8 _0[0x68];
    Unk_fddbf0_Owner* field_68;
    u8 _70[0x10];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_fd7eb0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fddbf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fddbf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fddbf0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fddbf0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fddbf0_Self, field_98, 0x98);

// 0x7100fddbf0
bool Unk_fddbf0(Unk_fddbf0_Self* self) {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(self->field_90);
    Unk_24067f8* session = Unk_60cb50<Unk_24067f8>(self->field_88);
    if (menu == nullptr || session == nullptr) {
        Unk_fd8060_setName(self->field_98, "Error");
        return true;
    }
    switch (self->field_80) {
        case 0:
            if (Unk_fcb060(menu, 1))
                self->field_80 = 1;
            break;
        case 1:
            switch (menu->field_b8) {
                case 2:
                    self->field_80 = 3;
                    break;
                case 3:
                    self->field_80 = 2;
                    break;
            }
            break;
        case 2: {
            Unk_fd7eb0_Info info = Unk_fd81f0_getInfo(self->field_98);
            if (Unk_fcb060(menu, info.field_c)) {
                Unk_fd80a0_setField78(reinterpret_cast<Unk_fd80a0*>(self->field_98), info.field_0);
                return true;
            }
            break;
        }
        case 3:
            Unk_fd8060_setName(self->Unk_GetPage(), "Quit");
            return true;
    }
    return false;
}
