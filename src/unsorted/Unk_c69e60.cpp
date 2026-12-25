// Scope: common
#include <types.h>
struct Unk_c69e60_Self_390;
struct Unk_c69e60_Self_448;
struct Unk_23dcdd0 {
    bool vf12();
    u64 _0[0x72];
    Unk_c69e60_Self_390* field_390;
    Unk_c69e60_Self_390* field_398;
    u8 _3a0[0xa8];
    Unk_c69e60_Self_448* field_448;
    Unk_c69e60_Self_448* field_450;
};
struct Unk_c69e60_Self_390_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_c69e60_Self_390 {
    Unk_c69e60_Self_390_0* field_0;
    u8 _8[0x18];
};
struct Unk_c69e60_Self_448_18;
struct Unk_c69e60_Self_448 {
    u64 _0[0x3];
    Unk_c69e60_Self_448_18* field_18;
    u8 _20[0x160];
};
struct Unk_c69e60_Self_448_18 {
    u64 _0[0x2e];
    bool field_170;
};
struct Unk_23dc940 {
    bool vf12();
};

// 0x7100c69e60
bool Unk_23dcdd0::vf12() {
    if (!reinterpret_cast<Unk_23dc940*>(this)->Unk_23dc940::vf12()) {
        return false;
    }
    for (Unk_c69e60_Self_390 *it = field_390, *end = field_398; it != end; ++it) {
        if (!it->field_0->vf4())
            return false;
    }
    for (Unk_c69e60_Self_448 *it = field_448, *end = field_450; it != end; ++it) {
        if (it->field_18 == nullptr || !it->field_18->field_170)
            return false;
    }
    return true;
}
