#pragma once
// An object that owns sixteen others (the class with the vtable at 0x71023d2148), and what it
// uses: its functions are in Unk_b8e550.cpp and Unk_b948f0.cpp, what makes it in Unk_b34fb0.cpp.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
#include <memory>

#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_b2b110/Unk_23cf2b8.h"

typedef Unk_239a418_Ref<Unk_239a418_Handle> Unk_23d2148_Handle;

class Unk_23d08c0 : public Unk_239a418 {};
// Whether a type is Unk_23d08c0's or one derived from it.
bool Unk_b94160(void* type);

class Unk_23d0eb0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void* vf19();

    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23d0eb0, field_70, 0x70);

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23c1a68 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

// An object with what frees it.
template <class T>
using Unk_23d2148_Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

class Unk_23cfd38 {
public:
    void Unk_b49680(Unk_239a418_Ref<Unk_239a418> object);
    void Unk_b49780(Unk_239a418_Ref<Unk_239a418> object);
};

class Unk_23d2350;

// One of the sixteen.
class Unk_b7c4f0_Object : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(Unk_23d2350* settings);
    virtual void vf9(Unk_23d2350* settings);
    virtual bool vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual Unk_23d2148_Handle vf19();
    virtual void vf20();
    virtual Unk_23d2148_Handle vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_23d2148_Handle vf26();
    virtual void vf27();
    virtual void vf28(Unk_239a418_Ref<Unk_239a418> object);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(u64 value, void* object);
    virtual void vf32();
    virtual void vf33(u64 value);
    virtual void vf34(bool start, u64 arg2, u64 arg3, u64 arg4, bool flag);
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();

    u32 field_60;
    u64 field_68 = 0;
    u64 field_70 = 0;
    u32 field_78 = 0;
    u16 field_7c = 0;
    u32 field_80 = 0;
    u8 _84[4];
    u32 field_88[5] = {};
};
PKMN_OFFSET_ASSERT(Unk_b7c4f0_Object, field_68, 0x68);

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
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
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
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
class Unk_23f7e30 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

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
void Unk_b7de60(void* self);
class Unk_23d1328 {
public:
    ~Unk_23d1328() { Unk_b7de60(this); }
};

struct Unk_23d2148_Id {
    u64 field_0;
};
static inline bool operator==(const Unk_23d2148_Id& a, const Unk_23d2148_Id& b) {
    return a.field_0 == b.field_0;
}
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

class Unk_23d2148 : public Unk_239a418 {
public:
    struct Unk_3a4 {
        u32 state;
        u32 field_4;
    };

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual Unk_23d2148_Handle vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_23d2148_Handle vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual Unk_23cfd38* vf45();

    u8 _60[0x10];
    Unk_23d2148_Handle field_70;
    u32 field_78;
    u8 _7c[0x88 - 0x7c];
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[4];
    u32 field_94;
    u32 field_98;
    u8 _9c[4];
    void* field_a0;
    u8 _a8[8];
    Unk_23d2148_Id field_b0;
    u8 _b8[0x10];
    Unk_23d2148_Id field_c8;
    u8 _d0[0x18];
    Unk_23d2148_Handle field_e8;
    u8 _f0[0x18];
    Unk_23d2148_Handle field_108;
    Unk_239a418_Ref<Unk_239a418> field_110;
    u8 _118[0xc8];
    void* field_1e0[16];
    u8 _260[8];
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
    u8 _5fb[5];
    bool field_600;
    u8 _601[7];
    Unk_23d2148_Handle field_608;
    u64 field_610;
    bool field_618;
    u8 _619[0x87];
    Unk_23d2148_Handle field_6a0;
};
PKMN_OFFSET_ASSERT(Unk_23d2148, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_39d, 0x39d);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_5fa, 0x5fa);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23d2148, field_608, 0x608);

void Unk_b948f0(Unk_23d2148* self,
                Unk_23d2148_Owned<Unk_23d2350>* out,
                void* entry,
                const Unk_23d2350_Setup* setup);

// Whether the handle has an object that is still there.
static inline bool Unk_23d2148_IsAlive(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr && h.Get()->field_54.load(std::memory_order_acquire) != 0;
}
// Whether the type is that kind, or derives from it.
static inline bool Unk_23d2148_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object as a T, null when it isn't one.
template <class T>
static inline T* Unk_23d2148_As(Unk_239a498& object) {
    if (!Unk_23d2148_IsKind(object.vf_type(), T::Unk_GetType()))
        return nullptr;
    return &static_cast<T&>(object);
}

// As Unk_Lock, inline.
template <class T>
static inline Unk_239a418_Ref<T> Unk_23d2148_LockIn(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<T>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_23d2148_IsKind(static_cast<const Unk_239a418_Type*>(handle->field_58),
                                T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<T> result;
            result.m_ptr = static_cast<T*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}

// The object of the sixteen others that is number `i`.
static inline Unk_239a418_Ref<Unk_b7c4f0_Object> Unk_23d2148_ObjectOf(Unk_23d2148* self, u64 i) {
    if (self->field_270 == nullptr)
        return Unk_239a418_Ref<Unk_b7c4f0_Object>();
    return Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
}
