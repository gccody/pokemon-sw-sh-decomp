// Scope: common
// Name getters (slot 0 of the Unk_23f7578 family's vtables, which return a
// 0x20-byte name by value) and guarded forwarders to the object behind an
// Unk_59b060's +0x270. Placeholder types: rename them once the owning classes
// are known.
#include <string.h>

#include "types.h"

// A 0x20-byte fixed-size name buffer, returned by value.
struct Unk_ed07a0_Name {
    char str[0x20];
};
PKMN_SIZE_ASSERT(Unk_ed07a0_Name, 0x20);

// 0x7100ed07a0
Unk_ed07a0_Name Unk_ed07a0() {
    const char* src = "yy_trade_p2p";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed07d0
Unk_ed07a0_Name Unk_ed07d0() {
    const char* src = "yy_trade_net";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed0800
Unk_ed07a0_Name Unk_ed0800() {
    const char* src = "yy_magicaltrade_p2p";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed0830
Unk_ed07a0_Name Unk_ed0830() {
    const char* src = "yy_magicaltrade_net";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed0860
Unk_ed07a0_Name Unk_ed0860() {
    const char* src = "yy_battle_double_p2p";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed08a0
Unk_ed07a0_Name Unk_ed08a0() {
    const char* src = "yy_battle_single_p2p";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed08e0
Unk_ed07a0_Name Unk_ed08e0() {
    const char* src = "yy_battle_double_net";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// 0x7100ed0920
Unk_ed07a0_Name Unk_ed0920() {
    const char* src = "yy_battle_single_net";
    Unk_ed07a0_Name name = {};
    memcpy(name.str, src, strlen(src));
    return name;
}

// The object the forwarders act on, and the views of it the generated leaf
// forwarders (src/unsorted/leaf/Unk_596d30.cpp) take: each reads its +0x270.
struct Unk_59b060;
struct Unk_59b090;
struct Unk_59b0c0;
struct Unk_59b100;
struct Unk_59b130;
struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_59b1f0;
struct Unk_59b200;

// What the lookups below return in x0: a flag in the low byte says whether
// the rest is valid. The setters take its address.
struct Unk_ed0960_Handle {
    bool field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_ed0960_Handle, 0x8);

bool Unk_59b060_check(const Unk_59b060* self);
Unk_ed0960_Handle Unk_59b090_call(const Unk_59b090* self, u64 key);
void Unk_59b0c0_call(const Unk_59b0c0* self, u64 handle, u64 value);
Unk_ed0960_Handle Unk_59b100_call(const Unk_59b100* self, u64 key);
void Unk_59b130_call(const Unk_59b130* self, u64 handle);
Unk_ed0960_Handle Unk_59b170_call(const Unk_59b170* self, u64 key);
void Unk_59b1a0_call(const Unk_59b1a0* self, u64 handle, bool value);
Unk_ed0960_Handle Unk_59b1f0_call(const Unk_59b1f0* self, u64 key);
void Unk_59b200_call(const Unk_59b200* self, u64 handle);

// NON_MATCHING: argument order. Unk_59b0c0_call's name gives its last
// parameter as u64 and the original passes a 32-bit value without widening it.
// 0x7100ed0960
void Unk_ed0960(Unk_59b060* object, u64 key, u32 value) {
    if (object != nullptr && Unk_59b060_check(object)) {
        Unk_ed0960_Handle handle =
            Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(object), key);
        if (handle.field_0) {
            Unk_59b0c0_call(reinterpret_cast<const Unk_59b0c0*>(object),
                            reinterpret_cast<u64>(&handle), value);
        }
    }
}

// NON_MATCHING: Unk_59b130_call's name has no float parameter, and the
// original passes `value` on to it in s0.
// 0x7100ed09c0
void Unk_ed09c0(Unk_59b060* object, u64 key, f32 value) {
    if (object != nullptr && Unk_59b060_check(object)) {
        Unk_ed0960_Handle handle =
            Unk_59b100_call(reinterpret_cast<const Unk_59b100*>(object), key);
        if (handle.field_0) {
            (void)value;
            Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(object),
                            reinterpret_cast<u64>(&handle));
        }
    }
}

// 0x7100ed0a20
void Unk_ed0a20(Unk_59b060* object, u64 key, bool value) {
    if (object != nullptr && Unk_59b060_check(object)) {
        Unk_ed0960_Handle handle =
            Unk_59b170_call(reinterpret_cast<const Unk_59b170*>(object), key);
        if (handle.field_0) {
            Unk_59b1a0_call(reinterpret_cast<const Unk_59b1a0*>(object),
                            reinterpret_cast<u64>(&handle), value);
        }
    }
}

// 0x7100ed0a80
void Unk_ed0a80(Unk_59b060* object, u64 key) {
    if (object != nullptr && Unk_59b060_check(object)) {
        Unk_ed0960_Handle handle =
            Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(object), key);
        if (handle.field_0) {
            Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(object),
                            reinterpret_cast<u64>(&handle));
        }
    }
}
