#pragma once
// A live tournament state's data (Unk_23fdc28, vtable 0x71023fdc38): what it
// keeps once its source's key says so (slot 7), as an optional record of the
// key, a byte array and a bit array, made from the state's allocator.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <new>
#include <type_traits>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// A container allocator, 0x18 bytes: allocates through slot 2 of its
// allocator (slot 23 when that fails) and frees through slot 3, both with an
// alignment of 1. Copies take only the allocator and zero the other two
// fields (the bit array's constructor, 0x710104a9d0, and the moves below), and
// it goes with the container it's moved into.
template <class T>
class Unk_f47da0_Allocator {
public:
    using value_type = T;
    using propagate_on_container_move_assignment = std::true_type;

    explicit Unk_f47da0_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0), field_10(0) {}
    Unk_f47da0_Allocator(const Unk_f47da0_Allocator& other)
        : field_0(other.field_0), field_8(0), field_10(0) {}
    template <class U>
    Unk_f47da0_Allocator(const Unk_f47da0_Allocator<U>& other)
        : field_0(other.field_0), field_8(0), field_10(0) {}
    Unk_f47da0_Allocator& operator=(const Unk_f47da0_Allocator& other) {
        field_0 = other.field_0;
        return *this;
    }

    T* allocate(size_t n) {
        void* p = field_0->vf2(n * sizeof(T), 1);
        if (p == nullptr)
            field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) { field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), 1); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
};

template <class T, class U>
bool operator==(const Unk_f47da0_Allocator<T>& a, const Unk_f47da0_Allocator<U>& b) {
    return a.field_0 == b.field_0;
}
template <class T, class U>
bool operator!=(const Unk_f47da0_Allocator<T>& a, const Unk_f47da0_Allocator<U>& b) {
    return !(a == b);
}

// A value that may be missing: the flag comes first, the value after it (as
// src/unsorted/net_request/Unk_10786c0.h's).
template <class T>
class Unk_f47da0_Optional {
public:
    Unk_f47da0_Optional() : m_engaged(false) {}
    ~Unk_f47da0_Optional() { Reset(); }

    Unk_f47da0_Optional& operator=(T&& value) {
        if (!m_engaged) {
            ::new (&m_value) T(static_cast<T&&>(value));
            m_engaged = true;
        } else {
            m_value = static_cast<T&&>(value);
        }
        return *this;
    }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// The key the source gives (Unk_104ad10, by value in two registers), read
// through its getters (0x710104ab60 to 0x710104aba0).
struct Unk_104ab60 {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 field_7;
    u16 field_8;
};
static_assert(sizeof(Unk_104ab60) == 0xc, "Unk_104ab60");
PKMN_OFFSET_ASSERT(Unk_104ab60, field_8, 0x8);

// What gives the key: its slot 2 (null when there's none).
class Unk_104ad10_Source;
Unk_104ab60 Unk_104ad10(Unk_104ad10_Source* source);
u32 Unk_104ab60_getField0(const Unk_104ab60* self);

// A number and a byte array (constructor 0x710104a0c0: the number, and the
// array's size, from the key).
class Unk_104a0c0 {
public:
    Unk_104a0c0(Unk_239a418_Allocator* allocator, u32 field_0, u64 size);

    u32 field_0;
    std::vector<u8, Unk_f47da0_Allocator<u8>> field_8;
};
static_assert(sizeof(Unk_104a0c0) == 0x38, "Unk_104a0c0");
PKMN_OFFSET_ASSERT(Unk_104a0c0, field_8, 0x8);

// The record (constructor 0x710104a480): the key's fields, the byte array and
// a bit array (its size the key's third field).
class Unk_104a480 {
public:
    Unk_104a480(Unk_239a418_Allocator* allocator, const Unk_104ab60& key);
    // 0x710104a550: what it does with the source when its key matches.
    void Unk_104a550(Unk_104ad10_Source* source);

    u32 field_0;
    u64 field_8;
    u64 field_10;
    u16 field_18;
    Unk_104a0c0 field_20;
    std::vector<bool, Unk_f47da0_Allocator<bool>> field_58;
};
static_assert(sizeof(Unk_104a480) == 0x88, "Unk_104a480");
PKMN_OFFSET_ASSERT(Unk_104a480, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a480, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_104a480, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_104a480, field_58, 0x58);

// claims Unk_23fdc28
class Unk_23fdc28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_23fdc28() override;
    // 0x7100f482f0, thunks 0x7100f48560 (+0x48) and 0x7100f48570 (+0x50):
    // inline, emitted with the vtable.
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual void vf7(Unk_104ad10_Source* source);

    Unk_f47da0_Optional<Unk_104a480> field_60;
};
static_assert(sizeof(Unk_23fdc28) == 0xf0, "Unk_23fdc28");
PKMN_OFFSET_ASSERT(Unk_23fdc28, field_60, 0x60);

// The live tournament state (Unk_23fda38, vtable 0x71023fda48), 0x118 bytes:
// a state (Unk_23f43c8) with four interfaces after it, at +0x78, +0x80, +0x88
// and +0x90, then six references and its flags. Its overrides of the
// interfaces' functions get slots 11 to 17 of its primary vtable; their
// thunks (with the bodies inlined) are named after the interfaces' vtables in
// src/unsorted/virtual, so they're declared here as functions of its own.

// The interface at +0x78 (vtable 0x71023fdb50, 10 slots).
class Unk_23fda38_Base78 {
public:
    virtual ~Unk_23fda38_Base78() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

// The interface at +0x80 (vtable 0x71023fdbb0, 8 slots, no destructor).
class Unk_23fda38_Base80 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// The interface at +0x88 (vtable 0x71023fdc00, 2 slots).
class Unk_23fda38_Base88 {
public:
    virtual void vf0(u64 arg1, u64 arg2);
    virtual void vf1();
};

// The interface at +0x90 (vtable 0x71023fdc20, 1 slot).
class Unk_23fda38_Base90 {
public:
    virtual void vf0(u32 arg1);
};

// What the reference at +0xe8 holds: slot 15 reads +0x2a0 of it.
class Unk_23fda38_e8 : public Unk_239a418 {
public:
    u8 _60[0x240];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_23fda38_e8, field_2a0, 0x2a0);

// claims Unk_23fda38
class Unk_23fda38 : public Unk_23f43c8,
                    public Unk_23fda38_Base78,
                    public Unk_23fda38_Base80,
                    public Unk_23fda38_Base88,
                    public Unk_23fda38_Base90 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (0x7100f48700).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23fda38() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(u64 /*unused*/, u64 arg2);
    virtual void vf16();
    virtual void vf17();
    // 0x7100f47920
    void Unk_f47920();

    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    u32 field_a8 = 0;
    u64 field_b0 = 0;
    u64 field_b8 = 0;
    u64 field_c0 = 0;
    u64 field_c8 = 0;
    u32 field_d0 = 0;
    u32 field_d4 = 0;
    u8 field_d8 = 0;
    u32 field_dc = 0;
    u32 field_e0 = 0;
    Unk_239a418_Ref<Unk_23fda38_e8> field_e8;
    Unk_239a418_Ref<Unk_239a418> field_f0;
    u8 field_f8 = 0;
    u32 field_fc = 0;
    Unk_239a418_Ref<Unk_239a418> field_100;
    u8 field_108 = 0;
    u8 field_109 = 0;
    u8 field_10a = 0;
    Unk_239a418_Ref<Unk_239a418> field_110;
};
static_assert(sizeof(Unk_23fda38) == 0x118, "Unk_23fda38");
PKMN_OFFSET_ASSERT(Unk_23fda38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_110, 0x110);
