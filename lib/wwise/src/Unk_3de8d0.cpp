// Scope: common
#include "wwise/src/Unk_2386960.h"
class Unk_23850d8_T : public Unk_2383f80 {
public:
    u8* field_58;
    u16 field_60;
};
struct Unk_3de8d0_FileFormat {
    u16 field_0;
    u16 field_2;
    u32 field_4;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u32 field_10;
    u32 field_14;
};
struct Unk_3de8d0_FileInfo {
    u32 field_0;
    const Unk_3de8d0_FileFormat* field_8;
};
u32 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, u64, u64, u8);
static inline u32 Unk_3de8d0_Seek(Unk_23850d8_T* self) {
    u32 position = Unk_3cc0e0(self);
    self->field_28 = position & ~0x3fu;
    self->field_18->SetSeek(position - self->field_28);
    if (self->field_28 >= self->field_24)
        return 2;
    u32 frame = self->field_28 >> 6;
    self->field_58 = self->field_18->field_290 + self->field_30 + frame * self->field_60;
    return 1;
}
// 0x71003de8d0
u32 Unk_3de8d0(void* a0, u8* data, u32 size) {
    Unk_23850d8_T* self = static_cast<Unk_23850d8_T*>(a0);
    if (data == nullptr)
        return 2;
    Unk_3de8d0_FileInfo info;
    Unk_3cd170_Data extra;
    extra.field_0 = 0;
    extra.field_8 = nullptr;
    if (Unk_35fa60(data, size, &info, self->field_40, &self->field_34, &self->field_38, &self->field_2c, &self->field_30, reinterpret_cast<u64>(&extra), 0, 0) != 1)
        return 7;
    const Unk_3de8d0_FileFormat* format = info.field_8;
    if (format->field_0 != 2)
        return 7;
    Unk_2386960_Format samples;
    samples.Unk_Set(format->field_4, format->field_14, 16, format->field_2 * 2, 0, 0);
    *reinterpret_cast<Unk_2386960_Format*>(&self->field_18->field_208) = samples;
    if (extra.field_0 != 0)
        self->field_10 = extra.field_8;
    self->field_60 = format->field_c;
    self->field_24 = (self->field_2c << 6) / self->field_60;
    if (self->field_38 == 0 || self->field_54 == 1)
        self->field_38 = self->field_24 - 1;
    u32 result = 1;
    if ((self->field_38 < self->field_34) | (self->field_30 + self->field_2c != size) | (self->field_38 >= self->field_24))
        result = 2;
    self->field_58 = data + self->field_30;
    self->field_28 = 0;
    if (self->field_18->field_26b_22)
        return Unk_3de8d0_Seek(self);
    return result;
}
