// Scope: common
// Sets up the network library: makes its singletons from one allocator, gives
// it to them and keeps the settings. Unk_6a09d0.cpp takes it down again.
// Placeholder names.
#include <types.h>

#include <new>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_7c20_Interface;
void Unk_5cf9c0(Unk_7c20_Interface* object);  // registers a singleton

// The singletons, by what is used of them. Another TU has their factories
// (src/gflib3/new/Unk_6a11a0.cpp and src/unsorted/lifted) but Unk_23a2c48's.
class Unk_23a2590 : public Unk_236d378 {
public:
    u32 _44;
    u8 field_48[8];
};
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
    explicit Unk_23a2c48(void* allocator);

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
};
struct Unk_6a0590_Deleter {
    Unk_239a418_Allocator* allocator;
    u64 size;
    u64 alignment;
};
struct Unk_6a0590_ListenerPtr {
    Unk_2778c50_Listener* m_ptr;
    Unk_6a0590_Deleter deleter;
};
struct Unk_6a0590_Settings {
    u64 field_0[6];
};
struct Unk_2778c50_Data {
    void* field_0;  // the allocator: null when the library isn't set up
    u8 _8[0x20];
    Unk_2778c50_Listener* field_28;
    u8 _30[0x18];
    Unk_6a0590_Settings field_48;
};
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_48, 0x48);
extern Unk_2778c50_Data Unk_2778c50 __attribute__((visibility("hidden")));
extern Unk_6a0590_Deleter Unk_2778c80 __attribute__((visibility("hidden")));

struct Unk_6a2a20;
struct Unk_6a1d40;
void Unk_6a2a20_setField50(Unk_6a2a20* object, u64 allocator);
void Unk_6a1d40_call(Unk_6a1d40* object, u64 allocator);
void Unk_6cdc10(void* allocator);

// 0x71006a0590
void Unk_6a0590(Unk_239a418_Allocator* allocator,
                const Unk_6a0590_Settings* settings,
                Unk_6a0590_ListenerPtr* listener) {
    if (Unk_2778c50.field_0 != nullptr)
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
    Unk_2778c50.field_0 = allocator;
    Unk_2778c50.field_48 = *settings;
    Unk_2778c50_Listener* object = listener->m_ptr;
    listener->m_ptr = nullptr;
    Unk_2778c50_Listener* old = Unk_2778c50.field_28;
    Unk_2778c50.field_28 = object;
    if (old != nullptr) {
        old->vf0();
        Unk_2778c80.allocator->vf3(reinterpret_cast<u64>(old), Unk_2778c80.size,
                                   Unk_2778c80.alignment);
    }
    Unk_2778c80 = listener->deleter;
}
