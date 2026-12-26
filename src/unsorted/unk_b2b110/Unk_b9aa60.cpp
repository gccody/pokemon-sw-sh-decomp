// Scope: common
// An object that has another made by its owner (field_70's), tells it to end,
// and asks its parts for something with a callable (slot 25). Placeholder
// names: rename once the classes are known.
#include <new>

#include "unsorted/unk_b2b110/Unk_23d2148.h"

// A type-erased callable, 0x80 bytes (src/unsorted/Unk_23d4470.h).
struct Unk_b9aa60_Callable {
    template <class Call, class Destroy, class Copy, class Move, class T>
    Unk_b9aa60_Callable(Call call, Destroy destroy, Copy copy, Move move, T captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (field_20) T(captures);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_b9aa60_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(field_20);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};

// The callables' functions: one says whether a part was found, the other tells
// the parts of field_e8's object.
struct Unk_ba00c0;
struct Unk_ba00c0_arg1;
struct Unk_ba0110;
struct Unk_ba0110_arg1;
struct Unk_ba0120;
struct Unk_ba0120_arg1;
struct Unk_ba04d0;
struct Unk_ba04d0_arg1;
struct Unk_ba04e0;
struct Unk_ba04e0_arg1;
u32 Unk_ba00c0_call(const Unk_ba00c0*, const Unk_ba00c0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_ba0100_update() __attribute__((visibility("hidden")));
void Unk_ba0110_set(const Unk_ba0110*, Unk_ba0110_arg1*) __attribute__((visibility("hidden")));
void Unk_ba0120_set(const Unk_ba0120*, Unk_ba0120_arg1*) __attribute__((visibility("hidden")));
bool Unk_ba03c0(void*, void*) __attribute__((visibility("hidden")));
void Unk_ba04c0_update() __attribute__((visibility("hidden")));
void Unk_ba04d0_set(const Unk_ba04d0*, Unk_ba04d0_arg1*) __attribute__((visibility("hidden")));
void Unk_ba04e0_set(const Unk_ba04e0*, Unk_ba04e0_arg1*) __attribute__((visibility("hidden")));

bool Unk_b94160(void* type);
struct Unk_23d08c0;
bool Unk_b659b0(Unk_23d08c0* self, Unk_23d2148_Handle handle);
Unk_239a418_Type* Unk_b9f960();
struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self* self, bool start, const Unk_23d2148_Handle& handle, u32 value);

struct Unk_b9eb00_Item {
    u32 field_0 = 0;
    u8 field_4 = 0;
    u64 field_8 = 0;
};
struct Unk_b9eb00_Key {
    Unk_b9eb00_Item field_0;
    u64 field_10 = 0;
};
class Unk_b9aa60_Self {
public:
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf16(void* allocator);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(const Unk_b9aa60_Callable& callable);
    u8 _8[0x60];
    void* field_68;
    Unk_23d2148_Handle field_70;
    u8 _78[4];
    bool field_7c;
    bool field_7d;
    u8 _7e[0x12];
    s32 field_90;
    u32 field_94;
    u32 field_98;
    u8 _9c[0x14];
    Unk_b9eb00_Item field_b0;
    u8 _c0[0x10];
    Unk_23d2148_Handle field_d0;
    Unk_23d2148_Handle field_d8;
    Unk_23d2148_Handle field_e0;
    Unk_23d2148_Handle field_e8;
    void* field_f0;
    Unk_23d2148_Handle field_f8;
    Unk_23d2148_Handle field_100;
    u8 _108[0x18];
    bool field_120;
    u8 _121[0x1b4];
    bool field_2d5;
};
PKMN_OFFSET_ASSERT(Unk_b9aa60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b9aa60_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b9aa60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b9aa60_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b9aa60_Self, field_2d5, 0x2d5);
// The owner, locked, with the test of its type out of line.
static inline Unk_239a418_Ref<Unk_23d08c0> Unk_b9aa60_LockOwner(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<Unk_23d08c0>();
    Unk_239a418_Handle* handle = h.Get();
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
// What field_e8 has: a Unk_23d1448, by its type's getter.
// What it is on has the number.
struct Unk_b9e7a0_Base : Unk_239a418 {
    u32 Unk_Get70() const { return field_70; }
    u8 _60[0x10];
    u32 field_70;
};
struct Unk_b9e7a0_Object : Unk_b9e7a0_Base {};
PKMN_OFFSET_ASSERT(Unk_b9e7a0_Object, field_70, 0x70);
static inline Unk_239a418_Ref<Unk_b9e7a0_Object> Unk_b9e7a0_Lock(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<Unk_b9e7a0_Object>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_b9e7a0_Object>();
    do {
        if (!Unk_23d2148_IsKind(static_cast<const Unk_239a418_Type*>(handle->field_58),
                                Unk_b9f960()))
            return Unk_239a418_Ref<Unk_b9e7a0_Object>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_b9e7a0_Object> result;
            result.m_ptr =
                static_cast<Unk_b9e7a0_Object*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_b9e7a0_Object>();
}
static inline void Unk_b9e7a0_Tell(Unk_23d08c0* p, Unk_23d2148_Handle h, u32 value) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p), false, Unk_23d2148_Handle(h.Get()), value);
}
static inline void Unk_b9aa60_AskParts(Unk_b9aa60_Self* self) {
    bool found = false;
    self->vf25(Unk_b9aa60_Callable(&Unk_ba00c0_call, &Unk_ba0100_update, &Unk_ba0110_set,
                                   &Unk_ba0120_set, &found));
    if (found)
        self->field_120 = false;
}
// Waits for the object, then tells the parts.
// 0x7100b9aa60
void Unk_b9aa60(Unk_b9aa60_Self* self) {
    if (self->field_98 != 1)
        return;
    if (!Unk_23d2148_IsAlive(self->field_e8))
        return;
    if (!Unk_b659b0(Unk_b9aa60_LockOwner(self->field_70).Get(), self->field_e8))
        return;
    if (self->field_2d5) {
        Unk_b9aa60_AskParts(self);
        self->vf25(Unk_b9aa60_Callable(&Unk_ba03c0, &Unk_ba04c0_update, &Unk_ba04d0_set,
                                       &Unk_ba04e0_set, self));
    }
    self->field_98 = 3;
}

// Tells the parts, and the owner to end the object unless told to keep it.
// 0x7100b9e7a0
void Unk_b9e7a0(void* a0, u32 a1) {
    Unk_b9aa60_Self* self = static_cast<Unk_b9aa60_Self*>(a0);
    Unk_b9aa60_AskParts(self);
    if ((a1 & 1) != 0 || !Unk_23d2148_IsAlive(self->field_e8))
        return;
    Unk_b9e7a0_Tell(Unk_b9aa60_LockOwner(self->field_70).Get(),
                    Unk_23d2148_Handle(self->field_e8.Get()),
                    Unk_b9e7a0_Lock(self->field_e8).Get()->Unk_Get70());
    self->field_e8.Reset();
    self->field_98 = 0;
}

// What was found for the key: something when field_18 is set.
struct alignas(16) Unk_b9eb00_Result {
    u64 field_0[3];
    u64 field_18;
    u8 _20[0x110];
};
PKMN_SIZE_ASSERT(Unk_b9eb00_Result, 0x130);

u32 Unk_b7f700(void*, void*, void*, void*);

// What an object is made with.
class Unk_23cf5c8 {
public:
    Unk_23cf5c8() {}
    virtual ~Unk_23cf5c8() {}
    u32 field_8 = 0;
    u64 field_10 = 0;
    u32 field_18 = 0;
    Unk_23d2148_Handle field_20;
};
class Unk_23d2950 : public Unk_23cf5c8 {
public:
    Unk_23d2950() { field_8 = 0xb; }
    ~Unk_23d2950() override {}
    Unk_b9eb00_Key field_28;
    u64 field_40 = 0;
    u64 field_48 = 0;
};
Unk_23d2148_Handle Unk_b67390(void* owner, bool start, void* setup, u32, u64, u32);
static inline void* Unk_b9eb00_OwnerOf(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* o = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (o == nullptr)
        return nullptr;
    Unk_23d08c0& t = static_cast<Unk_23d08c0&>(*o);
    return Unk_b94160(const_cast<void*>(static_cast<const void*>(o->vf_type()))) ? &t : nullptr;
}
// Has the owner make the object, when there is one of the key.
// 0x7100b9eb00
void Unk_b9eb00(Unk_b9aa60_Self* self, bool start, u64 a2, u64 a3, u64 a4, bool flag) {
    if (self->field_98 != 0)
        return;
    u64 hash = 0x183c3362cd1f99b6;
    Unk_b9eb00_Key key{self->field_b0, 0x183c3362cd1f99b6};
    Unk_b9eb00_Result result;
    if (Unk_b7f700(&result, Unk_b9eb00_OwnerOf(self->field_70), &key, &hash) == 1) {
        const u64 found = result.field_18;
        Unk_23d2950 setup;
        if (found != 0) {
            setup.field_10 = a2;
            setup.field_18 = 0;
            setup.field_20 = self->field_70;
            setup.field_28 = key;
            setup.field_48 = a4;
            self->field_98 = 1;
            self->field_f0 = reinterpret_cast<void*>(a2);
            self->field_e8 =
                Unk_b67390(Unk_b9aa60_LockOwner(self->field_70).Get(), start, &setup, 0, a3, 0);
            self->field_2d5 = flag;
            if (!start)
                Unk_b9aa60(self);
        }
    }
    self->field_120 = false;
}

class Unk_23d1560 : public Unk_239a418 {
public:
    u8 _60[0x98];
    void* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_23d1560, field_f8, 0xf8);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_23d1560> Unk_Lock<Unk_23d1560>(Unk_239a418_Handle*);

static inline Unk_239a418_Ref<Unk_23d1560> Unk_b9a3f0_Lock(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_23d1560>();
    return Unk_Lock<Unk_23d1560>(handle);
}

void Unk_b9a810(void*);

// What it does each frame: starts once all it loads is there, or counts down
// to its end.
// 0x7100b9a3f0
void Unk_b9a3f0(Unk_b9aa60_Self* self) {
    switch (self->field_94) {
        case 2: {
            bool ready = Unk_b659b0(Unk_b9aa60_LockOwner(self->field_70).Get(), self->field_d0);
            if (Unk_23d2148_IsAlive(self->field_e0)) {
                const bool other =
                    Unk_b659b0(Unk_b9aa60_LockOwner(self->field_70).Get(), self->field_e0);
                ready &= other;
            }
            if (Unk_23d2148_IsAlive(self->field_d8)) {
                const bool other =
                    Unk_b659b0(Unk_b9aa60_LockOwner(self->field_70).Get(), self->field_d8);
                ready &= other;
            }
            if (Unk_23d2148_IsAlive(self->field_f8)) {
                const bool other = Unk_b9a3f0_Lock(self->field_f8.Get()).Get()->field_f8 == nullptr;
                ready &= other;
            }
            if (Unk_23d2148_IsAlive(self->field_100)) {
                const bool other =
                    Unk_b9a3f0_Lock(self->field_100.Get()).Get()->field_f8 == nullptr;
                ready &= other;
            }
            if (!ready)
                break;
            Unk_b9a810(self);
            self->field_94 = 3;
            if (self->field_7d)
                self->vf12();
            else if (self->field_7c)
                self->vf16(self->field_68);
            break;
        }
        case 6:
            if (self->field_90 <= 0)
                self->field_94 = 0;
            else
                --self->field_90;
            break;
    }
    Unk_b9aa60(self);
}
