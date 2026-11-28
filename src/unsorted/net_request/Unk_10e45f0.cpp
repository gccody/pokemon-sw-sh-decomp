// Scope: common
// Unk_2416218's update (src/unsorted/net_request/Unk_10e45f0.h). Its vtable
// and implicit destructor's D0 (0x71010e49a0) come out here, with its vf11
// (0x71010e47d0, inline).
#include "unsorted/net_request/Unk_10e45f0.h"

// 0x71010e45f0
bool Unk_2416218::vf2() {
    Unk_10e45f0_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            // Every step that fails ends the request.
            Unk_6a4020* system = Unk_2778bf8;
            field_40 = Unk_6a3fa0(system);
            if (field_40) {
                u64 manager = Unk_6a4020_getFieldb8(system);
                field_41 = Unk_6a6fa0(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                                   static_cast<Unk_10e45f0_Listener*>(this)));
                if (field_41) {
                    u64 value = Unk_10e45f0_Lock(field_28.m_ptr).m_ptr->field_60;
                    field_42 = Unk_6a7400(manager, value,
                                          Unk_10e45f0_Lock(field_28.m_ptr).m_ptr->field_70, 0x880);
                    if (field_42) {
                        field_14 = 1;
                        return false;
                    }
                }
            }
            field_14 = 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                        static_cast<Unk_10e45f0_Listener*>(this)));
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
