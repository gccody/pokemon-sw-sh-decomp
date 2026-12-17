// Scope: common
//
// Callables that call a member function on an object they hold: the
// object and the pointer to member are copied in, the call operation
// adjusts `this` and, for a virtual member, reads the slot from the
// object's vtable. Their types aren't known: each is `Unk_<addr>_Object`,
// with the member function's parameters as the call's (passed on, or read
// from the reference the callable's invoker gets).
#include "types.h"

class Unk_5d9e50_Object;
struct Unk_5d9e50_Bound {
    Unk_5d9e50_Object* object;
    void (Unk_5d9e50_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_5d9e50_Bound, 0x18);

// 0x71005d9e50
void Unk_5d9e50_call(Unk_5d9e50_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_604110_Object;
struct Unk_604110_Bound {
    Unk_604110_Object* object;
    void (Unk_604110_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_604110_Bound, 0x18);

// 0x7100604110
void Unk_604110_call(Unk_604110_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_96f3a0_Object;
struct Unk_96f3a0_Bound {
    Unk_96f3a0_Object* object;
    void (Unk_96f3a0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_96f3a0_Bound, 0x18);

// 0x710096f3a0
void Unk_96f3a0_call(Unk_96f3a0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_a73340_Object;
struct Unk_a73340_Bound {
    Unk_a73340_Object* object;
    void (Unk_a73340_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_a73340_Bound, 0x18);

// 0x7100a73340
void Unk_a73340_call(Unk_a73340_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_a92a30_Object;
struct Unk_a92a30_Bound {
    Unk_a92a30_Object* object;
    void (Unk_a92a30_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_a92a30_Bound, 0x18);

// 0x7100a92a30
void Unk_a92a30_call(Unk_a92a30_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_aabd40_Object;
struct Unk_aabd40_Bound {
    Unk_aabd40_Object* object;
    void (Unk_aabd40_Object::*function)(u64, u64);
};
PKMN_SIZE_ASSERT(Unk_aabd40_Bound, 0x18);

// 0x7100aabd40
void Unk_aabd40_call(Unk_aabd40_Bound* bound, u64 arg1, u64 arg2) {
    (bound->object->*bound->function)(arg1, arg2);
}

class Unk_aabf40_Object;
struct Unk_aabf40_Bound {
    Unk_aabf40_Object* object;
    void (Unk_aabf40_Object::*function)(u32, u32);
};
PKMN_SIZE_ASSERT(Unk_aabf40_Bound, 0x18);

// 0x7100aabf40
void Unk_aabf40_call(Unk_aabf40_Bound* bound, const u32* arg1, const u32* arg2) {
    u32 value1 = *arg1;
    u32 value2 = *arg2;
    (bound->object->*bound->function)(value1, value2);
}

class Unk_ab4840_Object;
struct Unk_ab4840_Bound {
    Unk_ab4840_Object* object;
    void (Unk_ab4840_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_ab4840_Bound, 0x18);

// 0x7100ab4840
void Unk_ab4840_call(Unk_ab4840_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_bc76a0_Object;
struct Unk_bc76a0_Bound {
    Unk_bc76a0_Object* object;
    void (Unk_bc76a0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_bc76a0_Bound, 0x18);

// 0x7100bc76a0
void Unk_bc76a0_call(Unk_bc76a0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_be8380_Object;
struct Unk_be8380_Bound {
    Unk_be8380_Object* object;
    void (Unk_be8380_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_be8380_Bound, 0x18);

// 0x7100be8380
void Unk_be8380_call(Unk_be8380_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_c32af0_Object;
struct Unk_c32af0_Bound {
    Unk_c32af0_Object* object;
    void (Unk_c32af0_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_c32af0_Bound, 0x18);

// 0x7100c32af0
void Unk_c32af0_call(Unk_c32af0_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_cfa340_Object;
struct Unk_cfa340_Bound {
    Unk_cfa340_Object* object;
    void (Unk_cfa340_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_cfa340_Bound, 0x18);

// 0x7100cfa340
void Unk_cfa340_call(Unk_cfa340_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_e89520_Object;
struct Unk_e89520_Bound {
    Unk_e89520_Object* object;
    void (Unk_e89520_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_e89520_Bound, 0x18);

// 0x7100e89520
void Unk_e89520_call(Unk_e89520_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_ea3df0_Object;
struct Unk_ea3df0_Bound {
    Unk_ea3df0_Object* object;
    void (Unk_ea3df0_Object::*function)(u32, u64);
};
PKMN_SIZE_ASSERT(Unk_ea3df0_Bound, 0x18);

// 0x7100ea3df0
void Unk_ea3df0_call(Unk_ea3df0_Bound* bound, const u32* arg1, u64 arg2) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1, arg2);
}

class Unk_ebb830_Object;
struct Unk_ebb830_Bound {
    void (Unk_ebb830_Object::*function)(u32, u64, u64);
    Unk_ebb830_Object* object;
};
PKMN_OFFSET_ASSERT(Unk_ebb830_Bound, object, 0x10);

// 0x7100ebb830
void Unk_ebb830_call(Unk_ebb830_Bound* bound, const u32* arg1, const u64* arg2, const u64* arg3) {
    (bound->object->*bound->function)(*arg1, *arg2, *arg3);
}

class Unk_ee9b80_Object;
struct Unk_ee9b80_Bound {
    Unk_ee9b80_Object* object;
    void (Unk_ee9b80_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_ee9b80_Bound, 0x18);

// 0x7100ee9b80
void Unk_ee9b80_call(Unk_ee9b80_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_ef7770_Object;
struct Unk_ef7770_Bound {
    Unk_ef7770_Object* object;
    void (Unk_ef7770_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_ef7770_Bound, 0x18);

// 0x7100ef7770
void Unk_ef7770_call(Unk_ef7770_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_f4bbc0_Object;
struct Unk_f4bbc0_Bound {
    Unk_f4bbc0_Object* object;
    void (Unk_f4bbc0_Object::*function)(u32);
};
PKMN_SIZE_ASSERT(Unk_f4bbc0_Bound, 0x18);

// 0x7100f4bbc0
void Unk_f4bbc0_call(Unk_f4bbc0_Bound* bound, const u32* arg1) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_f4cf80_Object;
struct Unk_f4cf80_Bound {
    Unk_f4cf80_Object* object;
    void (Unk_f4cf80_Object::*function)(u32);
};
PKMN_SIZE_ASSERT(Unk_f4cf80_Bound, 0x18);

// 0x7100f4cf80
void Unk_f4cf80_call(Unk_f4cf80_Bound* bound, const u32* arg1) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_1116ae0_Object;
struct Unk_1116ae0_Bound {
    Unk_1116ae0_Object* object;
    void (Unk_1116ae0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_1116ae0_Bound, 0x18);

// 0x7101116ae0
void Unk_1116ae0_call(Unk_1116ae0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11967d0_Object;
struct Unk_11967d0_Bound {
    Unk_11967d0_Object* object;
    void (Unk_11967d0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11967d0_Bound, 0x18);

// 0x71011967d0
void Unk_11967d0_call(Unk_11967d0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_1198910_Object;
struct Unk_1198910_Bound {
    Unk_1198910_Object* object;
    void (Unk_1198910_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_1198910_Bound, 0x18);

// 0x7101198910
void Unk_1198910_call(Unk_1198910_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_1199b20_Object;
struct Unk_1199b20_Bound {
    Unk_1199b20_Object* object;
    void (Unk_1199b20_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_1199b20_Bound, 0x18);

// 0x7101199b20
void Unk_1199b20_call(Unk_1199b20_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_119fd80_Object;
struct Unk_119fd80_Bound {
    Unk_119fd80_Object* object;
    void (Unk_119fd80_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_119fd80_Bound, 0x18);

// 0x710119fd80
void Unk_119fd80_call(Unk_119fd80_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a0dd0_Object;
struct Unk_11a0dd0_Bound {
    Unk_11a0dd0_Object* object;
    void (Unk_11a0dd0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a0dd0_Bound, 0x18);

// 0x71011a0dd0
void Unk_11a0dd0_call(Unk_11a0dd0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a1bd0_Object;
struct Unk_11a1bd0_Bound {
    Unk_11a1bd0_Object* object;
    void (Unk_11a1bd0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a1bd0_Bound, 0x18);

// 0x71011a1bd0
void Unk_11a1bd0_call(Unk_11a1bd0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a2c60_Object;
struct Unk_11a2c60_Bound {
    Unk_11a2c60_Object* object;
    void (Unk_11a2c60_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a2c60_Bound, 0x18);

// 0x71011a2c60
void Unk_11a2c60_call(Unk_11a2c60_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a42f0_Object;
struct Unk_11a42f0_Bound {
    Unk_11a42f0_Object* object;
    void (Unk_11a42f0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a42f0_Bound, 0x18);

// 0x71011a42f0
void Unk_11a42f0_call(Unk_11a42f0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a50a0_Object;
struct Unk_11a50a0_Bound {
    Unk_11a50a0_Object* object;
    void (Unk_11a50a0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a50a0_Bound, 0x18);

// 0x71011a50a0
void Unk_11a50a0_call(Unk_11a50a0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a5b40_Object;
struct Unk_11a5b40_Bound {
    Unk_11a5b40_Object* object;
    void (Unk_11a5b40_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a5b40_Bound, 0x18);

// 0x71011a5b40
void Unk_11a5b40_call(Unk_11a5b40_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a8c80_Object;
struct Unk_11a8c80_Bound {
    Unk_11a8c80_Object* object;
    void (Unk_11a8c80_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a8c80_Bound, 0x18);

// 0x71011a8c80
void Unk_11a8c80_call(Unk_11a8c80_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11a9800_Object;
struct Unk_11a9800_Bound {
    Unk_11a9800_Object* object;
    void (Unk_11a9800_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11a9800_Bound, 0x18);

// 0x71011a9800
void Unk_11a9800_call(Unk_11a9800_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11ab550_Object;
struct Unk_11ab550_Bound {
    Unk_11ab550_Object* object;
    void (Unk_11ab550_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11ab550_Bound, 0x18);

// 0x71011ab550
void Unk_11ab550_call(Unk_11ab550_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11b0cb0_Object;
struct Unk_11b0cb0_Bound {
    Unk_11b0cb0_Object* object;
    void (Unk_11b0cb0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11b0cb0_Bound, 0x18);

// 0x71011b0cb0
void Unk_11b0cb0_call(Unk_11b0cb0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11b3b90_Object;
struct Unk_11b3b90_Bound {
    Unk_11b3b90_Object* object;
    void (Unk_11b3b90_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11b3b90_Bound, 0x18);

// 0x71011b3b90
void Unk_11b3b90_call(Unk_11b3b90_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11b4ee0_Object;
struct Unk_11b4ee0_Bound {
    Unk_11b4ee0_Object* object;
    void (Unk_11b4ee0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11b4ee0_Bound, 0x18);

// 0x71011b4ee0
void Unk_11b4ee0_call(Unk_11b4ee0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11b7f50_Object;
struct Unk_11b7f50_Bound {
    Unk_11b7f50_Object* object;
    void (Unk_11b7f50_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11b7f50_Bound, 0x18);

// 0x71011b7f50
void Unk_11b7f50_call(Unk_11b7f50_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11b86a0_Object;
struct Unk_11b86a0_Bound {
    Unk_11b86a0_Object* object;
    void (Unk_11b86a0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11b86a0_Bound, 0x18);

// 0x71011b86a0
void Unk_11b86a0_call(Unk_11b86a0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11c90e0_Object;
struct Unk_11c90e0_Bound {
    Unk_11c90e0_Object* object;
    void (Unk_11c90e0_Object::*function)(u32);
};
PKMN_SIZE_ASSERT(Unk_11c90e0_Bound, 0x18);

// 0x71011c90e0
void Unk_11c90e0_call(Unk_11c90e0_Bound* bound, const u32* arg1) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_11d7610_Object;
struct Unk_11d7610_Bound {
    Unk_11d7610_Object* object;
    void (Unk_11d7610_Object::*function)(f32);
};
PKMN_SIZE_ASSERT(Unk_11d7610_Bound, 0x18);

// 0x71011d7610
void Unk_11d7610_call(Unk_11d7610_Bound* bound, const f32* arg1) {
    f32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_11db8b0_Object;
struct Unk_11db8b0_Bound {
    Unk_11db8b0_Object* object;
    void (Unk_11db8b0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_11db8b0_Bound, 0x18);

// 0x71011db8b0
void Unk_11db8b0_call(Unk_11db8b0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_11e1200_Object;
struct Unk_11e1200_Bound {
    Unk_11e1200_Object* object;
    void (Unk_11e1200_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11e1200_Bound, 0x18);

// 0x71011e1200
void Unk_11e1200_call(Unk_11e1200_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_11f65b0_Object;
struct Unk_11f65b0_Bound {
    Unk_11f65b0_Object* object;
    void (Unk_11f65b0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_11f65b0_Bound, 0x18);

// 0x71011f65b0
void Unk_11f65b0_call(Unk_11f65b0_Bound* bound, u64 arg1) {
    (bound->object->*bound->function)(arg1);
}

class Unk_120dab0_Object;
struct Unk_120dab0_Bound {
    Unk_120dab0_Object* object;
    void (Unk_120dab0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_120dab0_Bound, 0x18);

// 0x710120dab0
void Unk_120dab0_call(Unk_120dab0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_122a360_Object;
struct Unk_122a360_Bound {
    Unk_122a360_Object* object;
    void (Unk_122a360_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_122a360_Bound, 0x18);

// 0x710122a360
void Unk_122a360_call(Unk_122a360_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_122cbb0_Object;
struct Unk_122cbb0_Bound {
    Unk_122cbb0_Object* object;
    void (Unk_122cbb0_Object::*function)(u64, f32);
};
PKMN_SIZE_ASSERT(Unk_122cbb0_Bound, 0x18);

// 0x710122cbb0
void Unk_122cbb0_call(Unk_122cbb0_Bound* bound, const u64* arg1, const f32* arg2) {
    u64 value1 = *arg1;
    f32 value2 = *arg2;
    (bound->object->*bound->function)(value1, value2);
}

class Unk_124c4d0_Object;
struct Unk_124c4d0_Bound {
    Unk_124c4d0_Object* object;
    void (Unk_124c4d0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_124c4d0_Bound, 0x18);

// 0x710124c4d0
void Unk_124c4d0_call(Unk_124c4d0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_12515d0_Object;
struct Unk_12515d0_Bound {
    Unk_12515d0_Object* object;
    void (Unk_12515d0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_12515d0_Bound, 0x18);

// 0x71012515d0
void Unk_12515d0_call(Unk_12515d0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_1259b90_Object;
struct Unk_1259b90_Bound {
    Unk_1259b90_Object* object;
    void (Unk_1259b90_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_1259b90_Bound, 0x18);

// 0x7101259b90
void Unk_1259b90_call(Unk_1259b90_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_126cb50_Object;
struct Unk_126cb50_Bound {
    Unk_126cb50_Object* object;
    void (Unk_126cb50_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_126cb50_Bound, 0x18);

// 0x710126cb50
void Unk_126cb50_call(Unk_126cb50_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_1271e30_Object;
struct Unk_1271e30_Bound {
    Unk_1271e30_Object* object;
    void (Unk_1271e30_Object::*function)(u32);
};
PKMN_SIZE_ASSERT(Unk_1271e30_Bound, 0x18);

// 0x7101271e30
void Unk_1271e30_call(Unk_1271e30_Bound* bound, const u32* arg1) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_1275dc0_Object;
struct Unk_1275dc0_Bound {
    Unk_1275dc0_Object* object;
    void (Unk_1275dc0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_1275dc0_Bound, 0x18);

// 0x7101275dc0
void Unk_1275dc0_call(Unk_1275dc0_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_1320570_Object;
struct Unk_1320570_Bound {
    Unk_1320570_Object* object;
    void (Unk_1320570_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_1320570_Bound, 0x18);

// 0x7101320570
void Unk_1320570_call(Unk_1320570_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_141edf0_Object;
struct Unk_141edf0_Bound {
    Unk_141edf0_Object* object;
    void (Unk_141edf0_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_141edf0_Bound, 0x18);

// 0x710141edf0
void Unk_141edf0_call(Unk_141edf0_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_1433880_Object;
struct Unk_1433880_Bound {
    void (Unk_1433880_Object::*function)();
    Unk_1433880_Object* object;
};
PKMN_OFFSET_ASSERT(Unk_1433880_Bound, object, 0x10);

// 0x7101433880
void Unk_1433880_call(Unk_1433880_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_143d010_Object;
struct Unk_143d010_Bound {
    Unk_143d010_Object* object;
    void (Unk_143d010_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_143d010_Bound, 0x18);

// 0x710143d010
void Unk_143d010_call(Unk_143d010_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_144eb90_Object;
struct Unk_144eb90_Bound {
    Unk_144eb90_Object* object;
    void (Unk_144eb90_Object::*function)(u16);
};
PKMN_SIZE_ASSERT(Unk_144eb90_Bound, 0x18);

// 0x710144eb90
void Unk_144eb90_call(Unk_144eb90_Bound* bound, const u16* arg1) {
    u16 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_144ec00_Object;
struct Unk_144ec00_Bound {
    Unk_144ec00_Object* object;
    void (Unk_144ec00_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_144ec00_Bound, 0x18);

// 0x710144ec00
void Unk_144ec00_call(Unk_144ec00_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_145b740_Object;
struct Unk_145b740_Bound {
    Unk_145b740_Object* object;
    void (Unk_145b740_Object::*function)(u64, u64);
};
PKMN_SIZE_ASSERT(Unk_145b740_Bound, 0x18);

// 0x710145b740
void Unk_145b740_call(Unk_145b740_Bound* bound, u64 arg1, u64 arg2) {
    (bound->object->*bound->function)(arg1, arg2);
}

class Unk_1476d40_Object;
struct Unk_1476d40_Bound {
    Unk_1476d40_Object* object;
    void (Unk_1476d40_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_1476d40_Bound, 0x18);

// 0x7101476d40
void Unk_1476d40_call(Unk_1476d40_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_149f730_Object;
struct Unk_149f730_Bound {
    Unk_149f730_Object* object;
    void (Unk_149f730_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_149f730_Bound, 0x18);

// 0x710149f730
void Unk_149f730_call(Unk_149f730_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_14a5870_Object;
struct Unk_14a5870_Bound {
    Unk_14a5870_Object* object;
    void (Unk_14a5870_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_14a5870_Bound, 0x18);

// 0x71014a5870
void Unk_14a5870_call(Unk_14a5870_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_14a5930_Object;
struct Unk_14a5930_Bound {
    Unk_14a5930_Object* object;
    void (Unk_14a5930_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_14a5930_Bound, 0x18);

// 0x71014a5930
void Unk_14a5930_call(Unk_14a5930_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_14c33d0_Object;
struct Unk_14c33d0_Bound {
    Unk_14c33d0_Object* object;
    void (Unk_14c33d0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_14c33d0_Bound, 0x18);

// 0x71014c33d0
void Unk_14c33d0_call(Unk_14c33d0_Bound* bound, const u64* arg1) {
    u64 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_14d13a0_Object;
struct Unk_14d13a0_Bound {
    Unk_14d13a0_Object* object;
    void (Unk_14d13a0_Object::*function)(u64);
};
PKMN_SIZE_ASSERT(Unk_14d13a0_Bound, 0x18);

// 0x71014d13a0
void Unk_14d13a0_call(Unk_14d13a0_Bound* bound, const u64* arg1) {
    u64 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_14f3110_Object;
struct Unk_14f3110_Bound {
    Unk_14f3110_Object* object;
    void (Unk_14f3110_Object::*function)(f32, f32);
};
PKMN_SIZE_ASSERT(Unk_14f3110_Bound, 0x18);

// 0x71014f3110
void Unk_14f3110_call(Unk_14f3110_Bound* bound, const f32* arg1, const f32* arg2) {
    f32 value1 = *arg1;
    f32 value2 = *arg2;
    (bound->object->*bound->function)(value1, value2);
}

class Unk_14f3190_Object;
struct Unk_14f3190_Bound {
    Unk_14f3190_Object* object;
    void (Unk_14f3190_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_14f3190_Bound, 0x18);

// 0x71014f3190
void Unk_14f3190_call(Unk_14f3190_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_152fd50_Object;
struct Unk_152fd50_Bound {
    Unk_152fd50_Object* object;
    void (Unk_152fd50_Object::*function)(u32, u64, u32);
};
PKMN_SIZE_ASSERT(Unk_152fd50_Bound, 0x18);

// 0x710152fd50
void Unk_152fd50_call(Unk_152fd50_Bound* bound, const u32* arg1, const u64* arg2, const u32* arg3) {
    u32 value1 = *arg1;
    u64 value2 = *arg2;
    u32 value3 = *arg3;
    (bound->object->*bound->function)(value1, value2, value3);
}

class Unk_152fdd0_Object;
struct Unk_152fdd0_Bound {
    Unk_152fdd0_Object* object;
    void (Unk_152fdd0_Object::*function)(u32);
};
PKMN_SIZE_ASSERT(Unk_152fdd0_Bound, 0x18);

// 0x710152fdd0
void Unk_152fdd0_call(Unk_152fdd0_Bound* bound, const u32* arg1) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}

class Unk_1536a90_Object;
struct Unk_1536a90_Bound {
    Unk_1536a90_Object* object;
    void (Unk_1536a90_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_1536a90_Bound, 0x18);

// 0x7101536a90
void Unk_1536a90_call(Unk_1536a90_Bound* bound) {
    (bound->object->*bound->function)();
}

class Unk_1536b00_Object;
struct Unk_1536b00_Bound {
    Unk_1536b00_Object* object;
    void (Unk_1536b00_Object::*function)(u16);
};
PKMN_SIZE_ASSERT(Unk_1536b00_Bound, 0x18);

// 0x7101536b00
void Unk_1536b00_call(Unk_1536b00_Bound* bound, const u16* arg1) {
    u16 value1 = *arg1;
    (bound->object->*bound->function)(value1);
}
