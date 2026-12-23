// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_c83cc0;
struct Unk_c83d00;
struct Unk_c83d00_arg1;
struct Unk_c83d20;
struct Unk_c83d20_arg1;
struct Unk_ccb8c0_Field78;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
// a std::function that holds an F, a class with nothing but a vptr here, and what it captures
template <typename F, typename... T>
struct alignas(16) Unk_FunctionOf {
    u8 buffer[0x20];
    void* held;

    explicit Unk_FunctionOf(T... captures) {
        new (buffer) F;
        new (buffer + 8) Unk_Captures<T...>{captures...};
        held = buffer;
    }
    ~Unk_FunctionOf() { reinterpret_cast<std::function<void()>*>(this)->~function(); }
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c83440_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct __attribute__((visibility("hidden"))) Unk_23ddb30 {
    virtual ~Unk_23ddb30();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23ddb30() {}
};
struct Unk_c83b70_Self_0_4d0 {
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
    virtual void vf28(Unk_239a418_Ref<Unk_239a418>);
};
struct Unk_c83b70_Self_0 {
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
    virtual void vf32(Unk_23d4470_Callable);
    u8 _8[0x4c1];
    u8 field_4c9;
    u8 _4ca[0x6];
    Unk_c83b70_Self_0_4d0* field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_c83b70_Self_0, field_4c9, 0x4c9);
PKMN_OFFSET_ASSERT(Unk_c83b70_Self_0, field_4d0, 0x4d0);
struct Unk_c83b70_Self_8;
struct Unk_c83b70_Self {
    Unk_c83b70_Self_0* field_0;
    Unk_c83b70_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c83b70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83b70_Self, field_8, 0x8);
struct Unk_c83b70_Self_8 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c83b70_Self_8, field_58, 0x58);
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0();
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
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    Unk_23dcdd0(void*, void*, void*);
};
struct Unk_23dffd8 : Unk_23dcdd0 {
    ~Unk_23dffd8();
    Unk_23dffd8(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
};
struct Unk_c927f0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_c927f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c927f0_S0, field_4, 0x4);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33870(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_c83cb0(u64, u64) __attribute__((visibility("hidden")));
void Unk_c83cc0_call(Unk_c83cc0*) __attribute__((visibility("hidden")));
void Unk_c83d00_call(const Unk_c83d00*, Unk_c83d00_arg1*) __attribute__((visibility("hidden")));
void Unk_c83d20_set(Unk_c83d20*, Unk_c83d20_arg1*) __attribute__((visibility("hidden")));
inline u64 Unk_c927f0_Argument(s32* p3_) {
    Unk_c927f0_S0* p0 = reinterpret_cast<Unk_c927f0_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    u64 v1;
    if (p0->field_0 >= 5) {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(*p1));
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x7100c83440
void Unk_c83440(void* a0, u64 a1) {
    Unk_c83440_Self* self = static_cast<Unk_c83440_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33870(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
               Unk_239a418_Ref<Unk_239a418>(self->vf2()),
               Unk_ByValue(Unk_FunctionOf<Unk_23ddb30, u64>(a1)));
}

// 0x7100c83b70
bool Unk_c83b70(void* a0) {
    Unk_c83b70_Self* self = static_cast<Unk_c83b70_Self*>(a0);
    Unk_c83b70_Self_0* p0 = self->field_0;
    p0->field_4d0->vf28(
        Unk_239a418_Ref<Unk_239a418>(Unk_239a418_Ref<void>(self->field_8->field_58)));
    p0->vf32(Unk_23d4470_Callable(&Unk_c83cb0, &Unk_c83cc0_call, &Unk_c83d00_call, &Unk_c83d20_set,
                                  Unk_Captures<Unk_239a418_Ref<Unk_c83b70_Self_8>>{
                                      Unk_239a418_Ref<Unk_c83b70_Self_8>(self->field_8)}));
    p0->field_4c9 = 1;
    return true;
}

// 0x7100c927f0
Unk_23dffd8::Unk_23dffd8(Unk_239a418_Allocator* a0, Unk_ccb8c0_Field78& a1, const Unk_Table* a2)
    : Unk_23dcdd0(a0,
                  &a1,
                  reinterpret_cast<void*>(
                      Unk_c927f0_Argument(reinterpret_cast<s32*>(const_cast<Unk_Table*>(a2))))) {}
