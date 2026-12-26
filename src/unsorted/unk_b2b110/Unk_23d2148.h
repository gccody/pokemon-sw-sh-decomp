#pragma once
// An object that owns sixteen others (the class with the vtable at 0x71023d2148), and what it
// uses: its functions are in Unk_b8e550.cpp and Unk_b948f0.cpp, what makes it in Unk_b34fb0.cpp.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"

class Unk_23d2970_Base : public Unk_b7c4f0_Object {
public:
    ~Unk_23d2970_Base() override;

    u64 field_a0 = 0;
};
class Unk_23d2970 : public Unk_23d2970_Base {
public:
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_23d2970() override;

    u64 field_a8 = 0;
    u32 field_b0 = 0;
    bool field_b4 = false;
    u64 field_b8 = 0;
    u64 field_c0 = 0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
};
class Unk_23d2728 : public Unk_23d2970 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d2970::Unk_GetType());
        return &type;
    }

    Unk_23d2728() {
        field_2d0 = 0;
        field_2d4 = false;
        field_60 = 20;
    }
    ~Unk_23d2728() override;

    Unk_239a418_Ref<Unk_239a418> field_d0[10];
    bool field_120 = false;
    Unk_239a418_Ref<Unk_239a418> field_128;
    Unk_23d2148_Owned<Unk_23cfd38> field_130[4];
    u64 field_1b0[20] = {};
    alignas(16) f32 field_250[16];
    u64 field_290 = 0;
    float32x4_t field_2a0 = {1.0f, 1.0f, 1.0f, 0.0f};
    u64 field_2b0 = 0;
    u64 field_2b8 = 0;
    u64 field_2c0 = 0;
    u64 field_2c8 = 0;
    u32 field_2d0;
    bool field_2d4;
    bool field_2d5 = true;
};
PKMN_SIZE_ASSERT(Unk_23d2728, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23d2728, field_290, 0x290);
// The one with an ID, and its two objects.
void* Unk_b7d410(void* table, u32 id);
Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_b7c4f0(void* entry);
Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_b7c540(void* entry);
void Unk_b7c650(void* entry);
void Unk_b7c6a0(void* entry);

class Unk_23d1308 {
public:
    ~Unk_23d1308();
};
class Unk_23d1328 {
public:
    ~Unk_23d1328();
};

struct Unk_23d2148_Pair {
    u64 field_0;
    u64 field_8;
};

// What one of the sixteen's settings are made from.
struct Unk_23d2350_Setup {
    u32 field_0 = 0;
    bool field_4 = false;
    void* field_8 = nullptr;
    Unk_23d2148_Id field_10 = {};
};
PKMN_SIZE_ASSERT(Unk_23d2350_Setup, 0x18);

// The settings one of the sixteen is given (vtables 0x71023d2380 and 0x71023d2360).
class Unk_23d2370_Base : public Unk_23cf298 {
public:
    ~Unk_23d2370_Base() override {}

    void* field_28 = nullptr;
};
class Unk_23d2370 : public Unk_23d2370_Base {
public:
    ~Unk_23d2370() override;

    void* field_30 = nullptr;
    Unk_23d2350_Setup field_38;
    Unk_23d2148_Pair field_50 = {};
    Unk_23d2148_Handle field_60;
    Unk_23d2148_Id field_68 = {Unk_1f230a0};
    bool field_70 = false;
};
class Unk_23d2350 : public Unk_23d2370 {
public:
    Unk_23d2350() { field_8 = 20; }
    ~Unk_23d2350() override;
};
PKMN_SIZE_ASSERT(Unk_23d2350, 0x78);

struct Unk_23d2148_268 {
    u8 _0[0x58];
    bool field_58;
};
struct Unk_23d2148_270 {
    u8 _0[0x50];
    bool field_50;
};
struct Unk_23d2148_Entry {
    u32 field_0;
    u8 _4[3];
    u8 id;
    bool field_8;
    u8 _9[3];
};
PKMN_SIZE_ASSERT(Unk_23d2148_Entry, 0xc);

// The rules it's held by (src/battle/battle_engine/Unk_b6f5f0.cpp's Unk_b6f8c0).
struct Unk_23d2148_Rules {
    bool field_0;
    u64 field_8[16];
    u64 field_88;
};
PKMN_SIZE_ASSERT(Unk_23d2148_Rules, 0x90);

class Unk_23d2148 : public Unk_23cf3c0 {
public:
    struct Unk_3a4 {
        u32 state;
        u32 field_4;
    };

    Unk_23d2148_Rules field_1d8;
    Unk_23d2148_268* field_268;
    Unk_23d2148_270* field_270;
    Unk_23d2148_Pair field_278;
    Unk_23d2148_Owned<Unk_23d1328> field_288;
    Unk_23d2148_Owned<Unk_23d1308> field_2a8;
    Unk_23d2148_Handle field_2c8;
    Unk_23d2148_Handle field_2d0;
    bool field_2d8;
    u8 _2d9[3];
    Unk_23d2148_Entry field_2dc[16];
    bool field_39c;
    bool field_39d;
    u8 _39e[2];
    s32 field_3a0;
    Unk_3a4 field_3a4;
    u8 _3ac[4];
    Unk_23d2148_Owned<Unk_23d2350> field_3b0[16];
    u32 field_5b0[16];
    bool field_5f0;
    u8 _5f1[3];
    bool field_5f4;
    u8 _5f5[5];
    bool field_5fa;
    s32 field_5fc;
    bool field_600;
    bool field_601;
    Unk_23d2148_Handle field_608;
    u64 field_610;
    bool field_618;
    // What it calls once all is there, and what it hands that.
    void (*field_620)(void*);
    u8 _628[0x18];
    u8 field_640[0x60];
    Unk_23d2148_Handle field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_23d2148, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_39d, 0x39d);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_5fa, 0x5fa);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_608, 0x608);

void Unk_b948f0(Unk_23d2148* self,
                Unk_23d2148_Owned<Unk_23d2350>* out,
                void* entry,
                const Unk_23d2350_Setup* setup);

// The object of the sixteen others that is number `i`.
static inline Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_23d2148_ObjectOf(Unk_23d2148* self, u64 i) {
    if (self->field_270 == nullptr)
        return Unk_239a418_Ref<Unk_b7c4f0_Object>();
    return Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
}

// What it belongs to, null when that is gone.
static inline Unk_239a418_Ref<Unk_23d08c0> Unk_23d2148_LockOwner(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23d08c0>();
    do {
        if (!Unk_b94160(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23d08c0>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23d08c0> result;
            result.m_ptr =
                static_cast<Unk_23d08c0*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23d08c0>();
}
static inline Unk_239a418_Ref<Unk_23d08c0> Unk_23d2148_OwnerOf(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr ? Unk_23d2148_LockOwner(h.Get()) : Unk_239a418_Ref<Unk_23d08c0>();
}
