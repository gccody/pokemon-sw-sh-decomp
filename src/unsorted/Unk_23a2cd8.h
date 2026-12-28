#pragma once
// A session of gflib3's network library: its states, and vectors on gflib3's
// allocator (Boost.Container's). Placeholder names: rename once the classes
// are known.
#include <functional>
#include <new>

#include <nn/err.h>
#include <nn/os.h>
#include <types.h>
#include <boost/container/vector.hpp>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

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
    // Constructs with the allocator current.
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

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
class Unk_23a2cd8_State;

// The state that comes after one, if there is one.
struct Unk_23a2cd8_Next {
    u8 field_0;
    Unk_23a2cd8_State* field_8;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Next, 0x10);

// One of the session's states: each has its class.
class Unk_23a2cd8_State {
public:
    virtual bool vf0() = 0;
    virtual u32 vf1() = 0;
    virtual bool vf2() = 0;
    virtual Unk_23a2cd8_Next vf3() = 0;
    virtual bool vf4() = 0;
    virtual const char* vf5() = 0;

    Unk_23a2cd8* field_8 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_State, 0x10);
class Unk_23a2dc8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2e08 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2e48 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2e88 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2ec8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2f08 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2f48 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2f88 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3008 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3048 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a3088 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a30c8 : public Unk_23a2cd8_State {
public:
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;
};
class Unk_23a2fc8 : public Unk_23a2cd8_State {
public:
    Unk_23a2fc8() { field_14 = nn::Result(); }
    bool vf0() override;
    u32 vf1() override;
    bool vf2() override;
    Unk_23a2cd8_Next vf3() override;
    bool vf4() override;
    const char* vf5() override;

    u32 field_10 = 0;
    nn::err::ErrorResultVariant field_14;
};
PKMN_SIZE_ASSERT(Unk_23a2fc8, 0x20);

// A value that may not be there.
template <class T>
struct Unk_23a2cd8_Optional {
    Unk_23a2cd8_Optional() : field_0(false) {}
    Unk_23a2cd8_Optional(const Unk_23a2cd8_Optional& other) : field_0(false) {
        if (other.field_0) {
            ::new (field_4) T(*other);
            field_0 = true;
        }
    }
    ~Unk_23a2cd8_Optional() { Unk_Reset(); }
    Unk_23a2cd8_Optional& operator=(const Unk_23a2cd8_Optional& other) {
        if (field_0) {
            if (other.field_0)
                **this = *other;
            else
                Unk_Reset();
        } else if (other.field_0) {
            ::new (field_4) T(*other);
            field_0 = true;
        }
        return *this;
    }
    void Unk_Reset() {
        if (field_0) {
            reinterpret_cast<T*>(field_4)->~T();
            field_0 = false;
        }
    }
    T& operator*() { return *reinterpret_cast<T*>(field_4); }
    const T& operator*() const { return *reinterpret_cast<const T*>(field_4); }

    bool field_0;
    alignas(T) u8 field_4[sizeof(T)];
};
struct Unk_23a2cd8_Range {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Range, 0x8);
struct Unk_23a2cd8_Attribute {
    u32 field_0;
    Unk_23a2cd8_Optional<Unk_23a2cd8_Range> field_4;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Attribute, 0x10);
// A number, if there is one.
struct Unk_23a2cd8_Password {
    bool field_0 = false;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Password, 0x4);
// What a session is made with.
struct Unk_23a2cd8_1f0 {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u16 field_8 = 0;
    u32 field_c = 0;
    Unk_23a2cd8_Optional<Unk_23a2cd8_Attribute> field_10[6];
    Unk_23a2cd8_Password field_88;
};
PKMN_OFFSET_ASSERT(Unk_23a2cd8_1f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2cd8_1f0, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_23a2cd8_1f0, 0x8c);
struct Unk_23a2cd8_27c {
    u32 field_0[0x5a];
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_27c, 0x168);
struct Unk_23a2cd8_16 {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_16, 0x10);

// The time since it was started, and the most there may be, in seconds.
struct Unk_23a2cd8_Timer {
    // Whether the time is up.
    bool Unk_Tick() {
        if (!field_0)
            return false;
        field_10 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0 - field_8;
        return field_10 / 1e9 > field_18;
    }
    void Unk_Stop() {
        if (field_0)
            field_0 = false;
        field_18 = 0;
    }

    bool field_0 = false;
    s64 field_8;
    s64 field_10;
    double field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_23a2cd8_Timer, 0x20);

class Unk_23a2cd8 {
public:
    Unk_23a2cd8(Unk_239a418_Allocator* allocator, u64 a1, Unk_239a418_Ref<Unk_239a418_Handle> a2);
    virtual ~Unk_23a2cd8();
    virtual u8 vf2() = 0;  // its kind
    virtual void vf3() = 0;
    virtual bool vf4(bool a1);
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
    virtual bool vf15();
    virtual u8 vf16();
    virtual u8 vf17();
    virtual u8 vf18();
    virtual bool vf19();
    virtual u32 vf20();
    virtual void vf21();
    virtual void vf22() = 0;
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26() = 0;
    virtual void vf27() = 0;

    // Goes to the next states until one stays: false when one fails. 0x71006b0cd0 is it out of
    // line.
    bool Unk_Run() {
        while (!field_10.field_40.empty()) {
            auto it = field_10.field_40.begin();
            field_4f1 = false;
            field_4f2 = false;
            field_4f3 = false;
            field_4f4 = false;
            field_4f6 = false;
            (*it)->field_8 = this;
            if (!(*it)->vf4()) {
                if ((*it)->vf0())
                    return true;
                field_10.field_40.clear();
                return false;
            }
            field_10.field_40.erase(it);
        }
        return true;
    }

    Unk_239a418_Allocator* field_8;
    Unk_23a2cd8_List<Unk_23a2cd8_State*> field_10;
    Unk_23a2cd8_Reserved<Unk_23a2cd8_State*> field_b0;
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
    Unk_23a2cd8_1f0 field_1f0 = Unk_23a2cd8_1f0();
    Unk_23a2cd8_27c field_27c;
    u64 field_3e8 = 0;
    bool field_3f0 = false;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_3f8;
    Unk_23a2cd8_Timer field_400;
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
