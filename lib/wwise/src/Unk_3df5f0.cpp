// Scope: common
#include "wwise/src/Unk_2386960.h"
struct Unk_3df5f0_Info {
    f32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c;
    s8 field_d;
};
struct Unk_3df5f0_Stream {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(Unk_3df5f0_Info* info);
    virtual void vf6(Unk_3df5f0_Info* info);
    virtual u32 vf7(u32 align);
};
struct Unk_3df5f0_FileFormat {
    u16 field_0;
    u16 field_2;
    u32 field_4;
    u32 field_8;
    u16 field_c;
    u16 field_e;
    u32 field_10;
    u32 field_14;
};
struct Unk_3df5f0_FileInfo {
    u32 field_0;
    const Unk_3df5f0_FileFormat* field_8;
};
u32 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, u64, u64, u8);
void Unk_3cd170(Unk_2384080*, Unk_3cd170_Data*);
class Unk_3df5f0_T : public Unk_2384080 {
public:
    u32 field_84;  // bytes of a block of 64 samples
};
PKMN_OFFSET_ASSERT(Unk_3df5f0_T, field_84, 0x84);

// 0x71003df5f0
u32 Unk_3df5f0(void* a0, void* data) {
    Unk_3df5f0_T* self = static_cast<Unk_3df5f0_T*>(a0);
    Unk_3df5f0_FileInfo info;
    Unk_3cd170_Data extra;
    extra.field_0 = 0;
    extra.field_8 = nullptr;
    u32 result = Unk_35fa60(data, self->field_68, &info, self->field_40, &self->field_34, &self->field_38,
                            &self->field_2c, &self->field_30, reinterpret_cast<u64>(&extra), 0, 0);
    if (result != 1)
        return result;
    const Unk_3df5f0_FileFormat* format = info.field_8;
    if (format->field_0 != 2)
        return 7;
    Unk_2386960_Format samples;
    samples.Unk_Set(format->field_4, format->field_14, 16, format->field_2 * 2, 0, 0);
    *reinterpret_cast<Unk_2386960_Format*>(&self->field_18->field_208) = samples;
    if (extra.field_0 != 0)
        Unk_3cd170(self, &extra);
    self->field_84 = format->field_c;
    self->field_24 = (self->field_2c << 6) / format->field_c;
    u32 end = self->field_30 + self->field_2c;
    if (self->field_38 == 0 || self->field_54 == 1) {
        self->field_78 = self->field_30;
        self->field_7c = end;
        self->field_38 = (self->field_2c / self->field_84 << 6) - 1;
    } else {
        self->field_78 = self->field_30 + (self->field_34 >> 6) * self->field_84;
        self->field_7c = self->field_30 + ((self->field_38 + 1) >> 6) * self->field_84;
        if (self->field_38 < self->field_34 || self->field_78 > end || self->field_7c > end)
            return 7;
    }
    Unk_3df5f0_Info rate;
    reinterpret_cast<Unk_3df5f0_Stream*>(self->field_58)->vf5(&rate);
    if (self->field_38 <= self->field_34)
        return 2;
    if (self->field_34 > self->field_24 || self->field_38 >= self->field_24)
        return 2;
    rate.field_0 = static_cast<f32>(format->field_4) * static_cast<f32>(format->field_c) / 64.0f / 1000.0f;
    if (self->field_54 != 1) {
        rate.field_4 = self->field_78;
        rate.field_8 = self->field_7c;
    }
    rate.field_d = static_cast<s8>(self->field_18->field_270);
    reinterpret_cast<Unk_3df5f0_Stream*>(self->field_58)->vf6(&rate);
    return reinterpret_cast<Unk_3df5f0_Stream*>(self->field_58)->vf7(format->field_2 * 0x24);
}
