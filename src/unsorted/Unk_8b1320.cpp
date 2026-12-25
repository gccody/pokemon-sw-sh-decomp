// Scope: common
#include <string.h>
#include <string>

#include <types.h>

struct Unk_8b1260_Name {
    char field_0[0x40];
};
u8 Unk_6ae9d0(u64);
struct Unk_8b1260_Arg {
    u8 _0[0x18];
    const std::string* field_18;
    u32 field_20;
};
struct Unk_8b1260_Object_Base {
    virtual void vf_b();
    u8 _8[0x8];
};
struct Unk_8b1260_Object_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_8b1260_Arg* arg, u64 a2);
};
struct Unk_8b1260_Object : Unk_8b1260_Object_Base, Unk_8b1260_Object_Interface {
    void vf2(const Unk_8b1260_Arg* arg, u64 a2) override;
    u8 _18[0xc0];
    u64 field_d8;
    u8 _e0[0x3368];
    u64 field_3448;
    u64 field_3450;
    u32 field_3458;
    Unk_8b1260_Name field_345c;
    u32 field_349c;
    u64 _p[16];
};

// 0x71008b1260
// 0x71008b1320
void Unk_8b1260_Object::vf2(const Unk_8b1260_Arg* arg, u64 a2) {
    if (field_d8 == 0)
        return;
    if (Unk_6ae9d0(a2) == 0xfd)
        return;
    field_3458 = arg->field_20;
    field_345c = Unk_8b1260_Name{};
    memcpy(field_345c.field_0, arg->field_18->data(), arg->field_18->size());
}
