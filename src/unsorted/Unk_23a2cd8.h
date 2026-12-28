#pragma once
// A session of gflib3's network library: its states, and vectors on gflib3's
// allocator (Boost.Container's). Placeholder names: rename once the classes
// are known.
#include <functional>
#include <new>

#include <nn/err.h>
#include <types.h>
#include <boost/container/vector.hpp>

#include "gflib3/Unk_239a418.h"

// gflib3's allocator for containers, for elements of T: the allocator it
// takes the memory from, the largest count and a callable.
template <class T>
struct Unk_23a2cd8_Allocator {
    typedef T value_type;

    explicit Unk_23a2cd8_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(T)) {}

    Unk_23a2cd8_Allocator(const Unk_23a2cd8_Allocator& other)
        : field_0(other.Get()), field_8(other.max_size()), field_10(other.field_10) {}

    Unk_239a418_Allocator* Get() const { return field_0; }
    T* allocate(u64 n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, u64 n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    u64 max_size() const { return field_8; }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Allocator<u32>, 0x40);

template <class T>
using Unk_23a2cd8_Vector = boost::container::vector<T, Unk_23a2cd8_Allocator<T>>;
PKMN_SIZE_ASSERT(Unk_23a2cd8_Vector<u32>, 0x60);

// A vector with room for a count from the start.
template <class T>
struct Unk_23a2cd8_Reserved : public Unk_23a2cd8_Vector<T> {
    Unk_23a2cd8_Reserved(const Unk_23a2cd8_Allocator<T>& allocator, u64 count)
        : Unk_23a2cd8_Vector<T>(allocator) {
        this->reserve(count);
    }
};

// It and its allocator.
template <class T>
struct Unk_23a2cd8_List {
    Unk_23a2cd8_List(Unk_239a418_Allocator* allocator, u64 count)
        : field_0(allocator), field_40(Unk_23a2cd8_Allocator<T>(allocator)) {
        field_40.reserve(count);
    }

    Unk_23a2cd8_Allocator<T> field_0;
    Unk_23a2cd8_Vector<T> field_40;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_List<u32>, 0xa0);

class Unk_23a2cd8;

// One of the session's states: each has its class.
class Unk_23a2cd8_State {
public:
    virtual u32 vf0() = 0;
    virtual void vf1() = 0;
    virtual u32 vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual const char* vf5() = 0;

    Unk_23a2cd8* field_8 = nullptr;
};
class Unk_23a2dc8 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2e08 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2e48 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2e88 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2ec8 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2f08 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2f48 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2f88 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a3008 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a3048 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a3088 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a30c8 : public Unk_23a2cd8_State {
public:
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;
};
class Unk_23a2fc8 : public Unk_23a2cd8_State {
public:
    Unk_23a2fc8() { field_14 = nn::Result(); }
    u32 vf0() override;
    void vf1() override;
    u32 vf2() override;
    void vf3() override;
    void vf4() override;
    const char* vf5() override;

    u32 field_10 = 0;
    nn::err::ErrorResultVariant field_14;
};
PKMN_SIZE_ASSERT(Unk_23a2fc8, 0x20);

struct Unk_23a2cd8_1f0_Item {
    bool field_0;
    u8 _1[7];
    bool field_8;
    u8 _9[3];
    u32 field_c;
    u32 field_10;
};
struct Unk_23a2cd8_1f0 {
    u32 field_0[4];
    Unk_23a2cd8_1f0_Item field_10[6];
    u32 field_88;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_1f0, 0x8c);
struct Unk_23a2cd8_27c {
    u32 field_0[0x5a];
};
struct Unk_23a2cd8_16 {
    u64 field_0;
    u64 field_8;
};

class Unk_23a2cd8 {
public:
    Unk_23a2cd8(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418> a2);
    virtual ~Unk_23a2cd8();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9();
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14();
    virtual u8 vf15();
    virtual u8 vf16();
    virtual u8 vf17();
    virtual u8 vf18();
    virtual u8 vf19();
    virtual u32 vf20();
    virtual void vf21();
    virtual void vf22() = 0;
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26() = 0;
    virtual void vf27() = 0;

    Unk_239a418_Allocator* field_8;
    Unk_23a2cd8_List<void*> field_10;
    Unk_23a2cd8_Reserved<void*> field_b0;
    Unk_23a2dc8 field_110;
    Unk_23a2e08 field_120;
    Unk_23a2e48 field_130;
    Unk_23a2e88 field_140;
    Unk_23a2ec8 field_150;
    Unk_23a2f08 field_160;
    Unk_23a2f48 field_170;
    Unk_23a2f88 field_180;
    Unk_23a2fc8 field_190;
    Unk_23a3008 field_1b0;
    Unk_23a3048 field_1c0;
    Unk_23a3088 field_1d0;
    Unk_23a30c8 field_1e0;
    Unk_23a2cd8_1f0 field_1f0 = {};
    Unk_23a2cd8_27c field_27c;
    u64 field_3e8 = 0;
    bool field_3f0 = false;
    Unk_239a418_Ref2<Unk_239a418> field_3f8;
    bool field_400 = false;
    u8 _401[0x17];
    u64 field_418 = 0;
    Unk_239a418_Ref<Unk_239a418> field_420;
    Unk_239a418_Ref<Unk_239a418> field_428;
    u64 field_430;
    u64 field_438;
    Unk_23a2cd8_List<Unk_23a2cd8_16> field_440;
    u64 field_4e0;
    bool field_4e8;
    u32 field_4ec;
    bool field_4f0;
    bool field_4f1;
    bool field_4f2;
    bool field_4f3;
    bool field_4f4;
    bool field_4f5;
    bool field_4f6;
};
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23a2cd8, field_4f6, 0x4f6);
