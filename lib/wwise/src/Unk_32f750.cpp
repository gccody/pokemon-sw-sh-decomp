// Scope: common
// The library's start and end, and whether it runs. Its parts are known here
// by the functions that make and end them only. Written from the executable.
// Placeholder names.
#include <string.h>
#include <types.h>
#include "Unk_KeyArray.h"
#include "Unk_PlacementNew.h"

namespace nn {
namespace os {
struct MutexType {
    u8 _0[0x20];
};
struct EventType {
    u8 _0[0x28];
};
void InitializeMutex(MutexType*, bool, s32);
void FinalizeMutex(MutexType*);
void FinalizeEvent(EventType*);
}  // namespace os
}  // namespace nn
struct Unk_Mutex38 {
    nn::os::MutexType field_0;
    u8 _20[0x18];
    ~Unk_Mutex38() { nn::os::FinalizeMutex(&field_0); }
};
PKMN_SIZE_ASSERT(Unk_Mutex38, 0x38);
struct Unk_334be0_T {
    bool Unk_334be0();
    void Unk_334cf0();
    void Unk_334f70();
    void Unk_3350e0();

    Unk_Mutex38 field_0[14];  // each the start of a table's part
};
struct Unk_24bbbe0_T {
    virtual ~Unk_24bbbe0_T();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_335900;
struct Unk_377670;
struct Unk_2383c58_T;
struct Unk_3358b0_T;
struct Unk_3bdca0;
struct Unk_397570;
struct Unk_38ebd0;
struct Unk_35f2d0_Self;
struct Unk_3babc0;
void Unk_33c6b0(void*);
void Unk_377670_call(Unk_377670*);
void Unk_3c2520(Unk_2383c58_T*);
void Unk_3c54c0();
void Unk_3be8f0();
void Unk_335a60(Unk_3358b0_T*);
void Unk_335900_call(Unk_335900*);
void Unk_38a770(void*);
void Unk_38a700_update(u64);
void Unk_3bdca0_Term(Unk_3bdca0*);
void Unk_397630(void*);
void Unk_397570_call(Unk_397570*);
void Unk_38ebd0_call(Unk_38ebd0*);
void Unk_357b70(void*);
void Unk_357b90(void*);
void Unk_3905a0(void*);
void Unk_35f2d0(Unk_35f2d0_Self*);
void Unk_3baef0(Unk_3babc0*);
void Unk_3babe0_update(u64);
void Unk_3b3e20(void*);
void Unk_3b3d40(void*);
void Unk_39ac30(void*);
void Unk_39a900_update(u64);
void Unk_3775f0(void*);
void Unk_377580_update(u64);
void Unk_32bfb0();
void Unk_305660(int);
struct Unk_335900 {
    ~Unk_335900() { Unk_335900_call(this); }
};
struct Unk_38a700 {
    ~Unk_38a700() { Unk_38a700_update(reinterpret_cast<u64>(this)); }
};
struct Unk_3bdca0 {};
struct Unk_397570 {
    ~Unk_397570() { Unk_397570_call(this); }
};
struct Unk_Mutex {
    Unk_Mutex() { nn::os::InitializeMutex(&field_0, true, 0); }
    ~Unk_Mutex() { nn::os::FinalizeMutex(&field_0); }
    nn::os::MutexType field_0;
};
struct Unk_Event {
    Unk_Event() : field_0() {}
    ~Unk_Event() { nn::os::FinalizeEvent(&field_0); }
    nn::os::EventType field_0;
};
struct Unk_357b70_T {
    Unk_357b70_T() { Unk_357b70(this); }
    ~Unk_357b70_T() { Unk_357b90(this); }
    u8 _0[0x40];
};
struct Unk_38ebd0 {
    u8 _0[0x18];
    Unk_Mutex field_18;
    Unk_Event field_38;
    Unk_357b70_T field_60;
};
PKMN_SIZE_ASSERT(Unk_38ebd0, 0xa0);
struct Unk_3905a0_T {
    u8 _0[0x20];
    Unk_Mutex field_20;
    u8 _40[8];
};
PKMN_SIZE_ASSERT(Unk_3905a0_T, 0x48);
struct Unk_35f2d0_Self {};
struct Unk_3babc0 {
    ~Unk_3babc0() { Unk_3babe0_update(reinterpret_cast<u64>(this)); }
};
struct Unk_3b3d40_T {
    ~Unk_3b3d40_T() { Unk_3b3d40(this); }
};
struct Unk_39a900 {
    ~Unk_39a900() { Unk_39a900_update(reinterpret_cast<u64>(this)); }
};
struct Unk_377580 {
    ~Unk_377580() { Unk_377580_update(reinterpret_cast<u64>(this)); }
};
extern Unk_335900* Unk_24bbbc0;
extern Unk_24bbbe0_T* Unk_24bbbe0;
extern Unk_377580* Unk_24bbc18;
extern Unk_2383c58_T* Unk_24df140;
extern Unk_334be0_T* Unk_24bbbb8;
extern void* Unk_24bbd60;
extern Unk_38a700* Unk_24bbbf0;
extern Unk_3bdca0* Unk_24bbbe8;
extern Unk_397570* Unk_24bbbd8;
extern Unk_38ebd0* Unk_24bbc08;
extern Unk_3905a0_T* Unk_24bbc10;
extern Unk_35f2d0_Self* Unk_24bbc00;
extern Unk_3babc0* Unk_24bbbc8;
extern Unk_3b3d40_T* Unk_24bbbd0;
extern Unk_39a900* Unk_24bbbf8;
extern void* Unk_237e840[];
struct Unk_32f750_Context {
    void** field_0;
    Unk_32f750_Context() : field_0(Unk_237e840 + 2) {}
};
struct Unk_32f750_Callback {
    void (*field_0)(Unk_32f750_Context*, u32, void*);
    void* field_8;
};
extern Unk_GrowArray<Unk_32f750_Callback> Unk_24bbcb0[9];
// What the library starts with: 0x60 bytes.
struct Unk_368b00;
void Unk_333930(Unk_368b00* self);
struct Unk_24bbc30_T {
    void* field_0;
    u32 field_8;
    u32 field_c;  // the size of the memory
    f32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u8 field_30[0x10];
    u32 field_40;
    bool field_44;
    bool field_45;
    void* field_48;
    void* field_50;
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24bbc30_T, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_24bbc30_T, 0x60);

struct Unk_2380d00_T {
    u8 _0[8];
    int field_8;
};
struct Unk_2383b58;
struct Unk_3689f0_Settings;
struct Unk_35f2c0;
struct Unk_390540;
struct Unk_397550;
struct Unk_38a6f0;
void Unk_397550_set(Unk_397550* self);
void Unk_38a6f0_set(Unk_38a6f0* self);
void Unk_3babc0_set(Unk_3babc0* self);
struct Unk_3babf0_Self;
struct Unk_39a8c0_Self {
    Unk_39a8c0_Self();
    u8 _0[0xc0];
};

bool Unk_3044e0();
int Unk_305450(void* memory, u32 size, u32 blockSize, u32 attributes, u32 align);
void Unk_3689f0(Unk_3689f0_Settings* settings);
void Unk_3316c0(void*, u64, u32, u32, void*);
void Unk_333700(void* self);
void Unk_342920(Unk_2383b58* self);
void Unk_3bce40(Unk_2383b58* self);
void Unk_357b70(void* self);
void Unk_377570(void* self);
void Unk_3b3ce0(void* self);
u32 Unk_39a910(void* self);
u32 Unk_35f2c0_update(Unk_35f2c0* self);
u32 Unk_38ea20(void* self);
u32 Unk_390540_call(Unk_390540* self);
u32 Unk_3975b0(void* self);
u32 Unk_377590(void* self);
u32 Unk_38a710(void* self, u32 size);
u32 Unk_3babf0(Unk_3babf0_Self* self);
u32 Unk_3b3d50(void* self);
void Unk_3358b0(Unk_3358b0_T* self);
u32 Unk_335940(Unk_3358b0_T* self);
u32 Unk_33c590(void* self);
u32 Unk_3be850();
Unk_2383c58_T* Unk_3c23f0();

extern u32 Unk_237e830;
extern u32 Unk_237e834;
extern u32 Unk_237e838;
extern void* Unk_237e828;
extern void* Unk_24df328;
extern Unk_24bbc30_T Unk_24bbc30;
extern Unk_2380d00_T Unk_2380d00;
extern f32 Unk_24bca40;
extern void (*Unk_24bbd58)(void*, u64, u32, u32, void*);
namespace nn {
namespace os {
s64 GetSystemTickFrequency();
}
}  // namespace nn

static bool Unk_24bbd70;

// 0x710032ee10: what the registered functions get
Unk_32f750_Context* Unk_32ee10() {
    static Unk_32f750_Context context;
    return &context;
}

template <class T>
static inline void Unk_DeleteManager(T*& object) {
    T* p = object;
    if (p != nullptr) {
        int pool = Unk_237e820;
        p->~T();
        Unk_3047c0(pool, p);
    }
    object = nullptr;
}
// 0x710032f6f0: what the library starts with if nothing else is given
void Unk_32f6f0(Unk_24bbc30_T* settings) {
    settings->field_0 = nullptr;
    settings->field_8 = 0xff;
    settings->field_c = 0x1000000;
    settings->field_10 = 1.0f;
    settings->field_14 = 0x40000;
    settings->field_18 = 0xffffffff;
    settings->field_20 = 1;
    settings->field_24 = 0x400;
    settings->field_28 = 0x40000;
    settings->field_2c = 0x10000;
    settings->field_44 = true;
    settings->field_45 = true;
    settings->field_50 = nullptr;
    settings->field_58 = nullptr;
    settings->field_1c = false;
    settings->field_40 = 1000;
    settings->field_48 = nullptr;
    Unk_333930(reinterpret_cast<Unk_368b00*>(settings->field_30));
}

void Unk_32f750();

// The parts, each made if it isn't there yet.
static inline u32 Unk_32efb0_Parts(Unk_24bbc30_T* settings) {
    u32 result = 1;
    if (Unk_237e820 == -1) {
        Unk_237e820 = Unk_305450(
            nullptr, Unk_24bbc30.field_c > 0x40 ? Unk_24bbc30.field_c : 0x1000000, 0x40, 1, 0);
        Unk_2380d00.field_8 = Unk_237e820;
        if (Unk_237e820 == -1) {
            return 0x34;
        }
    }
    Unk_24bca40 = static_cast<f32>(nn::os::GetSystemTickFrequency() / 1000);
    if (Unk_24bbbb8 == nullptr) {
        Unk_334be0_T* part = static_cast<Unk_334be0_T*>(Unk_3045e0(Unk_237e820, 0x310));
        if (part != nullptr) {
            memset(part, 0, 0x310);
            Unk_333700(part);
        }
        Unk_24bbbb8 = part;
        if (Unk_24bbbb8 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        if (!Unk_24bbbb8->Unk_334be0()) {
            Unk_32f750();
            return 0x34;
        }
    }
    if (Unk_24bbbf8 == nullptr) {
        Unk_39a900* part = static_cast<Unk_39a900*>(Unk_3045e0(Unk_237e820, 0xc0));
        if (part != nullptr) {
            Unk_PlacementNew(part) Unk_39a8c0_Self;
        }
        Unk_24bbbf8 = part;
        if (Unk_24bbbf8 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_39a910(Unk_24bbbf8);
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbc00 == nullptr) {
        Unk_35f2d0_Self* part = static_cast<Unk_35f2d0_Self*>(Unk_3045e0(Unk_237e820, 0x68));
        if (part != nullptr) {
            memset(part, 0, 0x68);
        }
        Unk_24bbc00 = part;
        if (Unk_24bbc00 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_35f2c0_update(reinterpret_cast<Unk_35f2c0*>(Unk_24bbc00));
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbbe0 == nullptr) {
        if (Unk_24bbc30.field_44) {
            Unk_24bbd58 = Unk_3316c0;
            Unk_24bbbe0_T* part = static_cast<Unk_24bbbe0_T*>(Unk_3045e0(Unk_237e820, 0x1a8));
            if (part != nullptr)
                Unk_3bce40(reinterpret_cast<Unk_2383b58*>(part));
            Unk_24bbbe0 = part;
        } else {
            Unk_24bbd58 = nullptr;
            Unk_24bbbe0_T* part = static_cast<Unk_24bbbe0_T*>(Unk_3045e0(Unk_237e820, 0x130));
            if (part != nullptr)
                Unk_342920(reinterpret_cast<Unk_2383b58*>(part));
            Unk_24bbbe0 = part;
        }
        if (Unk_24bbbe0 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_24bbbe0->vf2();
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbc08 == nullptr) {
        Unk_38ebd0* part = static_cast<Unk_38ebd0*>(Unk_3045e0(Unk_237e820, 0xa0));
        if (part != nullptr) {
            Unk_PlacementNew(part) Unk_38ebd0();
        }
        Unk_24bbc08 = part;
        if (Unk_24bbc08 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_38ea20(Unk_24bbc08);
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbc10 == nullptr) {
        Unk_3905a0_T* part = static_cast<Unk_3905a0_T*>(Unk_3045e0(Unk_237e820, 0x48));
        if (part != nullptr) {
            Unk_PlacementNew(part) Unk_3905a0_T();
        }
        Unk_24bbc10 = part;
        if (Unk_24bbc10 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_390540_call(reinterpret_cast<Unk_390540*>(Unk_24bbc10));
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbbd8 == nullptr) {
        Unk_397570* part = static_cast<Unk_397570*>(Unk_3045e0(Unk_237e820, 0x48));
        if (part != nullptr) {
            Unk_397550_set(reinterpret_cast<Unk_397550*>(part));
        }
        Unk_24bbbd8 = part;
        if (Unk_24bbbd8 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_3975b0(Unk_24bbbd8);
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbc18 == nullptr) {
        Unk_377580* part = static_cast<Unk_377580*>(Unk_3045e0(Unk_237e820, 0x20));
        if (part != nullptr) {
            Unk_377570(part);
        }
        Unk_24bbc18 = part;
        if (Unk_24bbc18 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_377590(Unk_24bbc18);
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbbe8 == nullptr) {
        Unk_3bdca0* part = static_cast<Unk_3bdca0*>(Unk_3045e0(Unk_237e820, 0x20));
        if (part != nullptr) {
            memset(part, 0, 0x20);
        }
        Unk_24bbbe8 = part;
        if (Unk_24bbbe8 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
    }
    if (Unk_24bbbf0 == nullptr) {
        Unk_38a700* part = static_cast<Unk_38a700*>(Unk_3045e0(Unk_237e820, 0x18));
        if (part != nullptr) {
            Unk_38a6f0_set(reinterpret_cast<Unk_38a6f0*>(part));
        }
        Unk_24bbbf0 = part;
        if (Unk_24bbbf0 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_38a710(Unk_24bbbf0, Unk_24bbc30.field_8);
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbbc8 == nullptr) {
        Unk_3babc0* part = static_cast<Unk_3babc0*>(Unk_3045e0(Unk_237e820, 0x48));
        if (part != nullptr) {
            Unk_3babc0_set(part);
        }
        Unk_24bbbc8 = part;
        if (Unk_24bbbc8 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_3babf0(reinterpret_cast<Unk_3babf0_Self*>(Unk_24bbbc8));
        if (result != 1)
            goto parts_done;
    }
    if (Unk_24bbbd0 == nullptr) {
        Unk_3b3d40_T* part = static_cast<Unk_3b3d40_T*>(Unk_3045e0(Unk_237e820, 0xa8));
        if (part != nullptr) {
            Unk_3b3ce0(part);
        }
        Unk_24bbbd0 = part;
        if (Unk_24bbbd0 == nullptr) {
            result = 0x34;
            goto parts_done;
        }
        result = Unk_3b3d50(Unk_24bbbd0);
    }
parts_done:
    if (settings != nullptr)
        memcpy(settings, &Unk_24bbc30, sizeof(Unk_24bbc30_T));
    if (result == 1) {
        result = Unk_3be850();
        if (result == 1 && Unk_24bbbc0 == nullptr) {
            Unk_335900* part = static_cast<Unk_335900*>(Unk_3045e0(Unk_237e820, 0xb0));
            if (part != nullptr)
                Unk_3358b0(reinterpret_cast<Unk_3358b0_T*>(part));
            Unk_24bbbc0 = part;
            if (Unk_24bbbc0 == nullptr) {
                Unk_32f750();
                return 0x34;
            }
            result = Unk_335940(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0));
            if (result == 1)
                result = Unk_33c590(Unk_24bbbc0);
        }
        if (result == 1) {
            if (Unk_3c23f0() != nullptr) {
                Unk_24bbd70 = true;
                return 1;
            }
            result = 2;
        }
    }
    Unk_32f750();
    return result;
}

// 0x710032efb0: starts everything: the memory, then the parts one by one
// NON_MATCHING: the same steps in the same order, but for two parts the original
// has the address of the mutex in a register before it clears them, which moves
// the registers of the other parts, and its blocks at the end are copied more.
u32 Unk_32efb0(Unk_24bbc30_T* settings, Unk_3689f0_Settings* platform) {
    Unk_237e830 = 3;
    Unk_237e834 = 3;
    Unk_237e838 = 3;
    Unk_24bbd60 = nullptr;
    if (!Unk_3044e0())
        return 0x4a;
    if (Unk_24df328 == nullptr)
        return 0x4b;
    if (settings != nullptr)
        memcpy(&Unk_24bbc30, settings, sizeof(Unk_24bbc30_T));
    else
        Unk_32f6f0(&Unk_24bbc30);
    if (Unk_24bbc30.field_0 != nullptr)
        Unk_237e828 = Unk_24bbc30.field_0;
    Unk_3689f0(platform);
    if (Unk_24bbd70)
        return 2;
    u32 result = Unk_32efb0_Parts(settings);
    if (!Unk_24bbd70 && Unk_237e820 != -1) {
        Unk_305660(Unk_237e820);
        Unk_237e820 = -1;
    }
    return result;
}

// 0x710032ed00: calls what is registered for a place (one bit), the last first
void Unk_32ed00(s32 place) {
    u32 index = 0;
    while ((1 << index) < place)
        ++index;
    Unk_GrowArray<Unk_32f750_Callback>& callbacks = Unk_24bbcb0[index];
    for (s32 i = callbacks.field_8; i > 0; --i)
        callbacks.field_0[static_cast<u32>(i - 1)].field_0(
            Unk_32ee10(), place, callbacks.field_0[static_cast<u32>(i - 1)].field_8);
}

// 0x710032efa0
bool Unk_32efa0() {
    return Unk_24bbd70;
}

// 0x710032f750: ends everything: tells the parts, calls what is registered for
// the end (bit 0x80), then takes the parts down one by one, the memory last
void Unk_32f750() {
    Unk_24bbd70 = false;
    if (Unk_24bbbc0 != nullptr)
        Unk_33c6b0(Unk_24bbbc0);
    if (Unk_24bbbe0 != nullptr)
        Unk_24bbbe0->vf7();
    if (Unk_24bbc18 != nullptr)
        Unk_377670_call(reinterpret_cast<Unk_377670*>(Unk_24bbc18));
    if (Unk_24df140 != nullptr)
        Unk_3c2520(Unk_24df140);
    Unk_3c54c0();
    Unk_32ed00(0x80);
    for (u32 i = 0; i < 9; ++i)
        Unk_24bbcb0[i].Term();
    Unk_3be8f0();
    if (Unk_24bbbc0 != nullptr) {
        Unk_335a60(reinterpret_cast<Unk_3358b0_T*>(Unk_24bbbc0));
        Unk_DeleteManager(Unk_24bbbc0);
    }
    if (Unk_24bbbe0 != nullptr) {
        Unk_24bbbe0->vf3();
        Unk_DeleteManager(Unk_24bbbe0);
    }
    if (Unk_24bbbb8 != nullptr) {
        Unk_24bbbb8->Unk_334f70();
        Unk_24bbbb8->Unk_3350e0();
    }
    if (Unk_24bbd60 != nullptr) {
        Unk_3047c0(Unk_237e820, Unk_24bbd60);
        Unk_24bbd60 = nullptr;
    }
    if (Unk_24bbbf0 != nullptr) {
        Unk_38a770(Unk_24bbbf0);
        Unk_DeleteManager(Unk_24bbbf0);
    }
    if (Unk_24bbbe8 != nullptr) {
        Unk_3bdca0_Term(Unk_24bbbe8);
        Unk_DeleteManager(Unk_24bbbe8);
    }
    if (Unk_24bbbd8 != nullptr) {
        Unk_397630(Unk_24bbbd8);
        Unk_DeleteManager(Unk_24bbbd8);
    }
    if (Unk_24bbc08 != nullptr) {
        Unk_38ebd0_call(Unk_24bbc08);
        Unk_DeleteManager(Unk_24bbc08);
    }
    if (Unk_24bbc10 != nullptr) {
        Unk_3905a0(Unk_24bbc10);
        Unk_DeleteManager(Unk_24bbc10);
    }
    if (Unk_24bbc00 != nullptr) {
        Unk_35f2d0(Unk_24bbc00);
        Unk_DeleteManager(Unk_24bbc00);
    }
    if (Unk_24bbbc8 != nullptr) {
        Unk_3baef0(Unk_24bbbc8);
        Unk_DeleteManager(Unk_24bbbc8);
    }
    if (Unk_24bbbd0 != nullptr) {
        Unk_3b3e20(Unk_24bbbd0);
        Unk_DeleteManager(Unk_24bbbd0);
    }
    if (Unk_24bbbf8 != nullptr) {
        Unk_39ac30(Unk_24bbbf8);
        Unk_DeleteManager(Unk_24bbbf8);
    }
    if (Unk_24bbc18 != nullptr) {
        Unk_3775f0(Unk_24bbc18);
        Unk_DeleteManager(Unk_24bbc18);
    }
    if (Unk_24bbbb8 != nullptr) {
        Unk_24bbbb8->Unk_334cf0();
        Unk_DeleteManager(Unk_24bbbb8);
    }
    Unk_32bfb0();
    if (Unk_237e820 != -1) {
        Unk_305660(Unk_237e820);
        Unk_237e820 = -1;
    }
}
