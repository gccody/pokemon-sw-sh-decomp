// Scope: common
#include <types.h>
struct Unk_14ff650_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_14ff650_Data(const Unk_14ff650_Data& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_28(other.field_28),
          field_30(other.field_30),
          field_38(other.field_38),
          field_40(other.field_40) {}
};
struct Unk_14ff650_Self {
    u64 _0[0x15];
    Unk_14ff650_Data field_a8;
    u8 _f0[0xe0];
    u64 field_1d0;
};
struct Unk_14ff650_Arg1 {
    Unk_14ff650_Data field_0;
    u64 field_48;
};

// 0x71014ff650
void Unk_14ff650(void* a0, void* a1) {
    Unk_14ff650_Self* self = static_cast<Unk_14ff650_Self*>(a0);
    Unk_14ff650_Arg1* p1_ = static_cast<Unk_14ff650_Arg1*>(a1);
    Unk_14ff650_Data data = p1_->field_0;
    self->field_a8 = data;
    self->field_1d0 = p1_->field_48;
}
