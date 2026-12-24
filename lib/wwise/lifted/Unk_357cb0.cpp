// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_363570_T;
struct Unk_363620_Self;
struct Unk_365f50_Self;
struct Unk_366110_T;
struct Unk_379fa0;
namespace nn { namespace os { struct MutexType; } }
struct Unk_2380670 {
    Unk_2380670() : field_8(0) {}
    virtual void vf0();
    u64 field_8;
};
static inline Unk_2380670& Unk_24bcae8() {
    static Unk_2380670 value;
    return value;
}
template <typename T>
struct Unk_ArrayIterator {
    T* item;
    Unk_ArrayIterator& operator++() {
        ++item;
        return *this;
    }
    T& operator*() const { return *item; }
    bool operator==(const Unk_ArrayIterator& other) const { return item == other.item; }
    bool operator!=(const Unk_ArrayIterator& other) const { return item != other.item; }
};
struct Unk_357cb0_Self_10 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_357cb0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357cb0_Self_10, field_8, 0x8);
struct Unk_357cb0_Self_10_8 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_357cb0_Self_10_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_357cb0_Self_10_8, field_8, 0x8);
struct Unk_357cb0_Self {
    u64 _0[0x2];
    Unk_357cb0_Self_10* field_10;
    u32 field_18;
    u8 _1c[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_357cb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_357cb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_357cb0_Self, field_20, 0x20);
struct Unk_363620_S1;
struct Unk_363620_S0 {
    u64 _0[0x1b];
    Unk_363620_S1** field_d8;
    u32 field_e0;
    u32 field_e4;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_363620_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_363620_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_363620_S0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_363620_S0, field_e8, 0xe8);
struct Unk_363620_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2380de8_0 {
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
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    u8 _8[0x10];
};
struct Unk_2380de8_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2380de8_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2380de8 : Unk_2380de8_0, Unk_2380de8_18, Unk_2380de8_30 {
    void vf0();
    inline ~Unk_2380de8();
};
struct Unk_365f50_S0 {
    u64 _0[0x16];
    u64 field_b0;
    void* field_b8;
    u32 field_c0;
    u32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_365f50_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_365f50_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_365f50_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_365f50_S0, field_c4, 0xc4);
struct Unk_237f858_0 {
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
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    u8 _8[0x10];
};
struct Unk_237f858_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_237f858_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_237f858 : Unk_237f858_0, Unk_237f858_18, Unk_237f858_30 {
    void vf0();
    inline ~Unk_237f858();
};
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_367630(Unk_366110_T*, void*);
void Unk_3047c0(s32, void*);
void Unk_379fa0_call(Unk_379fa0*);
void Unk_379eb0(Unk_363570_T*);
extern u32 Unk_237e820;
void Unk_37e0e0(void*);
struct Unk_363620_Self : Unk_363620_S0 {};

inline Unk_2380de8::~Unk_2380de8() {
    Unk_363620_S0* self = reinterpret_cast<Unk_363620_S0*>(this);
    Unk_363620_S1** p0 = self->field_d8;
    Unk_363620_S1** p1 = &p0[self->field_e0];
    Unk_363620_S1** p2 = p0;
    while (p2 != p1) {
        Unk_367630(reinterpret_cast<Unk_366110_T*>(*p2), nullptr);
        Unk_363620_S1** p3 = p2 + 1;
        (*p2)->vf3();
        p2 = p3;
    }
    Unk_363620_S1** p4 = self->field_d8;
    if (p4 != nullptr) {
        self->field_e0 = 0;
        Unk_3047c0(Unk_237e820, p4);
        self->field_d8 = nullptr;
        self->field_e4 = 0;
    }
    self->field_e8 = 0;
    Unk_379fa0_call(reinterpret_cast<Unk_379fa0*>(self));
    Unk_379eb0(reinterpret_cast<Unk_363570_T*>(self));
}

struct Unk_365f50_Self : Unk_365f50_S0 {};

inline Unk_237f858::~Unk_237f858() {
    Unk_365f50_S0* self = reinterpret_cast<Unk_365f50_S0*>(this);
    void* p0 = self->field_b8;
    if (p0 != nullptr) {
        self->field_c0 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_b8 = nullptr;
        self->field_c4 = 0;
    }
    Unk_37e0e0(self);
}

// 0x7100357cb0
bool Unk_357cb0(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_357cb0_Self* self = static_cast<Unk_357cb0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    Unk_357cb0_Self_10_8* p3 = [&] {
        Unk_ArrayIterator<Unk_357cb0_Self_10> it = [&] {
            Unk_ArrayIterator<Unk_357cb0_Self_10> it = {self->field_10};
            while (it != Unk_ArrayIterator<Unk_357cb0_Self_10>{&self->field_10[self->field_18]}) {
                if (it.item->field_0 == a1) {
                    break;
                }
                ++it;
            }
            return it;
        }();
        return it != Unk_ArrayIterator<Unk_357cb0_Self_10>{&self->field_10[self->field_18]} ? reinterpret_cast<Unk_357cb0_Self_10_8*>((*it).field_8) : nullptr;
    }();
    bool v1;
    if (p3 != nullptr) {
        reinterpret_cast<void (*)(u64, u64, u32)>(p3->field_0)(a2, a3 & 0xffffffff, p3->field_8);
        v1 = true;
    } else {
        v1 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_20));
    return v1;
}

// 0x7100357ea0
void* Unk_357ea0() {
    return &Unk_24bcae8();
}

// 0x7100363620
void Unk_363620(Unk_363620_Self* a0) {
    reinterpret_cast<Unk_2380de8*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_2380de8();
}

// 0x7100365f50
void Unk_365f50(Unk_365f50_Self* a0) {
    reinterpret_cast<Unk_237f858*>(reinterpret_cast<u8*>(a0) - 0x18)->~Unk_237f858();
}
