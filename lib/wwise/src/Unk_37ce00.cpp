// Scope: common
// What the audio thread asks of the outputs before it renders: how many
// blocks they can take, and whether one that failed works again. Placeholder
// names.
#include "Unk_37c450.h"

struct Unk_334a10_T {
    void Unk_334a30();
};
struct Unk_24bbbc0_T {
    u8 _0[0x78];
    u32 field_78;  // how many blocks were rendered
    u32 field_7c;
    Unk_334a10_T field_80;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_T, field_78, 0x78);
struct Unk_24bcb80_T {
    u8 _0[0x8c];
    u16 field_8c;
};

// Called with an output's IDs when something happens to it.
typedef void (*Unk_24bceb0_Func)(void*, u32, u32, u32, u32);

extern Unk_24bbbc0_T* Unk_24bbbc0;
extern Unk_24bcb80_T Unk_24bcb80;
extern Unk_24bceb0_Func Unk_24bceb0;
extern bool Unk_24bcc74;
extern bool Unk_24bcc75;
extern bool Unk_24bce78;
extern s32 Unk_2382e6c;  // the length of a block in ms

void* Unk_32ee10();
bool Unk_32efa0();
u32 Unk_37b910(void* self);
u32 Unk_37c2d0(bool render, u32 fade);
void Unk_3c5b10(bool a0);

static inline void Unk_Notify(Unk_37c450_Device* device, u32 event, u32 result) {
    Unk_24bceb0_Func func = Unk_24bceb0;
    if (func != nullptr)
        func(Unk_32ee10(), device->field_58, device->field_5c, event, result);
}

// Gives an output the sink that drops the samples.
static inline u32 Unk_SetSilent(Unk_37c450_Device* self) {
    if (self->field_120 == 0)
        return 1;
    Unk_2382f10* sink = Unk_PlacementNew(Unk_3045e0(Unk_2381488, sizeof(Unk_2382f10))) Unk_2382f10();
    if (sink == nullptr)
        return 0x34;
    Unk_37ba00_Format format;
    format.field_4 = self->field_64;
    u32 result = sink->vf7(nullptr, nullptr, nullptr, &format);
    if (result == 1) {
        Unk_3624a0(&self->field_98);
        self->Unk_SetSink(sink, format.field_4);
        self->field_120 = 0;
        self->field_18 = 0xb5;
    }
    return result;
}

static inline u32 Unk_BlocksPerSecond() {
    if (Unk_2382e6c <= 0)
        Unk_2382e6c = 21;
    return 1000 / static_cast<u32>(Unk_2382e6c);
}

// 0x710037ce00
u32 Unk_37ce00(bool retry) {
    u32 rate = Unk_BlocksPerSecond();
    bool again = Unk_24bbbc0->field_78 % rate < Unk_24bcb80.field_8c;
    retry = again || retry;
    if (Unk_24bcc74 && Unk_24bce80.field_10 != nullptr) {
        Unk_24bcc74 = false;
        Unk_Notify(Unk_24bce80.field_10, 2, 1);
        Unk_SetSilent(Unk_24bce80.field_10);
        if (Unk_24bce80.field_10->field_120 != 2) {
            Unk_24bce80.field_10->field_120 = 2;
            if (Unk_32efa0())
                Unk_24bbbc0->field_80.Unk_334a30();
        }
    }
    bool wasSilent = Unk_24bcc75;
    bool silent = true;
    u32 tries = 0;
    u32 own = 0;
    u32 blocks = static_cast<u32>(-1);
    for (Unk_37c450_Device* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8) {
        u32 result = 2;
        if (it->field_98.field_60 != nullptr) {
            result = it->field_120;
            if (!Unk_24bce78) {
                result = it->field_120 == 1 ? 1 : 2;
                if (it->field_98.field_60->vf8(&own) == 2) {
                    Unk_Notify(it, 2, 2);
                    Unk_SetSilent(it);
                    result = 2;
                }
            }
        }
        bool off = !it->field_125 || it->field_120 == 0 || it->field_18 == 0xb5;
        if (result != 1) {
            if (result != 2 || !retry)
                continue;
            result = Unk_37b910(it);
            ++tries;
            if (result != 1 || it->field_98.field_60->vf8(&own) != 1)
                continue;
        }
        if (!off)
            blocks = blocks < own ? blocks : own;
        silent = silent && off;
    }
    Unk_24bcc75 = silent;
    if (Unk_24bce80.field_0 == 0) {
        blocks = 0;
    } else {
        if (silent) {
            Unk_2382e80* sink = Unk_24bce80.field_10->field_98.field_60;
            if (sink == nullptr || sink->vf8(&blocks) != 1) {
                Unk_24bcc74 = true;
                return 0;
            }
            if (!wasSilent) {
                Unk_37c2d0(true, 1);
                blocks = 0;
            }
        } else if (wasSilent && !Unk_24bce78) {
            Unk_24bce80.field_10->field_98.field_60->vf8(&blocks);
        }
        if (tries != 0)
            Unk_3c5b10(false);
    }
    return blocks;
}
