// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_a670f0;
struct Unk_a670f0_arg1;
struct Unk_a67120;
struct Unk_a67120_arg1;
struct Unk_a67130;
struct Unk_a67130_arg1;
struct Unk_a67140;
struct Unk_a67140_arg1;
struct Unk_a67170;
struct Unk_a67170_arg1;
struct Unk_a67180;
struct Unk_a67180_arg1;
struct Unk_a67510;
struct Unk_a67510_arg1;
struct Unk_a67540;
struct Unk_a67540_arg1;
struct Unk_a67550;
struct Unk_a67550_arg1;
struct Unk_a68320;
struct Unk_a68320_arg1;
struct Unk_a68350;
struct Unk_a68350_arg1;
struct Unk_a68360;
struct Unk_a68360_arg1;
struct Unk_a68370;
struct Unk_a68370_arg1;
struct Unk_a683a0;
struct Unk_a683a0_arg1;
struct Unk_a683b0;
struct Unk_a683b0_arg1;
struct Unk_a68640;
struct Unk_a68640_arg1;
struct Unk_a68670;
struct Unk_a68670_arg1;
struct Unk_a68680;
struct Unk_a68680_arg1;
struct Unk_a6bb10;
struct Unk_a6bb10_arg1;
struct Unk_a6bb40;
struct Unk_a6bb40_arg1;
struct Unk_a6bb50;
struct Unk_a6bb50_arg1;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_a3f220_Arg1_548 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_548, field_48, 0x48);
struct Unk_a3f220_Local3c {
    bool field_0;
    bool field_1;
    bool field_2;
    bool field_3;
    bool field_4;
    bool field_5;
    bool field_6;
    u8 _7[0x1];
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_a3f220_Local3c, field_6, 0x6);
struct Unk_a3f220_Arg1_550 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_550, field_48, 0x48);
struct Unk_a3f220_Arg1_558 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_558, field_48, 0x48);
struct Unk_a3f220_Arg1_560 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_560, field_48, 0x48);
struct Unk_a3f220_Arg1_568 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_568, field_48, 0x48);
struct Unk_a3f220_Arg1_570 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_570, field_48, 0x48);
struct Unk_a3f220_Arg1_578 {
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
    virtual bool vf50();
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f220_Arg1_578, field_48, 0x48);
struct Unk_a5bcb0_Locala8;
struct Unk_23c4ef0_List;
struct Unk_a5cc70_Arg1_580;
struct Unk_a5cc70_Arg1_588;
struct Unk_a5cc70_Arg1_590;
struct Unk_a5cc70_Arg1_598;
struct Unk_a5cc70_Arg1_5a0;
struct Unk_a5cc70_Arg1_5a8;
struct Unk_a5cc70_Arg1_5b0;
struct Unk_23c4ef0_Owner {
    u32 Unk_952670(u32, s32);
    s32 Unk_9526f0(bool);
    Unk_a5bcb0_Locala8 Unk_961f10(u32, s32);
    u32 Unk_960620(u32, s32);
    void Unk_95bc30(bool);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x10];
    Unk_a3f220_Arg1_548* field_548;
    Unk_a3f220_Arg1_550* field_550;
    Unk_a3f220_Arg1_558* field_558;
    Unk_a3f220_Arg1_560* field_560;
    Unk_a3f220_Arg1_568* field_568;
    Unk_a3f220_Arg1_570* field_570;
    Unk_a3f220_Arg1_578* field_578;
    Unk_a5cc70_Arg1_580* field_580;
    Unk_a5cc70_Arg1_588* field_588;
    Unk_a5cc70_Arg1_590* field_590;
    Unk_a5cc70_Arg1_598* field_598;
    Unk_a5cc70_Arg1_5a0* field_5a0;
    Unk_a5cc70_Arg1_5a8* field_5a8;
    Unk_a5cc70_Arg1_5b0* field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5b0, 0x5b0);
struct Unk_a3f790_Arg1_548 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_548, field_48, 0x48);
struct Unk_a3f790_Arg1_550 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_550, field_48, 0x48);
struct Unk_a3f790_Arg1_558 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_558, field_48, 0x48);
struct Unk_a3f790_Arg1_560 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_560, field_48, 0x48);
struct Unk_a3f790_Arg1_568 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_568, field_48, 0x48);
struct Unk_a3f790_Arg1_570 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_570, field_48, 0x48);
struct Unk_a3f790_Arg1_578 {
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
    virtual void vf51(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1_578, field_48, 0x48);
struct Unk_a3f790_Arg1 {
    u64 _0[0xa9];
    Unk_a3f790_Arg1_548* field_548;
    Unk_a3f790_Arg1_550* field_550;
    Unk_a3f790_Arg1_558* field_558;
    Unk_a3f790_Arg1_560* field_560;
    Unk_a3f790_Arg1_568* field_568;
    Unk_a3f790_Arg1_570* field_570;
    Unk_a3f790_Arg1_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_a3f790_Arg1, field_578, 0x578);
struct Unk_a456a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a456a0_S3 {
    u64 _0[0x7e];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_S3, field_3f0, 0x3f0);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_a456a0_Arg1_660 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg1_660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg1_660, field_10, 0x10);
struct Unk_a456a0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg2, field_10, 0x10);
struct Unk_a456a0_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a456a0_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a456a0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a456a0_S1, field_a8, 0xa8);
struct Unk_a456a0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x128];
    Unk_a456a0_Arg1_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a456a0_Arg1, field_660, 0x660);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a456a0_S0 {
    Unk_a456a0_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a456a0_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a456a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a456a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a456a0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a456a0_S0, field_18, 0x18);
struct Unk_a456a0_S4 {
    u64 _0[0x1];
};
struct Unk_a45990_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a45990_S3 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a45990_S3, field_440, 0x440);
struct Unk_a45990_Arg1_660 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a45990_Arg1_660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a45990_Arg1_660, field_10, 0x10);
struct Unk_a45990_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a45990_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a45990_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a45990_Arg2, field_10, 0x10);
struct Unk_a45990_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a45990_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a45990_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a45990_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a45990_S1, field_a8, 0xa8);
struct Unk_a45990_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x128];
    Unk_a45990_Arg1_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_a45990_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a45990_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a45990_Arg1, field_660, 0x660);
struct Unk_a45990_S0 {
    Unk_a45990_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a45990_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a45990_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a45990_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a45990_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a45990_S0, field_18, 0x18);
struct Unk_a45990_S4 {
    u64 _0[0x1];
};
struct Unk_a47a10_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a47a10_Arg1_660 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg1_660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg1_660, field_10, 0x10);
struct Unk_a47a10_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg2, field_10, 0x10);
struct Unk_a47a10_S3;
struct Unk_a47a10_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a47a10_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a47a10_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a47a10_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a47a10_S1, field_a8, 0xa8);
struct Unk_a47a10_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x128];
    Unk_a47a10_Arg1_660* field_660;
};
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a47a10_Arg1, field_660, 0x660);
struct Unk_a47a10_S0 {
    Unk_a47a10_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a47a10_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a47a10_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a47a10_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a47a10_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a47a10_S0, field_18, 0x18);
struct Unk_a47a10_S3 {
    u64 _0[0x7a];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a47a10_S3, field_3d0, 0x3d0);
struct Unk_a47a10_S4 {
    u64 _0[0x1];
};
struct Unk_a4a6a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a4a6a0_S3 {
    u64 _0[0x7e];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S3, field_3f0, 0x3f0);
struct Unk_a4a6a0_Arg1_640 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg1_640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg1_640, field_10, 0x10);
struct Unk_a4a6a0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg2, field_10, 0x10);
struct Unk_a4a6a0_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a4a6a0_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S1, field_a8, 0xa8);
struct Unk_a4a6a0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x108];
    Unk_a4a6a0_Arg1_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_Arg1, field_640, 0x640);
struct Unk_a4a6a0_S0 {
    Unk_a4a6a0_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a4a6a0_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a4a6a0_S0, field_18, 0x18);
struct Unk_a4a6a0_S4 {
    u64 _0[0x1];
};
struct Unk_a4a990_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a4a990_S3 {
    u64 _0[0x88];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_S3, field_440, 0x440);
struct Unk_a4a990_Arg1_640 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg1_640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg1_640, field_10, 0x10);
struct Unk_a4a990_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg2, field_10, 0x10);
struct Unk_a4a990_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a4a990_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a4a990_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a4a990_S1, field_a8, 0xa8);
struct Unk_a4a990_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x108];
    Unk_a4a990_Arg1_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a4a990_Arg1, field_640, 0x640);
struct Unk_a4a990_S0 {
    Unk_a4a990_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a4a990_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a4a990_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a4a990_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4a990_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a4a990_S0, field_18, 0x18);
struct Unk_a4a990_S4 {
    u64 _0[0x1];
};
struct Unk_a4ddd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a4ddd0_Arg1_640 {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg1_640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg1_640, field_10, 0x10);
struct Unk_a4ddd0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg2, field_10, 0x10);
struct Unk_a4ddd0_S3;
struct Unk_a4ddd0_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    Unk_a4ddd0_S3** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S1, field_a8, 0xa8);
struct Unk_a4ddd0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x108];
    Unk_a4ddd0_Arg1_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_Arg1, field_640, 0x640);
struct Unk_a4ddd0_S0 {
    Unk_a4ddd0_S0* field_0;
    void* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_a4ddd0_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S0, field_18, 0x18);
struct Unk_a4ddd0_S3 {
    u64 _0[0x7a];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a4ddd0_S3, field_3d0, 0x3d0);
struct Unk_a4ddd0_S4 {
    u64 _0[0x1];
};
struct Unk_a5bcb0_Locala8_0;
struct Unk_a5bcb0_Locala8 {
    Unk_a5bcb0_Locala8() {}
    Unk_a5bcb0_Locala8(const Unk_a5bcb0_Locala8&);
    Unk_a5bcb0_Locala8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a5bcb0_Locala8, field_0, 0x0);
struct Unk_a5bcb0_Locala8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a5bcb0_Locala8_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x370];
    float32x4_t field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_a5bcb0_Locala8_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a5bcb0_Locala8_0, field_3c0, 0x3c0);
struct Unk_a5bcb0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a5bcb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a5bcb0_Arg2, field_c, 0xc);
struct Unk_a5bcb0_S0 {
    u64 _0[0x1];
};
struct Unk_a5cc70_Arg1_580 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_580, field_48, 0x48);
struct Unk_a5cc70_Arg1_588 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_588, field_48, 0x48);
struct Unk_a5cc70_Arg1_590 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_590, field_48, 0x48);
struct Unk_a5cc70_Arg1_598 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_598, field_48, 0x48);
struct Unk_a5cc70_Arg1_5a0 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_5a0, field_48, 0x48);
struct Unk_a5cc70_Arg1_5a8 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_5a8, field_48, 0x48);
struct Unk_a5cc70_Arg1_5b0 {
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
    virtual void vf51(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a5cc70_Arg1_5b0, field_48, 0x48);
void Unk_140bd40(void*, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_140b690(u64, void*, u32);
void Unk_a670f0_set(const Unk_a670f0*, const Unk_a670f0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67110_update() __attribute__((visibility("hidden")));
void Unk_a67120_set(const Unk_a67120*, Unk_a67120_arg1*) __attribute__((visibility("hidden")));
void Unk_a67130_set(const Unk_a67130*, Unk_a67130_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);
void Unk_a67140_set(const Unk_a67140*, const Unk_a67140_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67160_update() __attribute__((visibility("hidden")));
void Unk_a67170_set(const Unk_a67170*, Unk_a67170_arg1*) __attribute__((visibility("hidden")));
void Unk_a67180_set(const Unk_a67180*, Unk_a67180_arg1*) __attribute__((visibility("hidden")));
void Unk_a67510_set(const Unk_a67510*, const Unk_a67510_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67530_update() __attribute__((visibility("hidden")));
void Unk_a67540_set(const Unk_a67540*, Unk_a67540_arg1*) __attribute__((visibility("hidden")));
void Unk_a67550_set(const Unk_a67550*, Unk_a67550_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a65df0(void*, void*, void*, void*, void*, void*, void*);
extern u8 Unk_1f07ae0;
void Unk_a68320_set(const Unk_a68320*, const Unk_a68320_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68340_update() __attribute__((visibility("hidden")));
void Unk_a68350_set(const Unk_a68350*, Unk_a68350_arg1*) __attribute__((visibility("hidden")));
void Unk_a68360_set(const Unk_a68360*, Unk_a68360_arg1*) __attribute__((visibility("hidden")));
void Unk_a68370_set(const Unk_a68370*, const Unk_a68370_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68390_update() __attribute__((visibility("hidden")));
void Unk_a683a0_set(const Unk_a683a0*, Unk_a683a0_arg1*) __attribute__((visibility("hidden")));
void Unk_a683b0_set(const Unk_a683b0*, Unk_a683b0_arg1*) __attribute__((visibility("hidden")));
void Unk_a68640_set(const Unk_a68640*, const Unk_a68640_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68660_update() __attribute__((visibility("hidden")));
void Unk_a68670_set(const Unk_a68670*, Unk_a68670_arg1*) __attribute__((visibility("hidden")));
void Unk_a68680_set(const Unk_a68680*, Unk_a68680_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bb10_set(const Unk_a6bb10*, const Unk_a6bb10_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a6bb30_update() __attribute__((visibility("hidden")));
void Unk_a6bb40_set(const Unk_a6bb40*, Unk_a6bb40_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bb50_set(const Unk_a6bb50*, Unk_a6bb50_arg1*) __attribute__((visibility("hidden")));

// 0x7100a3f220
void Unk_a3f220(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u8 l0;
    Unk_140bd40(a0, &l0, 1);
    bool r0 = Unk_239a418_Ref<Unk_a3f220_Arg1_548>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_548>&>(a1->field_548))
                  .m_ptr->vf50();
    u8 l1[0x8];
    l1[0] = r0;
    bool r1 = Unk_239a418_Ref<Unk_a3f220_Arg1_550>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_550>&>(a1->field_550))
                  .m_ptr->vf50();
    l1[1] = r1;
    bool r2 = Unk_239a418_Ref<Unk_a3f220_Arg1_558>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_558>&>(a1->field_558))
                  .m_ptr->vf50();
    l1[2] = r2;
    bool r3 = Unk_239a418_Ref<Unk_a3f220_Arg1_560>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_560>&>(a1->field_560))
                  .m_ptr->vf50();
    l1[3] = r3;
    bool r4 = Unk_239a418_Ref<Unk_a3f220_Arg1_568>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_568>&>(a1->field_568))
                  .m_ptr->vf50();
    l1[4] = r4;
    bool r5 = Unk_239a418_Ref<Unk_a3f220_Arg1_570>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_570>&>(a1->field_570))
                  .m_ptr->vf50();
    l1[5] = r5;
    bool r6 = Unk_239a418_Ref<Unk_a3f220_Arg1_578>(
                  reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_578>&>(a1->field_578))
                  .m_ptr->vf50();
    l1[6] = r6;
    u32 r7 = a1->Unk_952670(0, 0);
    if (r7 != 0xff) {
        l1[r7] = 0;
    }
    s32 r8 = a1->Unk_9526f0(false);
    if (r8 >= 1) {
        u32 v0 = 0;
        do {
            u32 r9 = a1->Unk_952670(1, v0);
            if (r9 != 0xff) {
                l1[r9] = 0;
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (r8 != static_cast<s32>(v0));
    }
    u8 v2 = l1[0];
    if (v2 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_548> p7(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_548>&>(a1->field_548));
        u8 v3 = l0;
        p7.m_ptr->vf51(v3);
    }
    u8 v5 = l1[1];
    if (v5 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_550> p8(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_550>&>(a1->field_550));
        u8 v6 = l0;
        p8.m_ptr->vf51(v6);
    }
    u8 v8 = l1[2];
    if (v8 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_558> p9(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_558>&>(a1->field_558));
        u8 v9 = l0;
        p9.m_ptr->vf51(v9);
    }
    u8 v11 = l1[3];
    if (v11 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_560> p10(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_560>&>(a1->field_560));
        u8 v12 = l0;
        p10.m_ptr->vf51(v12);
    }
    u8 v14 = l1[4];
    if (v14 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_568> p11(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_568>&>(a1->field_568));
        u8 v15 = l0;
        p11.m_ptr->vf51(v15);
    }
    u8 v17 = l1[5];
    if (v17 != 0) {
        Unk_239a418_Ref<Unk_a3f220_Arg1_570> p12(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_570>&>(a1->field_570));
        u8 v18 = l0;
        p12.m_ptr->vf51(v18);
    }
    u8 v20 = l1[6];
    if (v20 == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_a3f220_Arg1_578> p13(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f220_Arg1_578>&>(a1->field_578));
    u8 v22 = l0;
    p13.m_ptr->vf51(v22);
}

// 0x7100a3f790
void Unk_a3f790(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    Unk_a3f790_Arg1* p1_ = reinterpret_cast<Unk_a3f790_Arg1*>(a1);
    u8 l0;
    Unk_140bd40(a0, &l0, 1);
    Unk_239a418_Ref<Unk_a3f790_Arg1_548>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_548>&>(p1_->field_548))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_550>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_550>&>(p1_->field_550))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_558>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_558>&>(p1_->field_558))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_560>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_560>&>(p1_->field_560))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_568>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_568>&>(p1_->field_568))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_570>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_570>&>(p1_->field_570))
        .m_ptr->vf51(l0);
    Unk_239a418_Ref<Unk_a3f790_Arg1_578> p6(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a3f790_Arg1_578>&>(p1_->field_578));
    if (p6.m_ptr == nullptr) {
        p6.m_ptr->vf51(l0);
        return;
    }
    p6.m_ptr->vf51(l0);
}

// 0x7100a456a0
void Unk_a456a0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a456a0_Arg1* p1_ = reinterpret_cast<Unk_a456a0_Arg1*>(a1);
    Unk_a456a0_Arg2* p2_ = reinterpret_cast<Unk_a456a0_Arg2*>(const_cast<u64*>(a2));
    Unk_a456a0_S4 l7;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l1;
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    Unk_a456a0_Arg1_660* p0 = p1_->field_660;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a456a0_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a456a0_S0* p4 = reinterpret_cast<Unk_a456a0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a456a0_S0* p5 = p4;
        do {
            Unk_a456a0_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a456a0_S0* p8 = reinterpret_cast<Unk_a456a0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a456a0_S0* p9 = p8;
        do {
            Unk_a456a0_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a456a0_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a456a0_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a456a0_S3** p12 = p11.m_ptr->field_a0;
    Unk_a456a0_S3** p13 = &p12[v0];
    Unk_a456a0_S3** p14 = p12;
    while (p14 != p13) {
        float32x4_t l4;
        reinterpret_cast<Unk_Vector&>(l4) = reinterpret_cast<Unk_Vector&>(l1);
        if (l2 != 0) {
            Unk_a456a0_S3* p15 = *p14;
            float32x4_t v1 = l4;
            float32x4_t v2 = p15->field_3f0;
            l4 = float32x4_t{vgetq_lane_f32(v1, 0) * vgetq_lane_f32(v2, 0),
                             vgetq_lane_f32(v1, 1) * vgetq_lane_f32(v2, 1),
                             vgetq_lane_f32(v1, 2) * vgetq_lane_f32(v2, 2), 0.0f};
        }
        if (l0 != 0) {
            Unk_23d4470_Callable l5(&Unk_a670f0_set, &Unk_a67110_update, &Unk_a67120_set,
                                    &Unk_a67130_set, Unk_Captures<Unk_a456a0_S3*>{*p14});
            Unk_a456a0_S3* p16 = *p14;
            void* p17 = p1_->field_d8;
            void* p18 = &p16->field_3f0;
            u32 l6;
            l6 = l3;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a654d0(&l7, p17, &l5, p18, &l4, &l0, &l6));
            Unk_239a418_Ref<Unk_23c4ef0_List> p19(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p19.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>((*p14)->field_3f0) = reinterpret_cast<Unk_Vector&>(l4);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a45990
void Unk_a45990(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a45990_Arg1* p1_ = reinterpret_cast<Unk_a45990_Arg1*>(a1);
    Unk_a45990_Arg2* p2_ = reinterpret_cast<Unk_a45990_Arg2*>(const_cast<u64*>(a2));
    Unk_a45990_S4 l7;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l1;
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    Unk_a45990_Arg1_660* p0 = p1_->field_660;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a45990_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a45990_S0* p4 = reinterpret_cast<Unk_a45990_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a45990_S0* p5 = p4;
        do {
            Unk_a45990_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a45990_S0* p8 = reinterpret_cast<Unk_a45990_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a45990_S0* p9 = p8;
        do {
            Unk_a45990_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a45990_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a45990_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a45990_S3** p12 = p11.m_ptr->field_a0;
    Unk_a45990_S3** p13 = &p12[v0];
    Unk_a45990_S3** p14 = p12;
    while (p14 != p13) {
        float32x4_t l4;
        reinterpret_cast<Unk_Vector&>(l4) = reinterpret_cast<Unk_Vector&>(l1);
        if (l2 != 0) {
            l4 = l4 + (*p14)->field_440;
        }
        if (l0 != 0) {
            Unk_23d4470_Callable l5(&Unk_a67140_set, &Unk_a67160_update, &Unk_a67170_set,
                                    &Unk_a67180_set, Unk_Captures<Unk_a45990_S3*>{*p14});
            Unk_a45990_S3* p15 = *p14;
            void* p16 = p1_->field_d8;
            void* p17 = &p15->field_440;
            u32 l6;
            l6 = l3;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a654d0(&l7, p16, &l5, p17, &l4, &l0, &l6));
            Unk_239a418_Ref<Unk_23c4ef0_List> p18(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p18.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>((*p14)->field_440) = reinterpret_cast<Unk_Vector&>(l4);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a47a10
void Unk_a47a10(void*, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a47a10_Arg1* p1_ = reinterpret_cast<Unk_a47a10_Arg1*>(a1);
    Unk_a47a10_Arg2* p2_ = reinterpret_cast<Unk_a47a10_Arg2*>(const_cast<u64*>(a2));
    Unk_a47a10_S4 l3;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a47a10_Arg1_660* p0 = p1_->field_660;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a47a10_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a47a10_S0* p4 = reinterpret_cast<Unk_a47a10_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a47a10_S0* p5 = p4;
        do {
            Unk_a47a10_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a47a10_S0* p8 = reinterpret_cast<Unk_a47a10_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a47a10_S0* p9 = p8;
        do {
            Unk_a47a10_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a47a10_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a47a10_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a47a10_S3** p12 = p11.m_ptr->field_a0;
    Unk_a47a10_S3** p13 = &p12[v0];
    Unk_a47a10_S3** p14 = p12;
    while (p14 != p13) {
        {
            Unk_23d4470_Callable l1(&Unk_a67510_set, &Unk_a67530_update, &Unk_a67540_set,
                                    &Unk_a67550_set, Unk_Captures<Unk_a47a10_S3*>{*p14});
            Unk_a47a10_S3* p15 = *p14;
            void* p16 = p1_->field_d8;
            u32 l2;
            l2 = 0;
            Unk_239a418_Ref<Unk_239a418> r0(
                Unk_a65df0(&l3, p16, &l1, p15->field_3d0, &Unk_1f07ae0, &l0, &l2));
            Unk_239a418_Ref<Unk_23c4ef0_List> p17(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p17.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a4a6a0
void Unk_a4a6a0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4a6a0_Arg1* p1_ = reinterpret_cast<Unk_a4a6a0_Arg1*>(a1);
    Unk_a4a6a0_Arg2* p2_ = reinterpret_cast<Unk_a4a6a0_Arg2*>(const_cast<u64*>(a2));
    Unk_a4a6a0_S4 l7;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l1;
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    Unk_a4a6a0_Arg1_640* p0 = p1_->field_640;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a4a6a0_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a4a6a0_S0* p4 = reinterpret_cast<Unk_a4a6a0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a4a6a0_S0* p5 = p4;
        do {
            Unk_a4a6a0_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a4a6a0_S0* p8 = reinterpret_cast<Unk_a4a6a0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a4a6a0_S0* p9 = p8;
        do {
            Unk_a4a6a0_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a4a6a0_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a4a6a0_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a4a6a0_S3** p12 = p11.m_ptr->field_a0;
    Unk_a4a6a0_S3** p13 = &p12[v0];
    Unk_a4a6a0_S3** p14 = p12;
    while (p14 != p13) {
        float32x4_t l4;
        reinterpret_cast<Unk_Vector&>(l4) = reinterpret_cast<Unk_Vector&>(l1);
        if (l2 != 0) {
            Unk_a4a6a0_S3* p15 = *p14;
            float32x4_t v1 = l4;
            float32x4_t v2 = p15->field_3f0;
            l4 = float32x4_t{vgetq_lane_f32(v1, 0) * vgetq_lane_f32(v2, 0),
                             vgetq_lane_f32(v1, 1) * vgetq_lane_f32(v2, 1),
                             vgetq_lane_f32(v1, 2) * vgetq_lane_f32(v2, 2), 0.0f};
        }
        if (l0 != 0) {
            Unk_23d4470_Callable l5(&Unk_a68320_set, &Unk_a68340_update, &Unk_a68350_set,
                                    &Unk_a68360_set, Unk_Captures<Unk_a4a6a0_S3*>{*p14});
            Unk_a4a6a0_S3* p16 = *p14;
            void* p17 = p1_->field_d8;
            void* p18 = &p16->field_3f0;
            u32 l6;
            l6 = l3;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a654d0(&l7, p17, &l5, p18, &l4, &l0, &l6));
            Unk_239a418_Ref<Unk_23c4ef0_List> p19(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p19.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>((*p14)->field_3f0) = reinterpret_cast<Unk_Vector&>(l4);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a4a990
void Unk_a4a990(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4a990_Arg1* p1_ = reinterpret_cast<Unk_a4a990_Arg1*>(a1);
    Unk_a4a990_Arg2* p2_ = reinterpret_cast<Unk_a4a990_Arg2*>(const_cast<u64*>(a2));
    Unk_a4a990_S4 l7;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l1;
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    Unk_a4a990_Arg1_640* p0 = p1_->field_640;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a4a990_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a4a990_S0* p4 = reinterpret_cast<Unk_a4a990_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a4a990_S0* p5 = p4;
        do {
            Unk_a4a990_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a4a990_S0* p8 = reinterpret_cast<Unk_a4a990_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a4a990_S0* p9 = p8;
        do {
            Unk_a4a990_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a4a990_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a4a990_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a4a990_S3** p12 = p11.m_ptr->field_a0;
    Unk_a4a990_S3** p13 = &p12[v0];
    Unk_a4a990_S3** p14 = p12;
    while (p14 != p13) {
        float32x4_t l4;
        reinterpret_cast<Unk_Vector&>(l4) = reinterpret_cast<Unk_Vector&>(l1);
        if (l2 != 0) {
            l4 = l4 + (*p14)->field_440;
        }
        if (l0 != 0) {
            Unk_23d4470_Callable l5(&Unk_a68370_set, &Unk_a68390_update, &Unk_a683a0_set,
                                    &Unk_a683b0_set, Unk_Captures<Unk_a4a990_S3*>{*p14});
            Unk_a4a990_S3* p15 = *p14;
            void* p16 = p1_->field_d8;
            void* p17 = &p15->field_440;
            u32 l6;
            l6 = l3;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a654d0(&l7, p16, &l5, p17, &l4, &l0, &l6));
            Unk_239a418_Ref<Unk_23c4ef0_List> p18(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p18.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>((*p14)->field_440) = reinterpret_cast<Unk_Vector&>(l4);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a4ddd0
void Unk_a4ddd0(void*, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4ddd0_Arg1* p1_ = reinterpret_cast<Unk_a4ddd0_Arg1*>(a1);
    Unk_a4ddd0_Arg2* p2_ = reinterpret_cast<Unk_a4ddd0_Arg2*>(const_cast<u64*>(a2));
    Unk_a4ddd0_S4 l3;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a4ddd0_Arg1_640* p0 = p1_->field_640;
    void* p1 = p0->field_10;
    void* p2 = reinterpret_cast<void*>(static_cast<u64>(p2_->field_10));
    Unk_a4ddd0_S0* p7;
    if ((reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) & reinterpret_cast<u64>(p1)) != 0) {
        void* p3;
        if (p1 <= p2) {
            p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) % reinterpret_cast<u64>(p1));
        } else {
            p3 = p2;
        }
        Unk_a4ddd0_S0* p4 = reinterpret_cast<Unk_a4ddd0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(p3)]);
        Unk_a4ddd0_S0* p5 = p4;
        do {
            Unk_a4ddd0_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != p2 || p5->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p5;
    } else {
        Unk_a4ddd0_S0* p8 = reinterpret_cast<Unk_a4ddd0_S0*>(
            static_cast<u64*>(p0->field_8)[reinterpret_cast<u64>(static_cast<u8*>(p1) - 0x1) &
                                           reinterpret_cast<u64>(p2)]);
        Unk_a4ddd0_S0* p9 = p8;
        do {
            Unk_a4ddd0_S0* p10 = p9->field_0;
            p9 = p10;
        } while (p9->field_8 != p2 || p9->field_10 != static_cast<u32>(reinterpret_cast<u64>(p2)));
        p7 = p9;
    }
    Unk_239a418_Ref<Unk_a4ddd0_S1> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a4ddd0_S1>&>(p7->field_18));
    u64 v0 = p11.m_ptr->field_a8;
    Unk_a4ddd0_S3** p12 = p11.m_ptr->field_a0;
    Unk_a4ddd0_S3** p13 = &p12[v0];
    Unk_a4ddd0_S3** p14 = p12;
    while (p14 != p13) {
        {
            Unk_23d4470_Callable l1(&Unk_a68640_set, &Unk_a68660_update, &Unk_a68670_set,
                                    &Unk_a68680_set, Unk_Captures<Unk_a4ddd0_S3*>{*p14});
            Unk_a4ddd0_S3* p15 = *p14;
            void* p16 = p1_->field_d8;
            u32 l2;
            l2 = 0;
            Unk_239a418_Ref<Unk_239a418> r0(
                Unk_a65df0(&l3, p16, &l1, p15->field_3d0, &Unk_1f07ae0, &l0, &l2));
            Unk_239a418_Ref<Unk_23c4ef0_List> p17(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p17.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        }
        p14 = p14 + 1;
    }
}

// 0x7100a5bcb0
void Unk_a5bcb0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a5bcb0_Arg2* p2_ = reinterpret_cast<Unk_a5bcb0_Arg2*>(const_cast<u64*>(a2));
    Unk_a5bcb0_S0 l9;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    float32x4_t l2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    Unk_140bca0(a0, &l2, true);
    u32 l4;
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    Unk_140b690(reinterpret_cast<u64>(a0), &l4, 1);
    u32 v0;
    if (l1 == 0xa) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    u32 v1 = 0;
    for (;;) {
        Unk_a5bcb0_Locala8 l5 = a1->Unk_961f10(l1, v1);
        float32x4_t l6;
        reinterpret_cast<Unk_Vector&>(l6) = reinterpret_cast<Unk_Vector&>(l2);
        Unk_a5bcb0_Locala8_0* p0 = l5.field_0;
        if (p0 != nullptr) {
            if (l3 != 0) {
                l6 = l6 + p0->field_3c0;
            }
            Unk_a5bcb0_Locala8_0* p5;
            if (l0 != 0) {
                {
                    Unk_23d4470_Callable l7(&Unk_a6bb10_set, &Unk_a6bb30_update, &Unk_a6bb40_set,
                                            &Unk_a6bb50_set,
                                            Unk_Captures<Unk_a5bcb0_Locala8_0*>{p0});
                    u32 v2 = l4;
                    void* p1 = &p0->field_3c0;
                    void* p2 = a1->field_d8;
                    u32 l8;
                    l8 = v2;
                    Unk_239a418_Ref<Unk_239a418> r1(Unk_a654d0(&l9, p2, &l7, p1, &l6, &l0, &l8));
                    Unk_239a418_Ref<Unk_23c4ef0_List> p3(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                    p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r1.m_ptr), 0x40);
                }
                Unk_a5bcb0_Locala8_0* p4 = l5.field_0;
                if (p4 == nullptr) {
                    u32 v3 = v1 + 1;
                    if (v0 == v3) {
                        break;
                    }
                    v1 = v3;
                    continue;
                }
                p5 = p4;
            } else {
                reinterpret_cast<Unk_Vector&>(p0->field_3c0) = reinterpret_cast<Unk_Vector&>(l6);
                p5 = p0;
            }
            reinterpret_cast<Unk_a5bcb0_Locala8_0_48*>(&p5->field_48)->vf3();
            l5.field_0 = nullptr;
        }
        u32 v4 = v1 + 1;
        if (v0 == v4) {
            break;
        }
        v1 = v4;
    }
}

// 0x7100a5cc70
void Unk_a5cc70(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    bool l0;
    Unk_140bd40(a0, &l0, 1);
    for (u32 i = 0; i < 7; ++i) {
        Unk_239a418_Ref<Unk_a5cc70_Arg1_580> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_a5cc70_Arg1_580>&>((&a1->field_580)[i]));
        if (p0.m_ptr != nullptr) {
            u32 r0 = a1->Unk_960620(7, 0);
            u32 r1 = a1->Unk_960620(8, 0);
            if (r0 != i && r1 != i) {
                p0.m_ptr->vf51(l0);
            }
        }
    }
    a1->Unk_95bc30(l0);
}
