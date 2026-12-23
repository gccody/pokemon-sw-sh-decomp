// Scope: common
#include <types.h>

struct Unk_SafeBool {
    void Unk_164c190() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
struct Unk_1648c70_Holder {
    u8 _0[0x10];
    void* field_10;
};
struct Unk_1648c70_Ptr {
    operator Unk_Truth() const { return m_ptr != nullptr && m_ptr->field_10 != nullptr ? &Unk_SafeBool::Unk_164c190 : nullptr; }
    Unk_1648c70_Holder* m_ptr;
};
struct Unk_1648c70_Self {
    u8 _0[0x64];
    u32 field_64;
    u8 _68[0xc8];
    Unk_1648c70_Ptr field_130;
    u8 _138[0x188];
    u64 field_2c0;
    u8 _2c8[0x118];
    u64 field_3e0;
};
void Unk_1648d10(Unk_1648c70_Self* self);
void Unk_1648f30(Unk_1648c70_Self* self);
void Unk_1649500(Unk_1648c70_Self* self);
void Unk_1649840(Unk_1648c70_Self* self);

// 0x7101648c70
void Unk_1648c70(void* a0) {
    Unk_1648c70_Self* self = static_cast<Unk_1648c70_Self*>(a0);
    switch (self->field_64) {
    case 0:
        Unk_1648d10(self);
        break;
    case 1:
        Unk_1648f30(self);
        break;
    case 2:
        if (self->field_3e0 != 0 && self->field_2c0 != 0) {
            self->field_64 = self->field_130 == nullptr ? 1 : 3;
        } else {
            self->field_64 = 1;
        }
        break;
    case 3:
        Unk_1649500(self);
        break;
    case 4:
        Unk_1649840(self);
        break;
    }
}
