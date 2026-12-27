// Scope: common
//
// The steps of the rental teams' state that adds one: the player picks a team of theirs, it is
// checked, sent, and a message says how it went. Placeholder names: rename once the classes are
// known.
#include <string.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/net_request/Unk_6ce3d0.h"
#include "unsorted/rental_team/Unk_132f140_Messages.h"
#include "unsorted/rental_team/Unk_24307f8.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_132cca0;
struct Unk_132ccb0;
struct Unk_1331d50;
struct Unk_e807f0;
struct Unk_10dbf50_Data;
class Unk_2430578 : public Unk_239a418 {};
class Unk_2430af8 : public Unk_239a418 {};
void Unk_132cb20(void*);
void Unk_1336af0(void*);
void Unk_1336c50(void*);
void Unk_1336f90(void* self, void* entry);
void Unk_1337140(void*, u32);
void* Unk_1331d50_getField1c0(const Unk_1331d50*);
u32 Unk_1331d80(void*, void* list);
u64 Unk_132e9d0(u32);
void Unk_132cca0_call(const Unk_132cca0*);
void Unk_132ccb0_update(Unk_132ccb0*, u32, void*, void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_785110(void* party, u64 data);
bool Unk_1329790(void*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
bool Unk_105c390(u64);
const char* Unk_105b2c0_get();
bool Unk_10f22e0(void*, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed);
bool Unk_10dbf50(const Unk_10dbf50_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);

#pragma GCC visibility push(hidden)
struct Unk_1337590;
struct Unk_1337590_arg1;
struct Unk_13375a0;
struct Unk_13375a0_arg1;
struct Unk_1337630;
struct Unk_1337670;
struct Unk_1337670_arg1;
struct Unk_13376a0;
struct Unk_13376a0_arg1;
struct Unk_1337710;
struct Unk_1337750;
struct Unk_1337750_arg1;
struct Unk_1337780;
struct Unk_1337780_arg1;
struct Unk_1337800;
struct Unk_1337800_arg1;
struct Unk_1337810;
struct Unk_1337810_arg1;
struct Unk_13378f0;
struct Unk_1337930;
struct Unk_1337930_arg1;
struct Unk_1337960;
struct Unk_1337960_arg1;
struct Unk_1337a00;
struct Unk_1337a40;
struct Unk_1337a40_arg1;
struct Unk_1337a70;
struct Unk_1337a70_arg1;
struct Unk_1337c40;
struct Unk_1337c40_arg1;
struct Unk_1337c50;
struct Unk_1337c50_arg1;
struct Unk_1337d20;
struct Unk_1337d20_arg1;
struct Unk_1337d30;
struct Unk_1337d30_arg1;
struct Unk_1337de0;
struct Unk_1337de0_arg1;
struct Unk_1337df0;
struct Unk_1337df0_arg1;
struct Unk_1337ec0;
struct Unk_1337ec0_arg1;
struct Unk_1337ed0;
struct Unk_1337ed0_arg1;
void Unk_1337510(void*);
void Unk_1337580_update();
void Unk_1337590_set(const Unk_1337590*, Unk_1337590_arg1*);
void Unk_13375a0_set(const Unk_13375a0*, Unk_13375a0_arg1*);
void Unk_13375b0_update();
void Unk_13375c0_update();
void Unk_13375d0_update();
void Unk_13375e0_update();
void Unk_13375f0(void*, void*);
void Unk_1337630_call(Unk_1337630*);
void Unk_1337670_call(const Unk_1337670*, Unk_1337670_arg1*);
void Unk_13376a0_call(const Unk_13376a0*, Unk_13376a0_arg1*);
void Unk_13376d0(void*);
void Unk_1337710_call(Unk_1337710*);
void Unk_1337750_call(const Unk_1337750*, Unk_1337750_arg1*);
void Unk_1337780_call(const Unk_1337780*, Unk_1337780_arg1*);
void Unk_13377b0(void*);
void Unk_13377f0_update();
void Unk_1337800_set(const Unk_1337800*, Unk_1337800_arg1*);
void Unk_1337810_set(const Unk_1337810*, Unk_1337810_arg1*);
void Unk_1337820_update();
void Unk_1337830_update();
void Unk_1337840_update();
void Unk_1337850_update();
void Unk_1337860(void*, void*);
void Unk_13378f0_call(Unk_13378f0*);
void Unk_1337930_call(const Unk_1337930*, Unk_1337930_arg1*);
void Unk_1337960_call(const Unk_1337960*, Unk_1337960_arg1*);
void Unk_1337990(void*, void*);
void Unk_1337a00_call(Unk_1337a00*);
void Unk_1337a40_call(const Unk_1337a40*, Unk_1337a40_arg1*);
void Unk_1337a70_call(const Unk_1337a70*, Unk_1337a70_arg1*);
void Unk_1337aa0(void*);
void Unk_1337c30_update();
void Unk_1337c40_set(const Unk_1337c40*, Unk_1337c40_arg1*);
void Unk_1337c50_set(const Unk_1337c50*, Unk_1337c50_arg1*);
void Unk_1337c60_update();
void Unk_1337c70_update();
void Unk_1337c80_update();
void Unk_1337c90_update();
void Unk_1337ca0(void*);
void Unk_1337d10_update();
void Unk_1337d20_set(const Unk_1337d20*, Unk_1337d20_arg1*);
void Unk_1337d30_set(const Unk_1337d30*, Unk_1337d30_arg1*);
void Unk_1337d40_update();
void Unk_1337d50_update();
void Unk_1337d60_update();
void Unk_1337d70_update();
void Unk_1337d80(void*);
void Unk_1337dd0_update();
void Unk_1337de0_set(const Unk_1337de0*, Unk_1337de0_arg1*);
void Unk_1337df0_set(const Unk_1337df0*, Unk_1337df0_arg1*);
void Unk_1337e00_update();
void Unk_1337e10_update();
void Unk_1337e20_update();
void Unk_1337e30_update();
void Unk_1337e40(void*);
void Unk_1337eb0_update();
void Unk_1337ec0_set(const Unk_1337ec0*, Unk_1337ec0_arg1*);
void Unk_1337ed0_set(const Unk_1337ed0*, Unk_1337ed0_arg1*);
void Unk_1337ee0_update();
void Unk_1337ef0_update();
void Unk_1337f00_update();
void Unk_1337f10_update();
#pragma GCC visibility pop

inline void Unk_Show_132ccb0(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132ccb0_update(static_cast<Unk_132ccb0*>(messages), 0, const_cast<u64*>(&label),
                       const_cast<Unk_add740_Callable*>(&over),
                       const_cast<Unk_add740_Callable*>(&shown));
}

struct Unk_1335ef0_State {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0x20];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    void* field_a0;
    u8 _a8[0x8];
    Unk_132f140_Messages field_b0;
    void* field_2d0;
    u8 _2d8[0x8];
    bool field_2e0;
    u32 field_2e4;
};
PKMN_OFFSET_ASSERT(Unk_1335ef0_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1335ef0_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1335ef0_State, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_1335ef0_State, field_2e4, 0x2e4);

// What is sent: the team, and the index and the name it is kept under.
struct Unk_1335ef0_Data {
    Unk_1335ef0_Data(u32 index, const char* name, const Unk_24307f8_Entry& entry)
        : field_0(index), field_4(), field_108(entry) {
        memcpy(field_4, name, strlen(name));
    }

    u32 field_0;
    char field_4[0x100];
    Unk_24307f8_Entry field_108;
};
PKMN_SIZE_ASSERT(Unk_1335ef0_Data, 0x988);
PKMN_OFFSET_ASSERT(Unk_1335ef0_Data, field_108, 0x108);

// A party.
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    virtual void vf5(Unk_239a418* record);

    u8 _58[0x90 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7be8, 0x90);

// The party that is checked.
struct Unk_1335ef0_Request {
    Unk_239a418_Allocator* field_0;
    Unk_239a4c0_Ref<Unk_23a7be8> field_8;
};
PKMN_SIZE_ASSERT(Unk_1335ef0_Request, 0x10);

// Fills it with a party of its own, made from an entry's.
static void Unk_SetParty(Unk_1335ef0_Request* request,
                         Unk_239a418_Allocator* allocator,
                         const u8* data) {
    request->field_0 = allocator;
    request->field_8 =
        Unk_239a4c0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(allocator, allocator));
    Unk_785110(request->field_8.m_ptr, reinterpret_cast<u64>(data));
}

// 0x7101335ef0
bool Unk_1335ef0(void* a0) {
    Unk_1335ef0_State* self = static_cast<Unk_1335ef0_State*>(a0);
    Unk_132cb20(&self->field_b0);
    Unk_1336af0(self);
    switch (self->field_80) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7790(self->field_2d0)) {
                void* list = Unk_1331d50_getField1c0(reinterpret_cast<const Unk_1331d50*>(
                    Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr));
                if (Unk_1331d80(Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr, list) != 0) {
                    self->field_b0.Unk_Hint(0xa26b6ba1b556e46);
                    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a0), false);
                    self->field_80 = 2;
                } else {
                    self->field_80 = 1;
                }
            }
            break;
        case 2:
            Unk_1336c50(self);
            break;
        case 5:
            self->field_b0.Unk_Show(0x5bc324fa6f7527ba, self, Unk_1337ca0, Unk_1337d10_update,
                                    Unk_1337d20_set, Unk_1337d30_set, Unk_1337d40_update,
                                    Unk_1337d50_update, Unk_1337d60_update, Unk_1337d70_update);
            self->field_80 = 8;
            break;
        case 1:
            Unk_Show_132ccb0(&self->field_b0, 0x722eb6186a576452,
                             Unk_add740_Callable::Unk_Of(self, Unk_1337510, Unk_1337580_update,
                                                         Unk_1337590_set, Unk_13375a0_set),
                             Unk_add740_Callable(Unk_13375b0_update, Unk_13375c0_update,
                                                 Unk_13375d0_update, Unk_13375e0_update));
            self->field_80 = 8;
            break;
        case 6:
            self->field_b0.Unk_Show(0x722eb7186a576605, self, Unk_1337d80, Unk_1337dd0_update,
                                    Unk_1337de0_set, Unk_1337df0_set, Unk_1337e00_update,
                                    Unk_1337e10_update, Unk_1337e20_update, Unk_1337e30_update);
            self->field_80 = 8;
            break;
        case 7:
            if (self->field_2e0) {
                self->field_b0.Unk_Show(Unk_132e9d0(self->field_2e4), self, Unk_1337e40,
                                        Unk_1337eb0_update, Unk_1337ec0_set, Unk_1337ed0_set,
                                        Unk_1337ee0_update, Unk_1337ef0_update, Unk_1337f00_update,
                                        Unk_1337f10_update);
                self->field_80 = 8;
            } else {
                Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_132bc40(3);
                self->field_80 = 11;
            }
            break;
        case 3:
            if (Unk_105c390(reinterpret_cast<u64>(Unk_24ba668))) {
                Unk_24307f8_Entry entry;
                memset(&entry, 0, 0x87f);
                Unk_1336f90(self, &entry);
                Unk_1335ef0_Request request;
                Unk_SetParty(&request, self->field_8, entry._8 + 0x4e);
                Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
                if (Unk_10f22e0(
                        &request,
                        Unk_6ce3d0_Callable(Unk_13375f0, Unk_1337630_call, Unk_1337670_call,
                                            Unk_13376a0_call,
                                            static_cast<const Unk_132f140_Capture&>(
                                                Unk_132f140_Capture{self, handle})),
                        Unk_6ce3d0_Callable(Unk_13376d0, Unk_1337710_call, Unk_1337750_call,
                                            Unk_1337780_call,
                                            static_cast<const Unk_132f140_CaptureObject&>(
                                                Unk_132f140_CaptureObject(self, handle))))) {
                    self->field_b0.Unk_ShowWait(
                        0x5bc319fa6f751509, self, Unk_13377b0, Unk_13377f0_update, Unk_1337800_set,
                        Unk_1337810_set, Unk_1337820_update, Unk_1337830_update, Unk_1337840_update,
                        Unk_1337850_update);
                    self->field_80 = 9;
                } else {
                    Unk_1337140(self, 0);
                }
            } else {
                self->field_80 = 4;
            }
            break;
        case 4: {
            Unk_24307f8_Value index;
            index = Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetIndex();
            if (index.m_set) {
                Unk_24307f8_Entry entry;
                memset(&entry, 0, 0x87f);
                Unk_1336f90(self, &entry);
                Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
                if (Unk_10dbf50(
                        reinterpret_cast<const Unk_10dbf50_Data&>(
                            static_cast<const Unk_1335ef0_Data&>(
                                Unk_1335ef0_Data(index.m_value, Unk_105b2c0_get(), entry))),
                        Unk_6ce3d0_Callable(
                            Unk_1337860, Unk_13378f0_call, Unk_1337930_call, Unk_1337960_call,
                            static_cast<const Unk_132f140_CaptureIndex&>(
                                Unk_132f140_CaptureIndex{self, index.m_value, handle})),
                        Unk_6ce3d0_Callable(Unk_1337990, Unk_1337a00_call, Unk_1337a40_call,
                                            Unk_1337a70_call,
                                            static_cast<const Unk_132f140_CaptureObject&>(
                                                Unk_132f140_CaptureObject(self, handle))))) {
                    self->field_b0.Unk_ShowWait(
                        0x5bc319fa6f751509, self, Unk_1337aa0, Unk_1337c30_update, Unk_1337c40_set,
                        Unk_1337c50_set, Unk_1337c60_update, Unk_1337c70_update, Unk_1337c80_update,
                        Unk_1337c90_update);
                    self->field_80 = 9;
                } else {
                    Unk_1337140(self, 0);
                }
            }
            break;
        }
        case 10:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7830(self->field_2d0))
                self->field_80 = 11;
            break;
        case 11:
            Unk_132cca0_call(reinterpret_cast<const Unk_132cca0*>(&self->field_b0));
            return true;
    }
    return false;
}
