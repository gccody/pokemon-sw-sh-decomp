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

// 0x71004040b0
u32 Unk_4040b0(void* a0, u32 a1, bool a2) {
    Unk_2386960_T* self = static_cast<Unk_2386960_T*>(a0);
    if (a1 <= 1) {
        if (Unk_4062c0(self->field_58.field_10, *reinterpret_cast<u32*>(self->field_58.field_10 + 0x10)) == static_cast<u32>(-1))
            return 2;
    }
    u32 result = 1;
    u32 skip = 0;
    switch (a1) {
    case 1:
        if (!a2) {
            u32 offset;
            if (self->field_58.Unk_FindSeek(self->field_28, self->field_28, offset) == 1) {
                self->field_108 = self->field_110 + offset;
            } else {
                self->field_28 = 0;
                self->field_108 = self->field_110 + self->field_58.field_70.field_10;
            }
        } else {
            result = self->Unk_Seek();
        }
        skip = self->Unk_TakeSkip();
        break;
    case 0:
        self->field_108 = self->field_110 + self->field_58.field_70.field_10;
        self->field_28 = 0;
        self->field_54 = self->field_18 != nullptr ? self->field_18->field_268 : 1;
        break;
    default:
        return 1;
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
void Unk_390d80(void*, u32, u64, void*);
// Whether enough of the stream is there.
static inline u32 Unk_405700_IsReady(Unk_2386a60_Stream* stream, u32 size) {
    u32 more;
    u32 result = stream->vf10(&more);
    if (result == 0x2d || result == 0x2e)
        result = size + more < stream->vf11() ? 0x2e : 0x2d;
    else if (result == 0x11)
        result = 0x2d;
    return result;
}
static inline void Unk_405700_GetStatus(Unk_2386a60_Stream* stream, u32 size, Unk_405700_Status& status) {
    u32 more;
    u32 result = stream->vf10(&more);
    status.field_0 = 0;
    if (result == 2) {
        status.field_4 = 2;
        return;
    }
    Unk_2386a60_Rate rate;
    stream->vf5(&rate.field_0);
    u32 total = size + more;
    status.field_0 = static_cast<u32>(static_cast<f32>(total) / rate.field_0);
    status.field_4 = result == 0x11 || total >= stream->vf11() ? 0x11 : 1;
}
void Unk_408100(void*, u16, u64, void*);
void Unk_3cbff0(Unk_2383f80*, u8*, u16, u32, u32, Unk_3dd7b0_Buffer*);
struct Unk_404ee0_Input { u8* field_0; u32 field_8; u32 field_c; u32 field_10; bool field_14; };
struct Unk_404ee0_State { u32 field_0; u32 field_4; u32 field_8; u32 field_c; u8 _10[0x48]; Unk_404ee0_Input field_58; };
// 0x7100404ee0
void Unk_404ee0(void* a0, void* a1) {
    Unk_2386a60_T* self = static_cast<Unk_2386a60_T*>(a0);
    Unk_3dd7b0_Buffer* buffer = static_cast<Unk_3dd7b0_Buffer*>(a1);
    u32 result = 0x2d;
    if (self->field_20 & 2) {
        result = Unk_405700_IsReady(self->Unk_Stream(), self->field_68);
        if (result == 0x2d) reinterpret_cast<Unk_3dd7b0_T*>(self)->field_20_1 = 0;
    }
    if (reinterpret_cast<const u8*>(self->field_18)[0xa] & 0x40) {
        Unk_405700_Status status;
        Unk_405700_GetStatus(self->Unk_Stream(), self->field_68, status);
        Unk_390d80(Unk_24bbc10, self->field_18->field_1d8, reinterpret_cast<u64>(self), &status);
    }
    if (result != 0x2d) {
        buffer->field_30 = result;
        return;
    }
    Unk_404ee0_State* state = reinterpret_cast<Unk_404ee0_State*>(&self->field_88);
    do {
        state->field_0 = 0;
        state->field_4 = 0x2e;
        state->field_c = 0;
        result = Unk_405270(self);
        if (result != 0x2d) {
            buffer->field_30 = result;
            break;
        }
        const u16* packet = reinterpret_cast<const u16*>(self->field_138.field_0);
        state->field_58.field_10 = *packet + 2;
        state->field_58.field_14 = self->field_80 != 0 || self->field_82_0;
        if (self->field_138.field_10) {
            state->field_58.field_14 = state->field_58.field_14 && self->field_68 == 0;
        } else {
            state->field_58.field_10 += self->field_68;
        }
        Unk_408100(state, self->field_88.field_70.field_14, reinterpret_cast<u64>(packet), &state->field_58);
        result = state->field_4;
        buffer->field_30 = result;
        if (result != 2 && !self->field_138.field_10 && state->field_c != 0) {
            self->Unk_Consume(state->field_c - 2 - *reinterpret_cast<const u16*>(self->field_138.field_0));
        }
        self->field_138.Unk_Free();
    } while (state->field_4 == 0x2b || state->field_4 == 0x2e);
    switch (buffer->field_30) {
    case 0x11:
    case 0x2d:
    case 0x2e:
        Unk_3cbff0(self, state->field_58.field_0, state->field_0, self->field_88.field_98, state->field_58.field_8, buffer);
        if (buffer->field_30 == 0x2e && self->field_60 != nullptr)
{            if (state->field_c != 0) buffer->field_30 = 0x2d; else buffer->field_30 = 2; }
        break;
    default:
        buffer->field_30 = 2;
        break;
    }
}

u32 Unk_3ccb80(void*);
void* Unk_3046a0(s32, u64, u32);
// 0x7100405270
s32 Unk_405270(void* a0) {
    Unk_2386a60_T* self = static_cast<Unk_2386a60_T*>(a0);
    do {
        if (self->field_68 == 0) {
            if (self->field_82_0) return 0x11;
            self->Unk_Release();
            u32 result = Unk_3ccb80(self);
            if (result != 0x2d) return result;
        }
        if (self->field_138.field_c < sizeof(u16)) {
            if (self->field_68 == 0) continue;
            u64 left = sizeof(u16) - self->field_138.field_c;
            u64 n = left > self->field_68 ? self->field_68 : left;
            if (n == sizeof(u16)) {
                self->field_138.field_0 = self->field_60;
            } else {
                if (!self->field_138.field_10) {
                    u64 size = self->field_88.field_70.field_14 + 2;
                    self->field_138.field_0 = static_cast<u8*>(Unk_3046a0(Unk_2381488, size, 8));
                    if (self->field_138.field_0 == nullptr) return 0x34;
                    self->field_138.field_10 = true;
                }
                memcpy(self->field_138.field_0 + self->field_138.field_c, self->field_60, n);
            }
            self->field_138.field_c += n;
            self->Unk_Consume(n);
            if (self->field_138.field_c != sizeof(u16)) continue;
        }
        if (self->field_138.field_8 == 0) {
            if (self->field_68 < *reinterpret_cast<u16*>(self->field_138.field_0) + 8u && !self->field_138.field_10) {
                u8* data = static_cast<u8*>(Unk_3046a0(Unk_2381488, *reinterpret_cast<u16*>(self->field_138.field_0) + 10, 8));
                if (data == nullptr) return 0x34;
                *reinterpret_cast<u16*>(data) = *reinterpret_cast<u16*>(self->field_138.field_0);
                self->field_138.field_0 = data;
                self->field_138.field_10 = true;
            }
        }
        if (self->field_138.field_8 < *reinterpret_cast<u16*>(self->field_138.field_0) && self->field_68 != 0) {
            u32 left = *reinterpret_cast<u16*>(self->field_138.field_0) - self->field_138.field_8;
            u32 n = self->field_68 < left ? self->field_68 : left;
            if (self->field_138.field_10) {
                memcpy(self->field_138.field_0 + self->field_138.field_8 + sizeof(u16), self->field_60, n);
            }
            self->field_138.field_8 += n;
            self->Unk_Consume(n);
        }
    } while (self->field_138.field_c != sizeof(u16) || self->field_138.field_8 != *reinterpret_cast<u16*>(self->field_138.field_0));
    self->field_138.field_8 = 0;
    self->field_138.field_c = 0;
    return 0x2d;
}

// 0x7100405700
u32 Unk_405700(Unk_2384080* self) {
    u32 result = 1;
    if (self->field_20 & 2) {
        result = Unk_405700_IsReady(reinterpret_cast<Unk_2386a60_Stream*>(self->field_58), self->field_68);
        if (result == 0x2e)
            result = 0x3f;
        else if (result == 0x2d)
            result = 1;
    }
    if (reinterpret_cast<const u8*>(self->field_18)[0xa] & 0x40) {
        Unk_405700_Status status;
        Unk_405700_GetStatus(reinterpret_cast<Unk_2386a60_Stream*>(self->field_58), self->field_68, status);
        Unk_390d80(Unk_24bbc10, self->field_18->field_1d8, reinterpret_cast<u64>(self), &status);
    }
    return result;
}

u32 Unk_3cc970(void*, u64, bool);
u32 Unk_3ccc50(Unk_2384080*);
struct Unk_405890_Bits {
    u8 _0;
    struct __attribute__((packed)) { u64 : 21; u64 field_1_21 : 1; u64 : 18; };
};
struct Unk_405890_Source {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29();
    virtual u32 vf30(u64 data);
};
// 0x7100405890
u32 Unk_405890(void* a0) {
    Unk_2386a60_T* self = static_cast<Unk_2386a60_T*>(a0);
    reinterpret_cast<Unk_3dd7b0_T*>(self)->field_20_1 = reinterpret_cast<const Unk_405890_Bits*>(&self->field_18->_26a)->field_1_21;
    u64 data;
    u32 result;
    switch (self->Unk_Stream()->vf16(&data, &self->field_68, 0)) {
    case 0x2d:
    case 0x11:
        if (self->field_88.field_8 != 0) {
            result = Unk_3cc970(self, data, false);
        } else {
            result = reinterpret_cast<Unk_405890_Source*>(self)->vf30(data);
            if (result != 1) return result;
            self->field_28 = 0;
            self->field_54 = self->field_18 != nullptr ? self->field_18->field_268 : 1;
            result = Unk_3cc970(self, data, false);
            if (result != 1) return result;
            self->Unk_Consume(self->field_30);
        }
        if (result != 1) return result;
        break;
    case 0x2e:
        return 0x3f;
    default:
        return 2;
    }
    result = Unk_405b00(self);
    if (result != 1) {
        if (result == 0x3f && self->field_68 == 0) {
            self->Unk_Release();
            self->field_60 = nullptr;
        }
        return result;
    }
    u32 skip = 0;
    if (self->field_18->field_26b_22) {
        result = Unk_3ccc50(self);
        if (self->field_68 != 0) {
            self->Unk_Release();
            self->field_60 = nullptr;
            self->field_68 = 0;
        }
        skip = self->Unk_TakeSkip();
    }
    self->field_88.Unk_Restart(skip, self->field_54);
    self->field_82_2 = 1;
    return result;
}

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

u32 Unk_3cc6a0(Unk_2384080* self, Unk_3cc420_Arg* arg, u8 arg2);
u32 Unk_3cc7b0(Unk_2384080* self, bool* result);
// What comes after the start of the stream is there.
static inline u32 Unk_4055c0_Finish(Unk_2384080* self) {
    u32 result = Unk_405890(self);
    if (result != 1) return result;
    return Unk_405700(self);
}

// 0x71004055c0
u32 Unk_4055c0(void* a0) {
    Unk_2386a60_T* self = static_cast<Unk_2386a60_T*>(a0);
    if (self->field_82_2) return Unk_405700(self);
    if (self->field_58 != nullptr && self->field_88.field_8 <= 2) return Unk_4055c0_Finish(self);
    Unk_3cc420_Arg arg;
    arg.field_0 = 0;
    arg.field_4 = 0;
    arg.field_8 = 0;
    u32 result = Unk_3cc6a0(self, &arg, false);
    if (result != 1) return result;
    bool ready;
    result = Unk_3cc7b0(self, &ready);
    if (result != 1) return result;
    result = self->field_58->vf12();
    if (result != 1) return result;
    if (!ready) return Unk_4055c0_Finish(self);
    self->field_28 = 0;
    self->field_54 = self->field_18 != nullptr ? self->field_18->field_268 : 1;
    result = Unk_405b00(self);
    if (result != 1) return result;
    self->field_88.Unk_Restart(0, self->field_54);
    return 1;
}
