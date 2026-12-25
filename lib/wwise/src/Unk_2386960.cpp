// Scope: common
// The two sources that decode packets (0x7102386960 and 0x7102386a60):
// the start of the decoder, going to a sample and what the stream has.
// Written from the executable. Placeholder names.
#include "Unk_2386960.h"

struct Unk_403bc0_Info {
    u32 field_0;
    const Unk_2386960_FileFormat* field_8;
};
u32 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, u64, u64, u8);
// 0x7100403bc0
u32 Unk_403bc0(void* a0, void* data, u32 size) {
    Unk_2386960_T* self = static_cast<Unk_2386960_T*>(a0);
    if (data == nullptr)
        return 2;
    Unk_403bc0_Info info;
    Unk_3cd170_Data extra;
    extra.field_0 = 0;
    extra.field_8 = nullptr;
    u32 result = Unk_35fa60(data, size, &info, self->field_40, &self->field_34, &self->field_38, &self->field_2c, &self->field_30, reinterpret_cast<u64>(&extra), 0, 0);
    if (result != 1)
        return result;
    const Unk_2386960_FileFormat* format = info.field_8;
    if (format->field_0 != -1)
        return 7;
    u32 channels = format->field_14;
    if (self->field_18 != nullptr) {
        Unk_2386960_Format samples;
        u32 align = format->field_2 * 4;
        samples.Unk_Set(format->field_4, channels, 32, align, 1, 1);
        *reinterpret_cast<Unk_2386960_Format*>(&self->field_18->field_208) = samples;
    }
    if (extra.field_0 != 0)
        self->field_10 = extra.field_8;
    self->field_110 = static_cast<u8*>(data) + self->field_30;
    self->field_24 = format->field_18;
    const u8* header = format->field_1c;
    memcpy(&self->field_58.field_70, header, 0x26);
    self->field_58.field_98 = format->field_4;
    self->field_58.field_60 = channels;
    if (self->field_38 == 0)
        self->field_38 = self->field_24 - 1;
    if (self->field_38 < self->field_34 || self->field_38 >= self->field_24)
        return 2;
    if (self->field_2c + self->field_30 != size)
        return 2;
    self->field_108 = self->field_110;
    self->field_28 = 0;
    self->field_54 = self->field_18 != nullptr ? self->field_18->field_268 : 1;
    result = Unk_403ed0(self);
    if (result != 1)
        return result;
    u32 skip = 0;
    if (self->field_18 != nullptr && self->field_18->field_26b_22) {
        result = self->Unk_Seek();
        skip = self->Unk_TakeSkip();
    }
    self->field_58.Unk_Restart(skip, self->field_54);
    return result;
}

// 0x7100404340
u32 Unk_404340(void* a0) {
    Unk_2386960_T* self = static_cast<Unk_2386960_T*>(a0);
    u32 result = self->Unk_Seek();
    self->field_58.Unk_Restart(self->Unk_TakeSkip(), self->field_54);
    return result;
}

struct Unk_405700_Status {
    u32 field_0;
    u32 field_4;
};
struct Unk_405700_Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(f32* info);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10(u32* size);
    virtual u32 vf11();
};
struct Unk_405700_Rate { f32 field_0; u32 field_4; u64 field_8; };
void Unk_390d80(void*, u32, u64, void*);
// Whether enough of the stream is there.
static inline u32 Unk_405700_IsReady(Unk_405700_Stream* stream, u32 size) {
    u32 more;
    u32 result = stream->vf10(&more);
    if (result == 0x2d || result == 0x2e)
        result = size + more < stream->vf11() ? 0x2e : 0x2d;
    else if (result == 0x11)
        result = 0x2d;
    return result;
}
static inline void Unk_405700_GetStatus(Unk_405700_Stream* stream, u32 size, Unk_405700_Status& status) {
    u32 more;
    u32 result = stream->vf10(&more);
    status.field_0 = 0;
    if (result == 2) {
        status.field_4 = 2;
        return;
    }
    Unk_405700_Rate rate;
    stream->vf5(&rate.field_0);
    u32 total = size + more;
    status.field_0 = static_cast<u32>(static_cast<f32>(total) / rate.field_0);
    status.field_4 = result == 0x11 || total >= stream->vf11() ? 0x11 : 1;
}
// 0x7100405700
u32 Unk_405700(Unk_2384080* self) {
    u32 result = 1;
    if (self->field_20 & 2) {
        result = Unk_405700_IsReady(reinterpret_cast<Unk_405700_Stream*>(self->field_58), self->field_68);
        if (result == 0x2e)
            result = 0x3f;
        else if (result == 0x2d)
            result = 1;
    }
    if (reinterpret_cast<const u8*>(self->field_18)[0xa] & 0x40) {
        Unk_405700_Status status;
        Unk_405700_GetStatus(reinterpret_cast<Unk_405700_Stream*>(self->field_58), self->field_68, status);
        Unk_390d80(Unk_24bbc10, self->field_18->field_1d8, reinterpret_cast<u64>(self), &status);
    }
    return result;
}

s32 Unk_405270(void*);
// 0x7100405b00
u32 Unk_405b00(void* a0) {
    Unk_2386a60_T* self = static_cast<Unk_2386a60_T*>(a0);
    while (self->field_88.field_8 < 3) {
        if (self->field_68 == 0)
            return 0x3f;
        if (self->field_88.field_8 < 2) {
            if (self->field_130 < self->field_88.field_70.field_c) {
                u32 left = self->field_88.field_70.field_c - self->field_130;
                u32 size = self->field_68 < left ? self->field_68 : left;
                memcpy(reinterpret_cast<u8*>(self->field_88.field_a0) + self->field_130, self->field_60, size);
                self->field_130 += size;
                self->field_60 += size;
                self->field_68 -= size;
                self->field_6c += size;
            }
            if (self->field_130 == self->field_88.field_70.field_c)
                self->field_88.field_8 = 2;
        }
        while (self->field_88.field_8 == 2) {
            s32 result = Unk_405270(self);
            switch (result) {
            case 2:
            case 0x11:
            case 0x34:
                return 2;
            case 0x2e:
                return 0x3f;
            }
            Unk_2386960_Packet packet;
            packet.field_8 = *reinterpret_cast<const u16*>(self->field_138.field_0);
            packet.field_0 = self->field_138.field_0 + sizeof(u16);
            packet.field_10 = false;
            self->field_88.field_28 = Unk_4046b0(&Unk_24df400, &self->field_88, self->field_18, &packet);
            if (self->field_88.field_28 == nullptr)
                return 2;
            self->field_88.field_8 = 3;
            self->field_138.Unk_Free();
        }
    }
    return Unk_4062c0(self->field_88.field_10, static_cast<u8>(self->field_88.field_60)) != 0 ? 2 : 1;
}
