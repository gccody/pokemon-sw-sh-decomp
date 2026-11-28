// Scope: common
// The update of the request step in Unk_10eae70.h, and the target it falls
// back on. Placeholder types: rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10eae70.h"

// The network system (gflib3), and the manager it keeps at +0xb8 (what the
// step signs up with). The manager's listener functions take the interface
// as Unk_10e4280.cpp declares it: the same interface (the listener vtables
// are on 0x710240d068's).
struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
class Unk_10e4280_Listener;
// 0x71006a3fa0
bool Unk_6a3fa0(Unk_6a4020* self);
// 0x71006a4020
u64 Unk_6a4020_getFieldb8(const Unk_6a4020* self);
// 0x71006a4030
bool Unk_6a4030(Unk_6a4020* self);
// 0x71006a6fa0
bool Unk_6a6fa0(u64 self, Unk_10e4280_Listener* listener);
// 0x71006a7050
void Unk_6a7050(u64 self, Unk_10e4280_Listener* listener);
// 0x71006a7400: asks the manager with a value, what goes with it and an id.
bool Unk_6a7400(u64 self, u64 value, void* data, u32 id);

static Unk_239a418_Ref<Unk_2416610> Unk_LockOrNone(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2416610>(handle) : Unk_239a418_Ref<Unk_2416610>();
}

// 0x71010eae70
bool Unk_2416b58::vf2() {
    Unk_10eae70_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4020* system = Unk_2778bf8;
            bool ok = Unk_6a3fa0(system);
            field_40 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            u64 manager = Unk_6a4020_getFieldb8(system);
            ok = Unk_6a6fa0(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                         static_cast<Unk_10eae70_Listener*>(this)));
            field_41 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            Unk_239a418_Ref<Unk_239a418_Handle> handle = field_28;
            u64 value = Unk_LockOrNone(handle.m_ptr).m_ptr->field_60;
            field_42 =
                Unk_6a7400(manager, value, Unk_LockOrNone(handle.m_ptr).m_ptr->field_68, 0x1c8);
            field_14 = field_42 ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                        static_cast<Unk_10eae70_Listener*>(this)));
            if (field_40)
                Unk_6a4030(system);
            if (field_42)
                target->vf0();
            else
                target->vf1({1, field_44});
            return true;
        }
    }
    return false;
}

// 0x71010eb070
Unk_10eae70_Callable* Unk_2416b58::vf11() {
    Unk_10eae70_Callable* target = Unk_2416c58::vf11();
    return target != nullptr ? target : &field_30;
}
