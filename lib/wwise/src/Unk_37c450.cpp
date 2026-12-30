// Scope: common
// What the engine does with its outputs (Unk_37c450.h): lets go of all of
// them, replaces the main one, stops and continues the mixing. Placeholder
// names.
#include "Unk_37c450.h"
#include <nn/os.h>
#include <string.h>

struct Unk_24bce50_T {
    u8 field_0[0x13];
    u8 field_13;
    u8 _14[0x14];
};
PKMN_SIZE_ASSERT(Unk_24bce50_T, 0x28);

struct Unk_24bcc78_T {
    u8 field_0[0x40];
    bool field_40;
    u8 _41[0x17f];
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24bcc78_T, field_1c0, 0x1c0);

struct Unk_2381ce0_T {
    f32 field_0;
    f32 field_4;
};

struct Unk_334a10_T {
    void Unk_334a30();
};

struct Unk_24bbbc0_T {
    u8 _0[0x80];
    Unk_334a10_T field_80;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_T, field_80, 0x80);

// Called with an output's IDs when it comes or goes.
typedef void (*Unk_24bceb0_Func)(void*, u32, u32, u32, u32);

extern Unk_24bbbc0_T* Unk_24bbbc0;
extern Unk_24bceb0_Func Unk_24bceb0;
extern Unk_24bce98_Set Unk_24bce98;
extern Unk_24bcc78_T Unk_24bcc78;
extern Unk_24bce50_T Unk_24bce50;
extern Unk_2381ce0_T Unk_2381ce0;
extern void* Unk_24bcc68;
extern bool Unk_24bcc74;
extern bool Unk_24bcc75;
extern bool Unk_24bce48;
extern bool Unk_24bce78;
extern bool Unk_2381ce8;
extern bool Unk_2381ce9;
extern u32 Unk_24bce7c;
extern u32 Unk_2382e6c;

struct Unk_Tag {};

void* Unk_32ee10();
bool Unk_32efa0();
u64 Unk_332930(u32, u64);
void Unk_33cc40(void*, bool, bool, u32);
u32 Unk_37c2d0(bool, u32);
u32 Unk_37c670(void*, void*, Unk_Tag, void*, u32, bool, u32);
u32 Unk_37ce00(bool);
u32 Unk_37d3e0(u64, bool);
void Unk_6733a0(u64);

static inline void Unk_NotifyGone(Unk_37c450_Device* device) {
    Unk_24bceb0_Func func = Unk_24bceb0;
    if (func != nullptr)
        func(Unk_32ee10(), device->field_58, device->field_5c, 1, 1);
}

static inline Unk_37c450_Device* Unk_FindMain() {
    for (Unk_37c450_Device* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8) {
        if (it->vf12())
            return it;
    }
    return nullptr;
}

// 0x710037c450: lets go of the outputs, the main one last, and stops the
// thread
void Unk_37c450() {
    Unk_24bce80_List::Iterator it = Unk_24bce80.Begin();
    Unk_37c450_Device* main = nullptr;
    while (it != Unk_24bce80.End()) {
        Unk_37c450_Device* device = *it;
        if (main == nullptr && device->vf12()) {
            main = device;
            ++it;
        } else {
            Unk_NotifyGone(device);
            ++it;
            Unk_Delete(device);
        }
    }
    if (main != nullptr) {
        Unk_NotifyGone(main);
        Unk_Delete(main);
    }
    Unk_24bce80.RemoveAll();
    Unk_2381ce0.field_0 = 1.0f;
    Unk_2381ce0.field_4 = 1.0f;
    if (Unk_24bcc68 != nullptr) {
        Unk_3047c0(Unk_237e820, Unk_24bcc68);
        Unk_24bcc68 = nullptr;
    }
    Unk_24bce98.Term();
    Unk_24bcc75 = false;
    Unk_2381ce9 = true;
    if (Unk_24bcc78.field_40) {
        Unk_24bce48 = true;
        nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bce50));
        nn::os::WaitThread(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78));
        nn::os::DestroyThread(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78));
        Unk_6733a0(Unk_24bcc78.field_1c0);
        Unk_24bcc78.field_1c0 = 0;
        Unk_24bcc78.field_40 = false;
    }
    if (Unk_24bce50.field_13 == 1)
        nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bce50));
    memset(&Unk_24bce50, 0, sizeof(Unk_24bce50));
    Unk_24bcc74 = false;
}

struct Unk_37d260_Settings {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};

// The array of Unk_24bce98_Set, whose memory the callee takes.
struct Unk_37d260_Set {
    Unk_37d260_Set() : field_8(nullptr), field_10(0), field_14(0) {}

    u64 field_0;
    u64* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_37d260_Set, 0x18);

// 0x710037d260: makes the output of these settings the main one
u32 Unk_37d260(const Unk_37d260_Settings* a0) {
    Unk_37d260_Set listeners;
    Unk_37d260_Settings settings = *a0;
    u64 key = Unk_332930(a0->field_0, a0->field_4);
    Unk_37c450_Device* device = Unk_FindMain();
    if (device != nullptr) {
        if (device->field_10 == key && device->IsActive())
            return 1;
        Unk_37d3e0(device->field_10, device->IsActive());
    }
    u32 result = Unk_37c670(reinterpret_cast<void*>(key), &settings, Unk_Tag(), &listeners, 1, true, 0);
    bool other = true;
    if (result == 1) {
        other = Unk_24bce80.field_10 == nullptr ||
                Unk_24bce80.field_10->field_58 != a0->field_0;
    }
    Unk_2381ce9 = other;
    return result;
}

// The engine also renders without outputs when it wasn't stopped before.
static inline void Unk_SetState(bool suspend, bool render) {
    Unk_2381ce8 = (!Unk_24bce78 && !suspend) || render;
    Unk_24bce78 = suspend;
}

static inline u32 Unk_Stop(u32 render) {
    return Unk_37c2d0(render, 1);
}

// 0x710037ddb0: stops the mixing or continues it. `render`: whether the
// engine goes on without the outputs. 3 when nothing changes.
u32 Unk_37ddb0(bool suspend, bool render, u32 delay) {
    if (suspend == Unk_24bce78 && render == Unk_2381ce8)
        return 3;
    Unk_24bce7c = Unk_24bce7c > delay ? Unk_24bce7c : delay;
    if (Unk_24bce7c > Unk_2382e6c) {
        Unk_24bce7c -= Unk_2382e6c;
        Unk_33cc40(Unk_24bbbc0, suspend, render, Unk_24bce7c);
        if (!Unk_24bce78 || Unk_2381ce8)
            return 1;
        suspend = render = true;
        Unk_24bce78 = Unk_2381ce8 = true;
    } else {
        Unk_24bce7c = 0;
        Unk_SetState(suspend, render);
    }
    if (suspend)
        return Unk_Stop(render);
    for (Unk_37c450_Device* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8) {
        if (it->field_120 != 1 && it->field_120 != 2) {
            it->field_120 = 2;
            if (Unk_32efa0())
                Unk_24bbbc0->field_80.Unk_334a30();
        }
    }
    Unk_37ce00(true);
    return 1;
}
