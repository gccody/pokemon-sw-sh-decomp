// Scope: common
// Makers of a device's streams: the stream's memory comes from the device's
// pool, and streams that have been cancelled give theirs back when it's full.
// Placeholder names.
#include <types.h>

#include "Unk_PlacementNew.h"

struct Unk_3fb4a0_Device;
struct Unk_3fb4a0_Self;
extern s32 Unk_2385a38;
void* Unk_3045e0(s32 pool, u64 size);
void Unk_3f8ba0(u64 device, u32 priority);
void Unk_3fb350(void* self);  // the constructor of Unk_3fff70_Base
void Unk_3fc010(void* self);  // the constructor of Unk_4014f0_Base
u32 Unk_3fc160(void*, void*, void*, u32, void*, void*, u32);
u32 Unk_3fb4a0(Unk_3fb4a0_Self* self, Unk_3fb4a0_Device* device, s64* file, u32 a3);

struct Unk_3fff70_Base0 {
    virtual ~Unk_3fff70_Base0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();

    u8 _8[0x68];
};

struct Unk_3fff70_Base70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};

// What the streams have in common.
struct Unk_3fff70_Base : Unk_3fff70_Base0, Unk_3fff70_Base70 {
    u8 _78[0x38];
};
PKMN_SIZE_ASSERT(Unk_3fff70_Base, 0xb0);

struct Unk_2385fa0 : Unk_3fff70_Base {
    ~Unk_2385fa0();
    virtual void vf24();
    virtual void vf25();

    u64 field_b0 = 0;
    bool field_b8 = false;
};
PKMN_SIZE_ASSERT(Unk_2385fa0, 0xc0);

// A stream whose transfers are all asked for at once: the ones in flight and
// the cancelled ones (Unk_402fb0.cpp).
template <class Base>
struct Unk_3fff70_Lists : Base {
    void* field_b0;  // last in flight
    void* field_b8 = nullptr;  // first in flight
    void* field_c0 = nullptr;  // first cancelled
};

template <class Base>
struct Unk_3fff70_Deferred : Unk_3fff70_Lists<Base> {
    Unk_3fff70_Deferred() { this->field_b0 = nullptr; }
};

struct Unk_2386330 : Unk_3fff70_Deferred<Unk_3fff70_Base> {
    ~Unk_2386330();
    virtual void vf24();
    virtual void vf25();
};
PKMN_SIZE_ASSERT(Unk_2386330, 0xc8);

struct Unk_4014f0_Base0 {
    virtual ~Unk_4014f0_Base0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();

    u8 _8[0x68];
};

struct Unk_4014f0_Base70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};

// What the streams that are read ahead have in common.
struct Unk_4014f0_Base : Unk_4014f0_Base0, Unk_4014f0_Base70 {
    u8 _78[0x48];
};
PKMN_SIZE_ASSERT(Unk_4014f0_Base, 0xc0);

struct Unk_2386490 : Unk_3fff70_Deferred<Unk_4014f0_Base> {
    ~Unk_2386490();
};
PKMN_SIZE_ASSERT(Unk_2386490, 0xd8);

static inline void Unk_3fff70_Construct(Unk_3fff70_Base* self) {
    Unk_3fb350(self);
}

static inline void Unk_3fff70_Construct(Unk_4014f0_Base* self) {
    Unk_3fc010(self);
}

template <class T>
static inline T* Unk_3fff70_New(s32 pool) {
    void* ptr = Unk_3045e0(pool, sizeof(T));
    if (ptr != nullptr) {
        Unk_3fff70_Construct(static_cast<T*>(ptr));
        new (ptr) T;
    }
    return static_cast<T*>(ptr);
}

template <class T>
static inline void Unk_3fff70_Delete(s32 pool, T* ptr) {
    ptr->~T();
    Unk_3047c0(pool, ptr);
}

// The stream, and in `out` its part for the user; null when there's no memory
// or `file` can't be used.
template <class T>
static inline T* Unk_3fff70_Make(Unk_3fb4a0_Device* self, s64* file, u32 a2, Unk_3fff70_Base70** out) {
    *out = nullptr;
    T* stream = Unk_3fff70_New<T>(Unk_2385a38);
    if (stream == nullptr) {
        Unk_3f8ba0(reinterpret_cast<u64>(self), 100);
        stream = Unk_3fff70_New<T>(Unk_2385a38);
        if (stream == nullptr)
            return nullptr;
    }
    if (Unk_3fb4a0(reinterpret_cast<Unk_3fb4a0_Self*>(stream), self, file, a2) == 1) {
        *out = stream;
    } else {
        Unk_3fff70_Delete(Unk_2385a38, stream);
        stream = nullptr;
    }
    return stream;
}

// 0x71003fff70
Unk_2385fa0* Unk_3fff70(Unk_3fb4a0_Device* self, s64* file, u32 a2, Unk_3fff70_Base70** out) {
    return Unk_3fff70_Make<Unk_2385fa0>(self, file, a2, out);
}

// 0x7100401400
Unk_2386330* Unk_401400(Unk_3fb4a0_Device* self, s64* file, u32 a2, Unk_3fff70_Base70** out) {
    return Unk_3fff70_Make<Unk_2386330>(self, file, a2, out);
}

struct Unk_4014f0_Device {
    u8 _0[0x610];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_4014f0_Device, field_610, 0x610);

struct Unk_4014f0_Params {
    u8 _0[0xd];
    u8 field_d;  // priority
};
PKMN_OFFSET_ASSERT(Unk_4014f0_Params, field_d, 0xd);

// 0x71004014f0
Unk_2386490* Unk_4014f0(Unk_4014f0_Device* self, void* file, u32 a2, Unk_4014f0_Params* params, void* a4,
                        Unk_4014f0_Base70** out) {
    *out = nullptr;
    Unk_2386490* stream = Unk_3fff70_New<Unk_2386490>(Unk_2385a38);
    if (stream == nullptr) {
        Unk_3f8ba0(reinterpret_cast<u64>(self), params->field_d);
        stream = Unk_3fff70_New<Unk_2386490>(Unk_2385a38);
    }
    if (stream != nullptr) {
        if (Unk_3fc160(stream, self, file, a2, params, a4, self->field_610) == 1) {
            *out = stream;
            return stream;
        }
        Unk_3fff70_Delete(Unk_2385a38, stream);
        stream = nullptr;
    }
    *out = stream;
    return stream;
}
