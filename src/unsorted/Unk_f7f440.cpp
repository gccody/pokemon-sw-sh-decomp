// Scope: common
//
// The state of the online battle's team chooser: it asks for the entry, tells what the server said,
// and starts over. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_f8dcf0.h"

class Unk_23ff1c0 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23ff1c0> Unk_Lock<Unk_23ff1c0>(Unk_239a418_Handle*);

struct Unk_10c6210_Data {
    Unk_10c6210_Data(u64 allocator, const u64* id, const char* kind, const char* where)
        : field_0(allocator),
          field_8(id),
          field_10(kind),
          field_18(where),
          field_20(true),
          field_21(true) {}
    u64 field_0;
    const u64* field_8;
    const char* field_10;
    const char* field_18;
    bool field_20;
    bool field_21;
};
PKMN_OFFSET_ASSERT(Unk_10c6210_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10c6210_Data, field_21, 0x21);
bool Unk_10c6210(const Unk_10c6210_Data& data,
                 const Unk_6ce3d0_Callable& done,
                 const Unk_6ce3d0_Callable& failed);
bool Unk_138bf60(void* save);
void Unk_f657c0(void* owner, u32 state);
bool Unk_f66330(void* owner);
void Unk_f6cbb0(void* window, u32 message, void* done);
void Unk_f6cd80(void* window);
void Unk_f7cde0(u64 view, f32 time);
void Unk_f7d670(void* self, u32 result);
void Unk_f7dbe0(void* self, u32 result);
void Unk_f7de40(void* self);
bool Unk_f7dec0(void* self);
void Unk_f7e6f0(void* window, void* done);
// What the network is told to call.
struct Unk_eaa580_Func : public Unk_6ce3d0_Callable {
    using Unk_6ce3d0_Callable::Unk_6ce3d0_Callable;
};
void Unk_ece0c0(Unk_eaa580_Func);
u64 Unk_ece190();

#pragma GCC visibility push(hidden)
struct Unk_f80390;
struct Unk_f803d0;
struct Unk_f803d0_arg1;
struct Unk_f80400;
struct Unk_f80400_arg1;
struct Unk_f80470;
struct Unk_f804b0;
struct Unk_f804b0_arg1;
struct Unk_f804e0;
struct Unk_f804e0_arg1;
struct Unk_f80550;
struct Unk_f805a0;
struct Unk_f805a0_arg1;
struct Unk_f805b0;
struct Unk_f805b0_arg1;
struct Unk_f80620;
struct Unk_f80630;
struct Unk_f80760;
struct Unk_f807a0;
struct Unk_f807a0_arg1;
struct Unk_f807d0;
struct Unk_f807d0_arg1;
struct Unk_f80830;
struct Unk_f80870;
struct Unk_f80870_arg1;
struct Unk_f808a0;
struct Unk_f808a0_arg1;
struct Unk_f80920;
struct Unk_f80920_arg1;
struct Unk_f80930;
struct Unk_f80930_arg1;
struct Unk_f80940;
struct Unk_f80960;
struct Unk_f80960_arg1;
struct Unk_f80970;
struct Unk_f80970_arg1;
struct Unk_f80980;
struct Unk_f809b0;
struct Unk_f809b0_arg1;
struct Unk_f809c0;
struct Unk_f809c0_arg1;
struct Unk_f809d0;
struct Unk_f80a00;
struct Unk_f80a00_arg1;
struct Unk_f80a10;
struct Unk_f80a10_arg1;
struct Unk_f80a60;
struct Unk_f80a60_arg1;
struct Unk_f80a70;
struct Unk_f80a70_arg1;
struct Unk_f80a80;
struct Unk_f80aa0;
struct Unk_f80aa0_arg1;
struct Unk_f80ab0;
struct Unk_f80ab0_arg1;
void Unk_f80320(void*, void*);
void Unk_f80390_call(Unk_f80390*);
void Unk_f803d0_call(const Unk_f803d0*, Unk_f803d0_arg1*);
void Unk_f80400_call(const Unk_f80400*, Unk_f80400_arg1*);
void Unk_f80430(void*, void*);
void Unk_f80470_call(Unk_f80470*);
void Unk_f804b0_call(const Unk_f804b0*, Unk_f804b0_arg1*);
void Unk_f804e0_call(const Unk_f804e0*, Unk_f804e0_arg1*);
void Unk_f80510_update();
void Unk_f80520_update();
void Unk_f80530_update();
void Unk_f80540_update();
void Unk_f80550_call(const Unk_f80550*);
void Unk_f80590_update();
void Unk_f805a0_set(const Unk_f805a0*, Unk_f805a0_arg1*);
void Unk_f805b0_set(const Unk_f805b0*, Unk_f805b0_arg1*);
void Unk_f805c0(void*);
void Unk_f80610_update();
void Unk_f80620_set(const Unk_f80620*, Unk_f80620*);
void Unk_f80630_set(const Unk_f80630*, Unk_f80630*);
void Unk_f80640(void*, void*);
void Unk_f80760_call(Unk_f80760*);
void Unk_f807a0_call(const Unk_f807a0*, Unk_f807a0_arg1*);
void Unk_f807d0_call(const Unk_f807d0*, Unk_f807d0_arg1*);
void Unk_f80800(void*);
void Unk_f80830_call(Unk_f80830*);
void Unk_f80870_call(const Unk_f80870*, Unk_f80870_arg1*);
void Unk_f808a0_call(const Unk_f808a0*, Unk_f808a0_arg1*);
void Unk_f808d0(void*);
void Unk_f80910_update();
void Unk_f80920_set(const Unk_f80920*, Unk_f80920_arg1*);
void Unk_f80930_set(const Unk_f80930*, Unk_f80930_arg1*);
void Unk_f80940_call(const Unk_f80940*);
void Unk_f80950_update();
void Unk_f80960_set(const Unk_f80960*, Unk_f80960_arg1*);
void Unk_f80970_set(const Unk_f80970*, Unk_f80970_arg1*);
void Unk_f80980_set(const Unk_f80980*);
void Unk_f809a0_update();
void Unk_f809b0_set(const Unk_f809b0*, Unk_f809b0_arg1*);
void Unk_f809c0_set(const Unk_f809c0*, Unk_f809c0_arg1*);
void Unk_f809d0_set(const Unk_f809d0*);
void Unk_f809f0_update();
void Unk_f80a00_set(const Unk_f80a00*, Unk_f80a00_arg1*);
void Unk_f80a10_set(const Unk_f80a10*, Unk_f80a10_arg1*);
void Unk_f80a20(void*, void*);
void Unk_f80a50_update();
void Unk_f80a60_set(const Unk_f80a60*, Unk_f80a60_arg1*);
void Unk_f80a70_set(const Unk_f80a70*, Unk_f80a70_arg1*);
void Unk_f80a80_call(const Unk_f80a80*);
void Unk_f80a90_update();
void Unk_f80aa0_set(const Unk_f80aa0*, Unk_f80aa0_arg1*);
void Unk_f80ab0_set(const Unk_f80ab0*, Unk_f80ab0_arg1*);
#pragma GCC visibility pop

class Unk_f7f440_Self : public Unk_239a418 {
public:
    void Unk_SetState(u32 state) {
        field_2a8.field_4 = state;
        field_2a8.field_0 = true;
    }
    u8 _60[8];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x30];
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    u8 _a8[8];
    u8 field_b0[0x90];
    u8 field_140[0x90];
    u8 field_1d0[0xb0];
    u64 field_280;
    u8 _288[0x10];
    void* field_298;
    u64 field_2a0;
    Unk_f8dcf0_State field_2a8;
    u8 _2b0[8];
    u32 field_2b8;  // what the server said
    char field_2bc[0x100];
    u32 field_3bc;
    u64 field_3c0;
    bool field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_3bc, 0x3bc);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_f7f440_Self, field_3c8, 0x3c8);

struct Unk_f7f440_Capture {
    Unk_f7f440_Self* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
struct Unk_f7f440_Saved {
    Unk_f7f440_Self* field_0;
    bool field_8;
};
inline const Unk_f7f440_Capture Unk_Capture(Unk_f7f440_Self* self,
                                            const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_f7f440_Capture{self, handle};
}
inline void Unk_Show(Unk_f76850_Self* owner, const Unk_6ce3d0_Callable& done) {
    Unk_f76850(owner, Unk_AddressOf(done));
}

inline u32 Unk_MessageOf(u32 result) {
    switch (result) {
        case 0xc:
            return 0x13;
        case 0xd:
            return 0x14;
        case 0xe:
            return 0x15;
        case 0xf:
            return 0x16;
        case 0x10:
            return 0x17;
        case 0x11:
            return 0x18;
        case 0x12:
            return 0x19;
        case 0x16:
            return 0x1a;
    }
    return 0;
}
// 0x7100f7f440
void Unk_f7f440(void* a0) {
    Unk_f7f440_Self* self = static_cast<Unk_f7f440_Self*>(a0);
    Unk_f8dcf0_State state = self->field_2a8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 8: {
            Unk_239a418_Ref<Unk_239a418_Handle> chosen =
                Unk_DynamicCast<Unk_23ff000>(Unk_HandleObject(self->field_68))->field_70;
            Unk_23fec78* entry = Unk_LockHandle<Unk_23fec78>(chosen).m_ptr;
            Unk_10c5830_Data data;
            data.field_8 = entry->field_79;
            data.field_0 = reinterpret_cast<u64>(self->field_8);
            data.field_19 = false;
            data.field_1a = false;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c5830(data,
                            Unk_6ce3d0_Callable(Unk_f80320, Unk_f80390_call, Unk_f803d0_call,
                                                Unk_f80400_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f80430, Unk_f80470_call, Unk_f804b0_call,
                                                Unk_f804e0_call, Unk_Capture(self, handle)))) {
                {
                    Unk_6ce3d0_Callable callable(Unk_f80510_update, Unk_f80520_update,
                                                 Unk_f80530_update, Unk_f80540_update,
                                                 Unk_f8dcf0_None());
                    Unk_f6cc80(self->field_b0, 1, &callable);
                }
                self->Unk_SetState(0x13);
            } else {
                Unk_f7dbe0(self, 1);
            }
            break;
        }
        case 9: {
            Unk_239a418_Ref2<Unk_239a418> save(Unk_24ba4e0->field_210);
            if (self->field_2b8 == 0) {
                Unk_138be50_set(reinterpret_cast<Unk_138be50*>(save.m_ptr));
                Unk_Show(static_cast<Unk_f76850_Self*>(self->field_298),
                         Unk_6ce3d0_Callable(Unk_f80550_call, Unk_f80590_update, Unk_f805a0_set,
                                             Unk_f805b0_set, self));
                self->Unk_SetState(0x13);
            } else if (self->field_2b8 == 0xb) {
                const bool saved = Unk_138bf60(save.m_ptr);
                Unk_Show(static_cast<Unk_f76850_Self*>(self->field_298),
                         Unk_6ce3d0_Callable(Unk_f805c0, Unk_f80610_update, Unk_f80620_set,
                                             Unk_f80630_set, Unk_f7f440_Saved{self, saved}));
                self->Unk_SetState(0x13);
            } else {
                Unk_f6cd80(self->field_b0);
                self->Unk_SetState(0x12);
            }
            break;
        }
        case 10:
            Unk_f7cde0(self->field_280, 0.0f);
            Unk_f657c0(Unk_LockHandle<Unk_23ff1c0>(self->field_a0).m_ptr, 3);
            self->Unk_SetState(0xb);
            break;
        case 11:
            if (!Unk_f66330(Unk_LockHandle<Unk_23ff1c0>(self->field_a0).m_ptr))
                self->Unk_SetState(0xc);
            break;
        case 12: {
            Unk_10c6210_Data data(reinterpret_cast<u64>(self->field_8), &self->field_2a0,
                                  self->field_2bc, nullptr);
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c6210(data,
                            Unk_6ce3d0_Callable(Unk_f80640, Unk_f80760_call, Unk_f807a0_call,
                                                Unk_f807d0_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f80800, Unk_f80830_call, Unk_f80870_call,
                                                Unk_f808a0_call, Unk_Capture(self, handle)))) {
                self->field_3bc = 3;
                Unk_f7de40(self);
                Unk_f6cc80(
                    self->field_b0, 4,
                    Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f808d0, Unk_f80910_update, Unk_f80920_set,
                                                      Unk_f80930_set, self)));
                self->Unk_SetState(0x13);
            } else {
                Unk_f7dbe0(self, 1);
            }
            break;
        }
        case 13:
            if (!Unk_f7dec0(self))
                return;
            switch (self->field_3bc) {
                case 0:
                    Unk_f7dbe0(self, 9);
                    break;
                case 1:
                    Unk_f7d670(self, 6);
                    break;
                case 2:
                    Unk_f7d670(self, 7);
                    break;
                case 3:
                    Unk_f7d670(self, 8);
                    break;
            }
            break;
        case 14:
            Unk_f7e480(self->field_1d0, 0xa,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f80940_call, Unk_f80950_update,
                                                         Unk_f80960_set, Unk_f80970_set, self)));
            self->Unk_SetState(0x13);
            break;
        case 15:
            Unk_f7e480(self->field_1d0, 0x12,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f80980_set, Unk_f809a0_update,
                                                         Unk_f809b0_set, Unk_f809c0_set, self)));
            self->Unk_SetState(0x13);
            break;
        case 16:
            Unk_f7e6f0(self->field_140,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f809d0_set, Unk_f809f0_update,
                                                         Unk_f80a00_set, Unk_f80a10_set, self)));
            self->Unk_SetState(0x13);
            break;
        case 17:
            Unk_f6cbb0(self->field_b0, 3,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f80a20, Unk_f80a50_update,
                                                         Unk_f80a60_set, Unk_f80a70_set, self)));
            self->Unk_SetState(0x13);
            break;
        case 18: {
            if (const u32 message = Unk_MessageOf(self->field_2b8)) {
                Unk_f7e480(
                    self->field_1d0, message,
                    Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f80a80_call, Unk_f80a90_update,
                                                      Unk_f80aa0_set, Unk_f80ab0_set, self)));
            } else {
                Unk_f7dbe0(self, 1);
                return;
            }
            self->Unk_SetState(0x13);
            break;
        }
    }
}

#pragma GCC visibility push(hidden)
struct Unk_f85b20;
struct Unk_f85b60;
struct Unk_f85b60_arg1;
struct Unk_f85b90;
struct Unk_f85b90_arg1;
struct Unk_f85c00;
struct Unk_f85c40;
struct Unk_f85c40_arg1;
struct Unk_f85c70;
struct Unk_f85c70_arg1;
struct Unk_f85ce0;
struct Unk_f85d30;
struct Unk_f85d30_arg1;
struct Unk_f85d40;
struct Unk_f85d40_arg1;
struct Unk_f85db0;
struct Unk_f85dc0;
struct Unk_f85ef0;
struct Unk_f85f30;
struct Unk_f85f30_arg1;
struct Unk_f85f60;
struct Unk_f85f60_arg1;
struct Unk_f85fc0;
struct Unk_f86000;
struct Unk_f86000_arg1;
struct Unk_f86030;
struct Unk_f86030_arg1;
struct Unk_f860b0;
struct Unk_f860b0_arg1;
struct Unk_f860c0;
struct Unk_f860c0_arg1;
struct Unk_f860d0;
struct Unk_f860f0;
struct Unk_f860f0_arg1;
struct Unk_f86100;
struct Unk_f86100_arg1;
struct Unk_f86110;
struct Unk_f86130;
struct Unk_f86130_arg1;
struct Unk_f86140;
struct Unk_f86140_arg1;
struct Unk_f86190;
struct Unk_f86190_arg1;
struct Unk_f861a0;
struct Unk_f861a0_arg1;
struct Unk_f862f0;
struct Unk_f862f0_arg1;
struct Unk_f86300;
struct Unk_f86300_arg1;
struct Unk_f86310;
struct Unk_f86330;
struct Unk_f86330_arg1;
struct Unk_f86340;
struct Unk_f86340_arg1;
void Unk_f85ab0(void*, void*);
void Unk_f85b20_call(Unk_f85b20*);
void Unk_f85b60_call(const Unk_f85b60*, Unk_f85b60_arg1*);
void Unk_f85b90_call(const Unk_f85b90*, Unk_f85b90_arg1*);
void Unk_f85bc0(void*, void*);
void Unk_f85c00_call(Unk_f85c00*);
void Unk_f85c40_call(const Unk_f85c40*, Unk_f85c40_arg1*);
void Unk_f85c70_call(const Unk_f85c70*, Unk_f85c70_arg1*);
void Unk_f85ca0_update();
void Unk_f85cb0_update();
void Unk_f85cc0_update();
void Unk_f85cd0_update();
void Unk_f85ce0_call(const Unk_f85ce0*);
void Unk_f85d20_update();
void Unk_f85d30_set(const Unk_f85d30*, Unk_f85d30_arg1*);
void Unk_f85d40_set(const Unk_f85d40*, Unk_f85d40_arg1*);
void Unk_f85d50(void*);
void Unk_f85da0_update();
void Unk_f85db0_set(const Unk_f85db0*, Unk_f85db0*);
void Unk_f85dc0_set(const Unk_f85dc0*, Unk_f85dc0*);
void Unk_f85dd0(void*, void*);
void Unk_f85ef0_call(Unk_f85ef0*);
void Unk_f85f30_call(const Unk_f85f30*, Unk_f85f30_arg1*);
void Unk_f85f60_call(const Unk_f85f60*, Unk_f85f60_arg1*);
void Unk_f85f90(void*);
void Unk_f85fc0_call(Unk_f85fc0*);
void Unk_f86000_call(const Unk_f86000*, Unk_f86000_arg1*);
void Unk_f86030_call(const Unk_f86030*, Unk_f86030_arg1*);
void Unk_f86060(void*);
void Unk_f860a0_update();
void Unk_f860b0_set(const Unk_f860b0*, Unk_f860b0_arg1*);
void Unk_f860c0_set(const Unk_f860c0*, Unk_f860c0_arg1*);
void Unk_f860d0_call(const Unk_f860d0*);
void Unk_f860e0_update();
void Unk_f860f0_set(const Unk_f860f0*, Unk_f860f0_arg1*);
void Unk_f86100_set(const Unk_f86100*, Unk_f86100_arg1*);
void Unk_f86110_call(const Unk_f86110*);
void Unk_f86120_update();
void Unk_f86130_set(const Unk_f86130*, Unk_f86130_arg1*);
void Unk_f86140_set(const Unk_f86140*, Unk_f86140_arg1*);
void Unk_f86150(void*);
void Unk_f86180_update();
void Unk_f86190_set(const Unk_f86190*, Unk_f86190_arg1*);
void Unk_f861a0_set(const Unk_f861a0*, Unk_f861a0_arg1*);
void Unk_f861b0(void*, void*, void*, void*);
void Unk_f862e0_update();
void Unk_f862f0_set(const Unk_f862f0*, Unk_f862f0_arg1*);
void Unk_f86300_set(const Unk_f86300*, Unk_f86300_arg1*);
void Unk_f86310_call(const Unk_f86310*);
void Unk_f86320_update();
void Unk_f86330_set(const Unk_f86330*, Unk_f86330_arg1*);
void Unk_f86340_set(const Unk_f86340*, Unk_f86340_arg1*);
#pragma GCC visibility pop

// The message about what the server said, or none.
inline u32 Unk_ShortMessageOf(u32 result) {
    switch (result) {
        case 0xc:
            return 0x1c;
        case 0xd:
            return 0x1d;
        case 0xe:
            return 0x1e;
        case 0xf:
            return 0x1f;
        case 0x10:
            return 0x20;
        case 0x11:
            return 0x21;
        case 0x12:
            return 0x22;
        case 0x16:
            return 0x23;
    }
    return 0;
}

inline Unk_f8dcf0_Key Unk_KeyOf(const Unk_f8dcf0_Id& id) {
    Unk_f8dcf0_Key key;
    key.field_0 = id;
    return key;
}
inline void Unk_Ask(void* window, u32 message, const Unk_6ce3d0_Callable& done) {
    Unk_f6cc80(window, message, Unk_AddressOf(done));
}
inline void Unk_AskV(void* window, u32 message, Unk_6ce3d0_Callable done) {
    Unk_f6cc80(window, message, &done);
}
inline void Unk_AskF(Unk_f7f440_Self* self, u32 message, const Unk_6ce3d0_Callable& done) {
    Unk_f6cc80(self->field_b0, message, Unk_AddressOf(done));
}
// 0x7100f84ae0
// NON_MATCHING: the two Unk_f6cc80(…, 0x10, …) calls share their last instructions here; in the
// original only the end of the callables' clean-up is shared.
void Unk_f84ae0(void* a0) {
    Unk_f7f440_Self* self = static_cast<Unk_f7f440_Self*>(a0);
    Unk_f8dcf0_State state = self->field_2a8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 6: {
            Unk_23ff000* app = Unk_DynamicCast<Unk_23ff000>(Unk_HandleObject(self->field_68));
            Unk_23ff530* list = Unk_LockHandle<Unk_23ff530>(
                                    Unk_239a418_Ref<Unk_239a418_Handle>(app->field_60).m_ptr)
                                    .m_ptr;
            Unk_10c5830_Data data;
            data.field_8 = Unk_KeyOf(list->field_3c8);
            data.field_0 = reinterpret_cast<u64>(self->field_8);
            data.field_19 = true;
            data.field_1a = false;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c5830(data,
                            Unk_6ce3d0_Callable(Unk_f85ab0, Unk_f85b20_call, Unk_f85b60_call,
                                                Unk_f85b90_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f85bc0, Unk_f85c00_call, Unk_f85c40_call,
                                                Unk_f85c70_call, Unk_Capture(self, handle)))) {
                Unk_f6cc80(self->field_b0, 0x10,
                           Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f85ca0_update, Unk_f85cb0_update,
                                                             Unk_f85cc0_update, Unk_f85cd0_update,
                                                             Unk_f8dcf0_None())));
                self->Unk_SetState(0xf);
            } else {
                Unk_f7dbe0(self, 0);
            }
            break;
        }
        case 7: {
            Unk_239a418_Ref2<Unk_239a418> save(Unk_24ba4e0->field_210);
            if (self->field_2b8 == 0) {
                self->field_3c8 = false;
                Unk_138be50_set(reinterpret_cast<Unk_138be50*>(save.m_ptr));
                Unk_Show(static_cast<Unk_f76850_Self*>(self->field_298),
                         Unk_6ce3d0_Callable(Unk_f85ce0_call, Unk_f85d20_update, Unk_f85d30_set,
                                             Unk_f85d40_set, self));
                self->Unk_SetState(0xf);
            } else if (self->field_2b8 == 0xb) {
                const bool saved = Unk_138bf60(save.m_ptr);
                Unk_Show(static_cast<Unk_f76850_Self*>(self->field_298),
                         Unk_6ce3d0_Callable(Unk_f85d50, Unk_f85da0_update, Unk_f85db0_set,
                                             Unk_f85dc0_set, Unk_f7f440_Saved{self, saved}));
                self->Unk_SetState(0xf);
            } else {
                Unk_f6cd80(self->field_b0);
                self->Unk_SetState(0xe);
            }
            if (self->field_2b8 != 0 && self->field_2b8 != 0x12)
                self->field_3c8 = false;
            break;
        }
        case 8:
            Unk_f7cde0(self->field_280, 0.0f);
            Unk_f657c0(Unk_LockHandle<Unk_23ff1c0>(self->field_a0).m_ptr, 3);
            self->Unk_SetState(9);
            break;
        case 9:
            if (!Unk_f66330(Unk_LockHandle<Unk_23ff1c0>(self->field_a0).m_ptr))
                self->Unk_SetState(0xa);
            break;
        case 10: {
            Unk_10c6210_Data data(reinterpret_cast<u64>(self->field_8), &self->field_2a0,
                                  self->field_2bc, nullptr);
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c6210(data,
                            Unk_6ce3d0_Callable(Unk_f85dd0, Unk_f85ef0_call, Unk_f85f30_call,
                                                Unk_f85f60_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f85f90, Unk_f85fc0_call, Unk_f86000_call,
                                                Unk_f86030_call, Unk_Capture(self, handle)))) {
                self->field_3bc = 3;
                Unk_f7de40(self);
                Unk_f6cc80(
                    self->field_b0, 0x10,
                    Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f86060, Unk_f860a0_update, Unk_f860b0_set,
                                                      Unk_f860c0_set, self)));
                self->Unk_SetState(0xf);
            } else {
                Unk_f7dbe0(self, 0);
            }
            break;
        }
        case 11:
            if (!Unk_f7dec0(self))
                return;
            switch (self->field_3bc) {
                case 0:
                    Unk_f7dbe0(self, 0xb);
                    break;
                case 1:
                    Unk_f7d670(self, 6);
                    break;
                case 2:
                    Unk_f7d670(self, 7);
                    break;
                case 3:
                    Unk_f7d670(self, 8);
                    break;
            }
            break;
        case 12:
            Unk_f7e480(self->field_1d0, 0xb,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f860d0_call, Unk_f860e0_update,
                                                         Unk_f860f0_set, Unk_f86100_set, self)));
            self->Unk_SetState(0xf);
            break;
        case 13:
            Unk_f7e480(self->field_1d0, 0x1b,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f86110_call, Unk_f86120_update,
                                                         Unk_f86130_set, Unk_f86140_set, self)));
            self->Unk_SetState(0xf);
            break;
        case 14:
            if (const u32 message = Unk_ShortMessageOf(self->field_2b8)) {
                Unk_f7e480(
                    self->field_1d0, message,
                    Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f86150, Unk_f86180_update, Unk_f86190_set,
                                                      Unk_f861a0_set, self)));
            } else {
                Unk_f7dbe0(self, 0);
                return;
            }
            self->Unk_SetState(0xf);
            break;
        case 19: {
            Unk_ece0c0(Unk_eaa580_Func(Unk_f861b0, Unk_f862e0_update, Unk_f862f0_set,
                                       Unk_f86300_set, self));
            self->field_3c0 = Unk_ece190();
            Unk_f6cc80(self->field_b0, 0x14,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f86310_call, Unk_f86320_update,
                                                         Unk_f86330_set, Unk_f86340_set, self)));
            self->Unk_SetState(0xf);
            break;
        }
    }
}
