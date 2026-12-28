// Scope: common
// Sets up the network library: makes its singletons from one allocator, gives
// it to them and keeps the settings. Unk_6a09d0.cpp takes it down again.
// Placeholder names.
#include <types.h>

#include <memory>
#include <new>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_Constants.h"
#include "nn/os.h"
#include "unsorted/Unk_2771620.h"

struct Unk_7c20_Interface;
void Unk_5cf9c0(Unk_7c20_Interface* object);  // registers a singleton

// The singletons, by what is used of them. Another TU has their factories
// (src/gflib3/new/Unk_6a11a0.cpp and src/unsorted/lifted) but Unk_23a2c48's.
class Unk_23a2590 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[0x48];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23a2590, field_90, 0x90);
class Unk_23a25e0 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[0x38];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_23a25e0, field_80, 0x80);
class Unk_24ba160_Data_0 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[8];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba160_Data_0, field_50, 0x50);
class alignas(16) Unk_23a2c48 : public Unk_236d378 {
public:
    explicit Unk_23a2c48(Unk_239a418_Allocator* allocator);

    u32 _44;
    u8 field_48[0x278];
};
PKMN_SIZE_ASSERT(Unk_23a2c48, 0x2c0);
class Unk_23a3a80 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[8];
};
class Unk_23a2540 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[8];
};

// The factories (src/gflib3/Unk_New.h), two of them under their address.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
    Unk_24ba160_Data_0* Unk_6a1360(void* allocator);
    Unk_23a3a80* Unk_6a1720(void* allocator);
};
extern template Unk_23a2590* Unk_New::Create<Unk_23a2590>(Unk_239a418_Allocator*);
extern template Unk_23a25e0* Unk_New::Create<Unk_23a25e0>(Unk_239a418_Allocator*);
extern template Unk_23a2540* Unk_New::Create<Unk_23a2540>(Unk_239a418_Allocator*);

// An owned object: gives its memory back to the allocator it came from.
template <class T>
struct Unk_6a0590_Owned {
    T* m_ptr;

    void Reset(T* object) {
        T* old = m_ptr;
        m_ptr = object;
        if (old != nullptr) {
            Unk_239a418_Allocator* allocator = old->field_8;
            const u64 memory = old->field_10;
            const u64 size = old->field_18;
            const u64 alignment = old->field_20;
            old->~T();
            allocator->vf3(memory, size, alignment);
        }
    }
};

extern Unk_6a0590_Owned<Unk_23a2590> Unk_2778be8;
extern Unk_6a0590_Owned<Unk_23a25e0> Unk_2778bf8;
extern Unk_6a0590_Owned<Unk_24ba160_Data_0> Unk_24ba160;
extern Unk_6a0590_Owned<Unk_23a2c48> Unk_24ba170;
extern Unk_6a0590_Owned<Unk_23a3a80> Unk_2778c08;
extern Unk_6a0590_Owned<Unk_23a2540> Unk_2778c18;

static inline Unk_23a2590* Unk_6a0590_Create(const Unk_23a2590*, Unk_239a418_Allocator* a) {
    return Unk_New().Create<Unk_23a2590>(a);
}
static inline Unk_23a25e0* Unk_6a0590_Create(const Unk_23a25e0*, Unk_239a418_Allocator* a) {
    return Unk_New().Create<Unk_23a25e0>(a);
}
static inline Unk_24ba160_Data_0* Unk_6a0590_Create(const Unk_24ba160_Data_0*,
                                                    Unk_239a418_Allocator* a) {
    return Unk_New().Unk_6a1360(a);
}
static inline Unk_23a2c48* Unk_6a0590_Create(const Unk_23a2c48*, Unk_239a418_Allocator* a) {
    Unk_2771620_Scope scope(a);
    void* memory = a->vf2(sizeof(Unk_23a2c48), alignof(Unk_23a2c48));
    if (memory == nullptr)
        a->vf23();
    Unk_23a2c48* object = ::new (memory) Unk_23a2c48(a);
    object->field_8 = a;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23a2c48);
    object->field_20 = alignof(Unk_23a2c48);
    return object;
}
static inline Unk_23a3a80* Unk_6a0590_Create(const Unk_23a3a80*, Unk_239a418_Allocator* a) {
    return Unk_New().Unk_6a1720(a);
}
static inline Unk_23a2540* Unk_6a0590_Create(const Unk_23a2540*, Unk_239a418_Allocator* a) {
    return Unk_New().Create<Unk_23a2540>(a);
}

// Makes a singleton unless it's there, and registers it.
template <class T>
static inline void Unk_6a0590_Make(Unk_6a0590_Owned<T>& singleton,
                                   Unk_239a418_Allocator* allocator) {
    if (singleton.m_ptr != nullptr)
        return;
    singleton.Reset(Unk_6a0590_Create(static_cast<const T*>(nullptr), allocator));
    T* object = singleton.m_ptr;
    Unk_5cf9c0(
        reinterpret_cast<Unk_7c20_Interface*>(object == nullptr ? nullptr : object->field_48));
}

// What the library reports to, and how it's freed.
struct Unk_2778c50_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u16 vf4();
    virtual void vf5(u32, u64);
};
struct Unk_6a0590_Deleter {
    void operator()(Unk_2778c50_Listener* object) const {
        object->vf0();
        allocator->vf3(reinterpret_cast<u64>(object), size, alignment);
    }

    Unk_239a418_Allocator* allocator;
    u64 size;
    u64 alignment;
};
using Unk_6a0590_ListenerPtr = std::unique_ptr<Unk_2778c50_Listener, Unk_6a0590_Deleter>;
struct Unk_6a0590_Setting {
    u64 field_0[3];
};
struct Unk_6a0590_Settings {
    Unk_6a0590_Setting field_0;
    Unk_6a0590_Setting field_18;
};

// 0x71006a18e0: the function that sets these (and the local network's constants).
static Unk_239a418_Allocator* Unk_2778c50;  // null when the library isn't set up
static nn::os::Mutex Unk_2778c58(false);
static Unk_6a0590_ListenerPtr Unk_2778c78;
static Unk_6a0590_Settings Unk_2778c98;

struct Unk_6a2a20;
struct Unk_6a1d40;
void Unk_6a2a20_setField50(Unk_6a2a20* object, u64 allocator);
void Unk_6a1d40_call(Unk_6a1d40* object, u64 allocator);
void Unk_6cdc10(void* allocator);

// 0x71006a0590
void Unk_6a0590(Unk_239a418_Allocator* allocator,
                const Unk_6a0590_Settings* settings,
                Unk_6a0590_ListenerPtr* listener) {
    if (Unk_2778c50 != nullptr)
        return;
    Unk_6a0590_Make(Unk_2778be8, allocator);
    Unk_6a2a20_setField50(reinterpret_cast<Unk_6a2a20*>(Unk_2778be8.m_ptr),
                          reinterpret_cast<u64>(allocator));
    Unk_6a0590_Make(Unk_2778bf8, allocator);
    Unk_2778bf8.m_ptr->field_80 = allocator;
    Unk_6a0590_Make(Unk_24ba160, allocator);
    Unk_24ba160.m_ptr->field_50 = allocator;
    Unk_6a0590_Make(Unk_24ba170, allocator);
    Unk_6a0590_Make(Unk_2778c08, allocator);
    Unk_6a0590_Make(Unk_2778c18, allocator);
    Unk_6a1d40_call(reinterpret_cast<Unk_6a1d40*>(Unk_2778c18.m_ptr),
                    reinterpret_cast<u64>(allocator));
    Unk_6cdc10(allocator);
    Unk_2778c50 = allocator;
    Unk_2778c98 = *settings;
    Unk_2778c78 = std::move(*listener);
}

struct Unk_6a2a30;
void Unk_6ae4c0(void*);
void Unk_6a2a30_clearField50(Unk_6a2a30*);
void Unk_6a1bd0(void*);
void Unk_6cde20();

// 0x71006a09d0
void Unk_6a09d0() {
    if (Unk_2778c50 == nullptr)
        return;
    Unk_6ae4c0(Unk_24ba170.m_ptr);
    Unk_24ba160.m_ptr->field_50 = nullptr;
    Unk_2778bf8.m_ptr->field_80 = nullptr;
    Unk_6a2a30_clearField50(reinterpret_cast<Unk_6a2a30*>(Unk_2778be8.m_ptr));
    Unk_6a1bd0(Unk_2778c18.m_ptr);
    Unk_6cde20();
    Unk_2778c50 = nullptr;
    Unk_2778c98 = {};
    Unk_2778c78.reset();
}

f64 Unk_6ac220(void*);
void Unk_6ae720(void*, f64);
struct Unk_6ae870;
bool Unk_6ae870_call(const Unk_6ae870*);
bool Unk_6bedb0(void*);
void Unk_6a4f60(void*, u32, bool);
void Unk_6cdef0(u64);
struct Unk_6a1d70_Self;
u64 Unk_6a1d70(Unk_6a1d70_Self*);
extern bool Unk_23a24e8 __attribute__((visibility("hidden")));
extern u8 Unk_23a24ec __attribute__((visibility("hidden")));

// 0x71006a0ab0
void Unk_6a0ab0() {
    Unk_2778c58.Lock();
    if (Unk_23a24e8) {
        if (void* clock = Unk_24ba160.m_ptr) {
            f64 now = Unk_6ac220(clock);
            if (void* sender = Unk_24ba170.m_ptr) {
                Unk_6ae720(sender, now);
                void* peers = Unk_2778c08.m_ptr;
                if (peers != nullptr && Unk_6ae870_call(static_cast<const Unk_6ae870*>(sender)))
                    Unk_6bedb0(peers);
            }
        }
    }
    Unk_2778c58.Unlock();
    if (void* object = Unk_2778bf8.m_ptr)
        Unk_6a4f60(object, 0x1e, false);
    if (void* object = Unk_2778c18.m_ptr)
        Unk_6cdef0(Unk_6a1d70(static_cast<Unk_6a1d70_Self*>(object)));
}

bool Unk_6a2c90(void*);
void Unk_6a3260(void*, u32);
void Unk_6a2a40(void*, void*);
void Unk_6a3c90(void*, u32);
void Unk_6ac3f0(void*, u8);
void Unk_6ad930(void*, u64, void*, u32);

// 0x71006a0b80
bool Unk_6a0b80(u8 mode, void* a1) {
    if (Unk_23a24ec != 4)
        return false;
    Unk_23a24ec = mode;
    void* p0 = Unk_2778be8.m_ptr;
    if (mode == 0) {
        Unk_6a3260(p0, false);
        Unk_6a2a40(p0, &Unk_2778c98.field_18);
    } else {
        if (!Unk_6a2c90(p0))
            return false;
        if (mode == 3) {
            Unk_6a3260(p0, true);
            Unk_6a2a40(p0, &Unk_2778c98.field_18);
        } else {
            Unk_6a3260(p0, false);
            Unk_6a2a40(p0, &Unk_2778c98.field_18);
            if (mode == 1)
                return true;
            if (mode == 2)
                Unk_6a3c90(Unk_2778bf8.m_ptr, 2);
        }
    }
    Unk_6ac3f0(Unk_24ba160.m_ptr, mode);
    Unk_6ad930(Unk_24ba170.m_ptr, reinterpret_cast<u64>(&Unk_2778c98), a1, 0);
    return true;
}

// 0x71006a0d50
void Unk_6a0d50(bool a0) {
    Unk_2778c58.Lock();
    Unk_23a24e8 = a0;
    Unk_2778c58.Unlock();
}

// 0x71006a0d90
u64 Unk_6a0d90() {
    return reinterpret_cast<u64>(&Unk_2778c98);
}

// 0x71006a0e50
void Unk_6a0e50(u64 a0) {
    Unk_2778be8.m_ptr->field_90 = a0;
}

// 0x71006a0e70
u16 Unk_6a0e70() {
    Unk_2778c50_Listener* listener = Unk_2778c78.get();
    return listener != nullptr ? listener->vf4() : 0;
}

// 0x71006a0e90
void Unk_6a0e90(u32 a0, u64 a1) {
    if (Unk_2778c50_Listener* listener = Unk_2778c78.get())
        listener->vf5(a0, a1);
}
