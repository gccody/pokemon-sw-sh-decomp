// Scope: common
//
// The steps of the rental teams' first state: it asks for the list of the player's teams, then
// for each team, and says how it went. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_6ce3d0.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"
#include "unsorted/rental_team/Unk_132f140_Messages.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_11009c0;
struct Unk_132cca0;
class Unk_2430578 : public Unk_239a418 {};
void Unk_11009c0_clearField78(Unk_11009c0* self);
void Unk_132cb20(void*);
void Unk_132d490(void*);
void Unk_132dfc0(void*, u32);
u64 Unk_132e9d0(u32);
bool Unk_1329790(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
bool Unk_10ddc30(const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed);
bool Unk_10dc980(u64 id,
                 u32 index,
                 const Unk_b1c660_Callable<void(const void*)>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed);

#pragma GCC visibility push(hidden)
struct Unk_132e3c0;
struct Unk_132e400;
struct Unk_132e400_arg1;
struct Unk_132e430;
struct Unk_132e430_arg1;
struct Unk_132e4c0;
struct Unk_132e500;
struct Unk_132e500_arg1;
struct Unk_132e530;
struct Unk_132e530_arg1;
struct Unk_132e5e0;
struct Unk_132e5e0_arg1;
struct Unk_132e5f0;
struct Unk_132e5f0_arg1;
struct Unk_132e710;
struct Unk_132e750;
struct Unk_132e750_arg1;
struct Unk_132e780;
struct Unk_132e780_arg1;
struct Unk_132e810;
struct Unk_132e850;
struct Unk_132e850_arg1;
struct Unk_132e880;
struct Unk_132e880_arg1;
struct Unk_132e8b0;
struct Unk_132e8d0;
struct Unk_132e8d0_arg1;
struct Unk_132e8e0;
struct Unk_132e8e0_arg1;
void Unk_132e370(void*, void*);
void Unk_132e3c0_call(Unk_132e3c0*);
void Unk_132e400_call(const Unk_132e400*, Unk_132e400_arg1*);
void Unk_132e430_call(const Unk_132e430*, Unk_132e430_arg1*);
void Unk_132e460(void*, void*);
void Unk_132e4c0_call(Unk_132e4c0*);
void Unk_132e500_call(const Unk_132e500*, Unk_132e500_arg1*);
void Unk_132e530_call(const Unk_132e530*, Unk_132e530_arg1*);
void Unk_132e560(void*);
void Unk_132e5d0_update();
void Unk_132e5e0_set(const Unk_132e5e0*, Unk_132e5e0_arg1*);
void Unk_132e5f0_set(const Unk_132e5f0*, Unk_132e5f0_arg1*);
void Unk_132e600_update();
void Unk_132e610_update();
void Unk_132e620_update();
void Unk_132e630_update();
void Unk_132e640(void*, void*);
void Unk_132e710_call(Unk_132e710*);
void Unk_132e750_call(const Unk_132e750*, Unk_132e750_arg1*);
void Unk_132e780_call(const Unk_132e780*, Unk_132e780_arg1*);
void Unk_132e7b0(void*, void*);
void Unk_132e810_call(Unk_132e810*);
void Unk_132e850_call(const Unk_132e850*, Unk_132e850_arg1*);
void Unk_132e880_call(const Unk_132e880*, Unk_132e880_arg1*);
void Unk_132e8b0_call(const Unk_132e8b0*);
void Unk_132e8c0_update();
void Unk_132e8d0_set(const Unk_132e8d0*, Unk_132e8d0_arg1*);
void Unk_132e8e0_set(const Unk_132e8e0*, Unk_132e8e0_arg1*);
void Unk_132e8f0_update();
void Unk_132e900_update();
void Unk_132e910_update();
void Unk_132e920_update();
#pragma GCC visibility pop

struct Unk_132d8c0_State {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0x18];
    u32 field_78;
    u8 _7c[0xc];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_132f140_Messages field_90;
    void* field_2b0;
    bool field_2b8;
    u32 field_2bc;
    u64 field_2c0[5];  // the teams' numbers
    u32 field_2e8;     // the team that is asked for
};
PKMN_OFFSET_ASSERT(Unk_132d8c0_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_132d8c0_State, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_132d8c0_State, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_132d8c0_State, field_2e8, 0x2e8);

struct Unk_132d8c0_Capture {
    void* field_0;
    u64 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};

// 0x710132d8c0
bool Unk_132d8c0(void* a0) {
    Unk_132d8c0_State* self = static_cast<Unk_132d8c0_State*>(a0);
    Unk_132cb20(&self->field_90);
    switch (self->field_78) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_88).m_ptr) &&
                Unk_eb7790(self->field_2b0))
                self->field_78 = 1;
            break;
        case 1: {
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
            if (Unk_10ddc30(
                    Unk_6ce3d0_Callable(
                        Unk_132e370, Unk_132e3c0_call, Unk_132e400_call, Unk_132e430_call,
                        static_cast<const Unk_132f140_Capture&>(Unk_132f140_Capture{self, handle})),
                    Unk_6ce3d0_Callable(Unk_132e460, Unk_132e4c0_call, Unk_132e500_call,
                                        Unk_132e530_call,
                                        static_cast<const Unk_132f140_CaptureObject&>(
                                            Unk_132f140_CaptureObject(self, handle))))) {
                self->field_90.Unk_ShowWait(0x5bc319fa6f751509, self, Unk_132e560,
                                            Unk_132e5d0_update, Unk_132e5e0_set, Unk_132e5f0_set,
                                            Unk_132e600_update, Unk_132e610_update,
                                            Unk_132e620_update, Unk_132e630_update);
                Unk_239a418_Ref<Unk_239a418_Handle> system = Unk_24ba668->field_b8->field_58;
                Unk_11009c0_clearField78(reinterpret_cast<Unk_11009c0*>(
                    Unk_LockRef<Unk_2417b28>(system).m_ptr->field_80));
                self->field_78 = 5;
            } else {
                Unk_132dfc0(self, 0);
            }
            break;
        }
        case 2: {
            u32 index = self->field_2e8;
            if (index < 5) {
                u64 id = self->field_2c0[index];
                if (id == 0) {
                    self->field_2e8 = index + 1;
                    break;
                }
                Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
                if (Unk_10dc980(id, self->field_2e8,
                                Unk_b1c660_Callable<void(const void*)>(
                                    Unk_132d8c0_Capture{self, id, handle}, Unk_132e640,
                                    Unk_132e710_call, Unk_132e750_call, Unk_132e780_call),
                                Unk_b1c660_Callable<void(u32)>(
                                    Unk_132f140_Capture{self, handle}, Unk_132e7b0,
                                    Unk_132e810_call, Unk_132e850_call, Unk_132e880_call))) {
                    Unk_239a418_Ref<Unk_239a418_Handle> system = Unk_24ba668->field_b8->field_58;
                    Unk_11009c0_clearField78(reinterpret_cast<Unk_11009c0*>(
                        Unk_LockRef<Unk_2417b28>(system).m_ptr->field_80));
                    self->field_78 = 5;
                } else {
                    Unk_132dfc0(self, 0);
                }
            } else {
                Unk_132d490(&self->field_90);
                self->field_78 = 4;
            }
            break;
        }
        case 3:
            if (self->field_2b8) {
                self->field_90.Unk_Show(Unk_132e9d0(self->field_2bc), self, Unk_132e8b0_call,
                                        Unk_132e8c0_update, Unk_132e8d0_set, Unk_132e8e0_set,
                                        Unk_132e8f0_update, Unk_132e900_update, Unk_132e910_update,
                                        Unk_132e920_update);
                self->field_78 = 4;
            } else {
                Unk_132dfc0(self, 0);
            }
            break;
        case 6:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_88).m_ptr) &&
                Unk_eb7830(self->field_2b0))
                self->field_78 = 7;
            break;
        case 7:
            return true;
    }
    return false;
}
