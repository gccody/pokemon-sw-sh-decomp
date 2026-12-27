// Scope: common
//
// Two states of the online battle's list of entries: they ask the server for the entry chosen, show
// it and tell the network which one it was (as those in src/unsorted/Unk_f88960.cpp do).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_f8dcf0.h"

#pragma GCC visibility push(hidden)
void Unk_f8e970(void*);
struct Unk_f8e9a0;
void Unk_f8e9a0_call(Unk_f8e9a0*);
struct Unk_f8e9e0;
struct Unk_f8e9e0_arg1;
void Unk_f8e9e0_call(const Unk_f8e9e0*, Unk_f8e9e0_arg1*);
struct Unk_f8ea10;
struct Unk_f8ea10_arg1;
void Unk_f8ea10_call(const Unk_f8ea10*, Unk_f8ea10_arg1*);
void Unk_f8ea40(void*, void*);
struct Unk_f8ea90;
void Unk_f8ea90_call(Unk_f8ea90*);
struct Unk_f8ead0;
struct Unk_f8ead0_arg1;
void Unk_f8ead0_call(const Unk_f8ead0*, Unk_f8ead0_arg1*);
struct Unk_f8eb00;
struct Unk_f8eb00_arg1;
void Unk_f8eb00_call(const Unk_f8eb00*, Unk_f8eb00_arg1*);
void Unk_f8eb30_update();
void Unk_f8eb40_update();
void Unk_f8eb50_update();
void Unk_f8eb60_update();
struct Unk_f8eb70;
void Unk_f8eb70_call(const Unk_f8eb70*);
void Unk_f8ebb0_update();
struct Unk_f8ebc0;
struct Unk_f8ebc0_arg1;
void Unk_f8ebc0_set(const Unk_f8ebc0*, Unk_f8ebc0_arg1*);
struct Unk_f8ebd0;
struct Unk_f8ebd0_arg1;
void Unk_f8ebd0_set(const Unk_f8ebd0*, Unk_f8ebd0_arg1*);
struct Unk_f8ebe0;
void Unk_f8ebe0_call(const Unk_f8ebe0*);
void Unk_f8ebf0_update();
struct Unk_f8ec00;
struct Unk_f8ec00_arg1;
void Unk_f8ec00_set(const Unk_f8ec00*, Unk_f8ec00_arg1*);
struct Unk_f8ec10;
struct Unk_f8ec10_arg1;
void Unk_f8ec10_set(const Unk_f8ec10*, Unk_f8ec10_arg1*);
#pragma GCC visibility pop

// 0x7100f8dcf0
void Unk_f8dcf0(void* a0) {
    Unk_f8dcf0_Self* self = static_cast<Unk_f8dcf0_Self*>(a0);
    Unk_f8dcf0_State state = self->field_1f8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418_Handle> chosen =
                Unk_DynamicCast<Unk_23ff000>(Unk_HandleObject(self->field_68))->field_70;
            Unk_23fec78* entry = Unk_LockHandle<Unk_23fec78>(chosen).m_ptr;
            Unk_10c5830_Data data;
            data.field_8 = entry->field_79;
            data.field_0 = reinterpret_cast<u64>(self->field_8);
            data.field_19 = false;
            data.field_1a = true;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c5830(data,
                            Unk_6ce3d0_Callable(Unk_f8e970, Unk_f8e9a0_call, Unk_f8e9e0_call,
                                                Unk_f8ea10_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f8ea40, Unk_f8ea90_call, Unk_f8ead0_call,
                                                Unk_f8eb00_call, Unk_Capture(self, handle)))) {
                {
                    Unk_6ce3d0_Callable callable(Unk_f8eb30_update, Unk_f8eb40_update,
                                                 Unk_f8eb50_update, Unk_f8eb60_update,
                                                 Unk_f8dcf0_None());
                    Unk_f6cc80(self->field_a0, 8, &callable);
                }
                self->Unk_SetState(4);
            } else {
                Unk_f89de0(self, 1);
            }
            break;
        }
        case 1: {
            Unk_239a418_Ref2<Unk_239a418> save(Unk_24ba4e0->field_210);
            Unk_f8ae10(self, self->field_1e0->field_640);
            Unk_138be50_set(reinterpret_cast<Unk_138be50*>(save.m_ptr));
            {
                void* owner = self->field_1f0;
                Unk_6ce3d0_Callable callable(Unk_f8eb70_call, Unk_f8ebb0_update, Unk_f8ebc0_set,
                                             Unk_f8ebd0_set, self);
                Unk_f76850(static_cast<Unk_f76850_Self*>(owner), &callable);
            }
            self->Unk_SetState(4);
            break;
        }
        case 2: {
            if (!Unk_f6cdc0_call(reinterpret_cast<const Unk_f6cdc0*>(self->field_a0)))
                return;
            Unk_239a418_Ref<Unk_239a418> handle =
                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
            u32 index = self->field_1e0->field_640;
            Unk_239a418_Ref<Unk_239a418_Handle> item =
                Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, index);
            {
                Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
                const Unk_23ff5e0* data = entry.m_ptr;
                if (data != nullptr && data->field_68) {
                    Unk_f8dcf0_Sent sent(Unk_23f7218(reinterpret_cast<u64>(self->field_8),
                                                     Unk_f8dcf0_Record(data->field_70)));
                    Unk_ebcfb0(&sent);
                    Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_88 = data->field_70;
                    Unk_f67de0_call(reinterpret_cast<const Unk_f67de0*>(
                                        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr),
                                    index);
                }
            }
            Unk_f89e70(self, 0);
            break;
        }
        case 3: {
            if (!Unk_f6cdc0_call(reinterpret_cast<const Unk_f6cdc0*>(self->field_a0)))
                return;
            u32 message;
            if (self->field_200 == 0xc) {
                message = 0x13;
            } else if (self->field_200 == 0x10) {
                message = 0x17;
            } else {
                Unk_f89de0(self, 0);
                return;
            }
            Unk_f7e480(self->field_130, message,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f8ebe0_call, Unk_f8ebf0_update,
                                                         Unk_f8ec00_set, Unk_f8ec10_set, self)));
            self->Unk_SetState(4);
            break;
        }
    }
}

#pragma GCC visibility push(hidden)
void Unk_f8fce0(void*);
struct Unk_f8fd10;
void Unk_f8fd10_call(Unk_f8fd10*);
struct Unk_f8fd50;
struct Unk_f8fd50_arg1;
void Unk_f8fd50_call(const Unk_f8fd50*, Unk_f8fd50_arg1*);
struct Unk_f8fd80;
struct Unk_f8fd80_arg1;
void Unk_f8fd80_call(const Unk_f8fd80*, Unk_f8fd80_arg1*);
void Unk_f8fdb0(void*, void*);
struct Unk_f8fe00;
void Unk_f8fe00_call(Unk_f8fe00*);
struct Unk_f8fe40;
struct Unk_f8fe40_arg1;
void Unk_f8fe40_call(const Unk_f8fe40*, Unk_f8fe40_arg1*);
struct Unk_f8fe70;
struct Unk_f8fe70_arg1;
void Unk_f8fe70_call(const Unk_f8fe70*, Unk_f8fe70_arg1*);
void Unk_f8fea0_update();
void Unk_f8feb0_update();
void Unk_f8fec0_update();
void Unk_f8fed0_update();
struct Unk_f8fee0;
void Unk_f8fee0_call(const Unk_f8fee0*);
void Unk_f8ff20_update();
struct Unk_f8ff30;
struct Unk_f8ff30_arg1;
void Unk_f8ff30_set(const Unk_f8ff30*, Unk_f8ff30_arg1*);
struct Unk_f8ff40;
struct Unk_f8ff40_arg1;
void Unk_f8ff40_set(const Unk_f8ff40*, Unk_f8ff40_arg1*);
void Unk_f8ff50(void*, void*, void*, void*);
void Unk_f90080_update();
struct Unk_f90090;
struct Unk_f90090_arg1;
void Unk_f90090_set(const Unk_f90090*, Unk_f90090_arg1*);
struct Unk_f900a0;
struct Unk_f900a0_arg1;
void Unk_f900a0_set(const Unk_f900a0*, Unk_f900a0_arg1*);
struct Unk_f900b0;
void Unk_f900b0_set(const Unk_f900b0*);
void Unk_f900d0_update();
struct Unk_f900e0;
struct Unk_f900e0_arg1;
void Unk_f900e0_set(const Unk_f900e0*, Unk_f900e0_arg1*);
struct Unk_f900f0;
struct Unk_f900f0_arg1;
void Unk_f900f0_set(const Unk_f900f0*, Unk_f900f0_arg1*);
struct Unk_f90100;
void Unk_f90100_call(const Unk_f90100*);
void Unk_f90110_update();
struct Unk_f90120;
struct Unk_f90120_arg1;
void Unk_f90120_set(const Unk_f90120*, Unk_f90120_arg1*);
struct Unk_f90130;
struct Unk_f90130_arg1;
void Unk_f90130_set(const Unk_f90130*, Unk_f90130_arg1*);
#pragma GCC visibility pop

// What the network is told to call.
struct Unk_eaa580_Func : public Unk_6ce3d0_Callable {
    using Unk_6ce3d0_Callable::Unk_6ce3d0_Callable;
};
void Unk_ece0c0(Unk_eaa580_Func);
u64 Unk_ece190();
bool Unk_f869a0(void*);
void Unk_f86560(void*, u64);
bool Unk_eb6530(void* view);
void Unk_eb6070_call(void* view);
bool Unk_ea4760(const void* input, u64 buttons);
struct Unk_ea3d10;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
extern Unk_ea3d10* Unk_24ba608;

inline void Unk_GetId(Unk_f8dcf0_Self* self, Unk_f8dcf0_Id* id) {
    *id = Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_3c8;
}

// 0x7100f8f040
void Unk_f8f040(void* a0) {
    Unk_f8dcf0_Self* self = static_cast<Unk_f8dcf0_Self*>(a0);
    Unk_f8dcf0_State state = self->field_1f8;
    if (!state.field_0)
        return;
    switch (state.field_4) {
        case 0: {
            Unk_10c5830_Data data;
            Unk_GetId(self, &data.field_8.field_0);
            data.field_0 = reinterpret_cast<u64>(self->field_8);
            data.field_19 = true;
            data.field_1a = true;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
            if (Unk_10c5830(data,
                            Unk_6ce3d0_Callable(Unk_f8fce0, Unk_f8fd10_call, Unk_f8fd50_call,
                                                Unk_f8fd80_call, Unk_Capture(self, handle)),
                            Unk_6ce3d0_Callable(Unk_f8fdb0, Unk_f8fe00_call, Unk_f8fe40_call,
                                                Unk_f8fe70_call, Unk_Capture(self, handle)))) {
                {
                    Unk_6ce3d0_Callable callable(Unk_f8fea0_update, Unk_f8feb0_update,
                                                 Unk_f8fec0_update, Unk_f8fed0_update,
                                                 Unk_f8dcf0_None());
                    Unk_f6cc80(self->field_a0, 8, &callable);
                }
                self->Unk_SetState(5);
            } else {
                Unk_f89de0(self, 0);
            }
            break;
        }
        case 1: {
            Unk_239a418_Ref2<Unk_239a418> save(Unk_24ba4e0->field_210);
            Unk_f8ae10(self, 0);
            Unk_138be50_set(reinterpret_cast<Unk_138be50*>(save.m_ptr));
            {
                void* owner = self->field_1f0;
                Unk_6ce3d0_Callable callable(Unk_f8fee0_call, Unk_f8ff20_update, Unk_f8ff30_set,
                                             Unk_f8ff40_set, self);
                Unk_f76850(static_cast<Unk_f76850_Self*>(owner), &callable);
            }
            self->Unk_SetState(5);
            break;
        }
        case 2: {
            if (!Unk_f6cdc0_call(reinterpret_cast<const Unk_f6cdc0*>(self->field_a0)))
                return;
            Unk_ece0c0(Unk_eaa580_Func(Unk_f8ff50, Unk_f90080_update, Unk_f90090_set,
                                       Unk_f900a0_set, self));
            self->field_208 = Unk_ece190();
            {
                Unk_6ce3d0_Callable callable(Unk_f900b0_set, Unk_f900d0_update, Unk_f900e0_set,
                                             Unk_f900f0_set, self);
                Unk_f6cc80(self->field_a0, 0x14, &callable);
            }
            self->Unk_SetState(5);
            break;
        }
        case 3: {
            Unk_239a418_Ref<Unk_239a418> handle =
                Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->Unk_Handle();
            u32 index = 0;
            Unk_239a418_Ref<Unk_239a418_Handle> item =
                Unk_f68da0(Unk_LockHandle<Unk_23ff690>(handle).m_ptr, index);
            {
                Unk_239a418_Ref<Unk_23ff5e0> entry = Unk_LockHandle<Unk_23ff5e0>(item);
                const Unk_23ff5e0* data = entry.m_ptr;
                if (data != nullptr && data->field_68) {
                    Unk_f8dcf0_Sent sent(Unk_23f7218(reinterpret_cast<u64>(self->field_8),
                                                     Unk_f8dcf0_Record(data->field_70)));
                    Unk_ebcfb0(&sent);
                    Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr->field_88 = data->field_70;
                    Unk_f67de0_call(reinterpret_cast<const Unk_f67de0*>(
                                        Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr),
                                    index);
                }
            }
            Unk_f89e70(self, 0);
            break;
        }
        case 4: {
            if (!Unk_f6cdc0_call(reinterpret_cast<const Unk_f6cdc0*>(self->field_a0)))
                return;
            u32 message;
            if (self->field_200 == 0xc) {
                message = 0x1c;
            } else if (self->field_200 == 0x10) {
                message = 0x20;
            } else {
                Unk_f89de0(self, 0);
                return;
            }
            Unk_f7e480(self->field_130, message,
                       Unk_AddressOf(Unk_6ce3d0_Callable(Unk_f90100_call, Unk_f90110_update,
                                                         Unk_f90120_set, Unk_f90130_set, self)));
            self->Unk_SetState(5);
            break;
        }
        case 6:
            if (!Unk_f869a0(&self->field_210))
                return;
            self->field_160.Clear();
            Unk_f86560(&self->field_210, 0xf02e399a0ca414a7);
            self->Unk_SetState(7);
            break;
        case 7:
            if (Unk_eb6530(self->field_218))
                return;
            if (!Unk_ea4760(Unk_ea3d10_getField70Ptr(Unk_24ba608), 0x3000000000000))
                return;
            Unk_eb6070_call(self->field_218);
            self->Unk_SetState(8);
            break;
        case 8:
            if (Unk_eb6530(self->field_218))
                return;
            self->Unk_SetState(3);
            break;
    }
}
