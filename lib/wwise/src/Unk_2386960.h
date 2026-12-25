#pragma once
// The two sources whose samples are decoded packet by packet: the one that
// has all of its data (vtable 0x7102386960) and the one that streams it
// (vtable 0x7102386a60). Written from the executable. Placeholder names.
#include "Unk_2384080.h"

extern "C" void* memcpy(void*, const void*, unsigned long);

struct Unk_406230;
void Unk_406230_update(Unk_406230*, u16, u16);
void* Unk_3045e0(s32, u64);
void Unk_304740(s32, void*);
void* Unk_4046b0(void*, void*, Unk_3dd7b0_Ctx*, void*);
u32 Unk_4062c0(void*, u32);
u32 Unk_3cc0e0(Unk_2383f80*);
extern u32 Unk_2381488;
extern u8 Unk_24df400;

// What samples are like. The original writes the last three bytes as one
// value of 24 bits.
struct Unk_2386960_Format {
    u32 field_0;
    u32 field_4;
    u32 field_8_0 : 6;
    u32 field_8_6 : 10;
    u32 field_8_16 : 2;
    u32 field_8_18 : 1;
    u32 field_8_19 : 5;
    u8 field_b;

    void Unk_Set(u32 rate, u32 channels, u32 a3, u32 a4, u32 a5, u32 a6) {
        field_0 = rate;
        field_4 = channels;
        field_8_0 = a3;
        field_8_6 = a4;
        field_8_16 = a5;
        field_8_18 = a6;
        field_8_19 = 0;
    }
};
PKMN_SIZE_ASSERT(Unk_2386960_Format, 0xc);

// One entry of the table to seek with: how many samples and bytes to go on.
struct Unk_2386960_SeekEntry {
    u16 field_0;
    u16 field_2;
};

// What the file says about the packets: 0x26 bytes of it are copied.
struct Unk_2386960_Header {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u16 field_a;
    u32 field_c;  // bytes of the table to seek with
    u32 field_10;  // where the first packet is
    u16 field_14;
    u16 field_16;
    u8 _18[0x10];
};

// The format of the file.
struct Unk_2386960_FileFormat {
    s16 field_0;
    u16 field_2;
    u32 field_4;
    f32 field_8;
    u8 _c[8];
    u32 field_14;
    u32 field_18;  // samples
    u8 field_1c[0x26];
};

// A packet, and whether its bytes are to be freed.
struct Unk_2386960_Packet {
    u8* field_0;
    u32 field_8;
    u32 field_c;
    bool field_10;

    void Unk_Free() {
        if (field_10 && field_0 != nullptr) {
            Unk_304740(Unk_2381488, field_0);
            field_0 = nullptr;
            field_8 = 0;
            field_c = 0;
            field_10 = false;
        }
    }
};

// The state of the decoder.
struct Unk_2386960_State {
    u8 _0[8];
    s32 field_8;
    u8 _c[4];
    u8 field_10[0x18];
    void* field_28;
    u8 _30[0x30];
    u32 field_60;
    u8 _64[0xc];
    Unk_2386960_Header field_70;
    u32 field_98;
    u8 _9c[4];
    Unk_2386960_SeekEntry* field_a0;

    // Starts again, without the first samples.
    void Unk_Restart(u32 skip, const u16& loops) {
        Unk_406230_update(reinterpret_cast<Unk_406230*>(field_10), skip,
                          *(loops != 1 ? &field_70.field_a : &field_70.field_16));
        field_8 = 3;
    }

    // The entry to go on from to get to a sample.
    u32 Unk_FindEntry(u32 desired, u32& position, u32& offset) {
        u32 n = field_70.field_c / sizeof(Unk_2386960_SeekEntry);
        if (field_a0 == nullptr || n == 0) {
            position = 0;
            offset = 0;
            return 2;
        }
        s32 i = 0;
        u32 samples = 0;
        u32 bytes = 0;
        do {
            u32 next = samples + field_a0[i].field_0;
            if (next > desired)
                break;
            bytes += field_a0[i].field_2;
            samples = next;
            ++i;
        } while (i < n);
            if (i > 0) {
                offset = field_70.field_c + bytes;
                position = samples;
            } else {
                offset = field_70.field_10;
                position = 0;
            }
        return 1;
    }

    // Where to go on to get to a sample.
    u32 Unk_FindSeek(u32 desired, u32& position, u32& offset) {
        if (desired == 0) {
            position = 0;
            offset = field_70.field_10;
            return 1;
        }
        return Unk_FindEntry(desired, position, offset);
    }
};
PKMN_OFFSET_ASSERT(Unk_2386960_State, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2386960_State, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2386960_State, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_2386960_State, 0xa8);

struct Unk_2386960_T : Unk_2383f80 {
    Unk_2386960_State field_58;
    u8 _100[8];
    u8* field_108;  // where it is
    u8* field_110;  // the packets

    // Goes to where the playing context says.
    u32 Unk_Seek() {
        if (field_58.field_a0 == nullptr)
            return 2;
        u32 desired = Unk_3cc0e0(this);
        if (desired >= field_24)
            return 2;
        u32 position, offset;
        if (field_58.Unk_FindSeek(desired, position, offset) != 1)
            return 2;
        field_108 = field_110 + offset;
        field_28 = position;
        field_18->SetSeek(desired - position);
        return 1;
    }

    // The samples to leave out after that.
    u32 Unk_TakeSkip() {
        u32 skip = !field_18->field_26b_22 ? field_18->field_264 : 0;
        field_18->ResetSeek();
        field_28 += skip;
        return skip;
    }
};
PKMN_OFFSET_ASSERT(Unk_2386960_T, field_108, 0x108);

// What the stream says about itself.
struct Unk_2386a60_Rate {
    f32 field_0;
    u32 field_4;
    u64 field_8;
};

// The stream, as far as its status is asked here.
struct Unk_2386a60_Stream {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(u64* data, u32* size, u32 arg3);
    virtual void vf17();
};

struct Unk_2386a60_T : Unk_2384080 {
    Unk_2386960_State field_88;
    u32 field_130;  // how much of the table there is
    u8 _134[4];
    Unk_2386960_Packet field_138;  // the packet that is not whole yet

    Unk_2386a60_Stream* Unk_Stream() { return reinterpret_cast<Unk_2386a60_Stream*>(field_58); }

    // Goes on in what the stream gave.
    void Unk_Consume(u32 n) {
        field_60 += n;
        field_68 -= n;
        field_6c += n;
    }

    // Gives it back.
    void Unk_Release() {
        if (field_82_1)
            field_82_1 = 0;
        else
            field_58->vf17();
    }

    // The samples to leave out after going to one.
    u32 Unk_TakeSkip() {
        u32 skip = !field_18->field_26b_22 ? field_18->field_264 : 0;
        field_18->ResetSeek();
        field_28 += skip;
        return skip;
    }
};
PKMN_OFFSET_ASSERT(Unk_2386a60_T, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2386a60_T, field_138, 0x138);

u32 Unk_403ed0(void* a0);
s32 Unk_405270(void* a0);
u32 Unk_405b00(void* a0);
