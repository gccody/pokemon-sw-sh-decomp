// Scope: common
#include "wwise/src/Unk_2386960.h"
struct Unk_3de5a0_Info {
    f32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c;
    s8 field_d;
};
struct Unk_3de5a0_Stream {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(Unk_3de5a0_Info* info);
    virtual void vf6(Unk_3de5a0_Info* info);
    virtual u32 vf7(u32 align);
};
struct Unk_3de5a0_FileFormat {
    s16 field_0;
    u16 field_2;
    u32 field_4;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u32 field_10;
    u32 field_14;
};
struct Unk_3de5a0_FileInfo {
    u32 field_0;
    const Unk_3de5a0_FileFormat* field_8;
};
u32 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, u64, u64, u8);
void Unk_3cd170(Unk_2384080*, Unk_3cd170_Data*);
// 0x71003de5a0
u32 Unk_3de5a0(void* a0, void* data) {
    Unk_2384080* self = static_cast<Unk_2384080*>(a0);
    Unk_3de5a0_FileInfo info;
    Unk_3cd170_Data extra;
    extra.field_0 = 0;
    extra.field_8 = nullptr;
    u32 result = Unk_35fa60(data, self->field_68, &info, self->field_40, &self->field_34, &self->field_38, &self->field_2c, &self->field_30, reinterpret_cast<u64>(&extra), 0, 0);
    if (result != 1)
        return result;
    const Unk_3de5a0_FileFormat* format = info.field_8;
    if (format->field_0 != -2)
        return 7;
    Unk_2386960_Format samples;
    samples.Unk_Set(format->field_4, format->field_14, format->field_e, format->field_c, 0, 0);
    *reinterpret_cast<Unk_2386960_Format*>(&self->field_18->field_208) = samples;
    if (extra.field_0 != 0)
        Unk_3cd170(self, &extra);
    self->field_24 = self->field_2c / format->field_c;
    u32 end = self->field_30 + self->field_2c;
    if (self->field_38 == 0 || self->field_54 == 1) {
        self->field_78 = self->field_30;
        self->field_7c = end;
        self->field_38 = self->field_2c / format->field_c - 1;
    } else {
        u32 align = format->field_c;
        self->field_78 = self->field_30 + self->field_34 * align;
        self->field_7c = self->field_30 + (self->field_38 + 1) * align;
        if (self->field_38 < self->field_34 || self->field_78 > end || self->field_7c > end)
            return 7;
    }
    Unk_3de5a0_Stream* stream = reinterpret_cast<Unk_3de5a0_Stream*>(self->field_58);
    Unk_3de5a0_Info rate;
    stream->vf5(&rate);
    rate.field_0 = static_cast<f32>(format->field_c * format->field_4) * 0.001f;
    if (self->field_54 != 1) {
        rate.field_4 = self->field_78;
        rate.field_8 = self->field_7c;
    }
    rate.field_d = static_cast<s8>(self->field_18->field_270);
    reinterpret_cast<Unk_3de5a0_Stream*>(self->field_58)->vf6(&rate);
    return reinterpret_cast<Unk_3de5a0_Stream*>(self->field_58)->vf7(format->field_c);
}
