// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23c4ef0_Params;
struct Unk_23f7d18;
struct Unk_96d950;
struct Unk_96d950_arg1;
struct Unk_96d980;
struct Unk_96d980_arg1;
struct Unk_96d990;
struct Unk_96d990_arg1;
struct Unk_96dae0;
struct Unk_96dae0_arg1;
struct Unk_96db10;
struct Unk_96db10_arg1;
struct Unk_96db20;
struct Unk_96db20_arg1;
struct Unk_987600;
struct Unk_987620;
struct Unk_987620_arg1;
struct Unk_987630;
struct Unk_987630_arg1;
struct Unk_9877b0;
struct Unk_9877d0;
struct Unk_9877d0_arg1;
struct Unk_9877e0;
struct Unk_9877e0_arg1;
struct Unk_b33500_Self;
struct Unk_ede180;
struct Unk_ede190;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, typename U>
inline T* Unk_SeenAs(const Unk_239a418_Ref<U>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    u8* object = reinterpret_cast<u8**>(handle.m_ptr)[0x60 / 8];
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = (*reinterpret_cast<Unk_239a418_Type* (***)(void*)>(object))[0](object);
    return Unk_IsKind(type, T::Unk_GetType()) ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_23c4ef0_Poke;
struct Unk_961470_Local48_0;
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    void Unk_961180(Unk_239a418_Ref<Unk_23c4ef0_Poke>, s32, const Unk_23c4ef0_Params*, bool);
    Unk_239a418_Ref<Unk_961470_Local48_0> Unk_961020(u32);
    void Unk_961470(Unk_239a418_Ref<Unk_23c4ef0_Poke>, s32, const Unk_23c4ef0_Params*, bool);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_961180_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_961180_S0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_961180_S0, field_48, 0x48);
struct Unk_961180_Local60 {
    f32 field_0;
    f32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_961180_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_961180_Local60, field_4, 0x4);
struct Unk_23c4ef0_Poke {
    u64 _0[0x78];
    float32x4_t field_3c0;
    u8 _3d0[0x30];
    float32x4_t field_400;
    u8 _410[0x30];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_440, 0x440);
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_961180_Arg3 {
    u32 field_0;
    u8 _4[0x1c];
    s32 field_20;
    u32 field_24;
    u8 _28[0x1];
    u8 field_29;
    u8 field_2a;
    u8 _2b[0x2];
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
};
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_961180_Arg3, field_2f, 0x2f);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_961180_S2 {
    u32 _0[0x1];
};
struct Unk_961470_Local48_0 {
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
};
struct Unk_961470_Local60 {
    f32 field_0;
    f32 field_4;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_961470_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_961470_Local60, field_4, 0x4);
struct Unk_961470_Arg3 {
    u32 field_0;
    u8 _4[0x1c];
    s32 field_20;
    u32 field_24;
    u8 _28[0x1];
    u8 field_29;
    u8 field_2a;
    u8 _2b[0x2];
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
};
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_961470_Arg3, field_2f, 0x2f);
struct Unk_961470_S0 {
    u32 _0[0x1];
};
struct Unk_97d380_Self {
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
    u8 _8[0x558];
    bool field_560;
    bool field_561;
};
PKMN_OFFSET_ASSERT(Unk_97d380_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_97d380_Self, field_561, 0x561);
struct Unk_97e340_Self_3b0;
struct Unk_97e340_Self_4b8;
struct Unk_97e340_Self_548;
struct Unk_97e340_Self_550;
struct Unk_97e340_Self_558;
struct Unk_97e340_Self_580;
struct Unk_97e340_Self {
    u64 _0[0x76];
    Unk_97e340_Self_3b0* field_3b0;
    u8 _3b8[0x28];
    u8 field_3e0[0xd8];
    Unk_97e340_Self_4b8* field_4b8;
    u32 field_4c0;
    u8 _4c4[0xc];
    bool field_4d0;
    u8 _4d1[0x2f];
    Unk_239a418* field_500;
    Unk_239a418* field_508;
    u8 _510[0x38];
    Unk_97e340_Self_548* field_548;
    Unk_97e340_Self_550* field_550;
    Unk_97e340_Self_558* field_558;
    u8 _560[0x20];
    Unk_97e340_Self_580* field_580;
    Unk_239a418* field_588;
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_97e340_Self, field_590, 0x590);
struct Unk_97e340_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97e340_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct alignas(16) Unk_97e340_Local60 {
    u64 _0[0x4];
    Unk_97e340_Local60* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_97e340_Local60, field_20, 0x20);
struct Unk_97e340_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97e340_Self_4b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97e340_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97e340_Self_3b0_528;
struct Unk_97e340_Self_3b0 {
    u64 _0[0x7a];
    u8 field_3d0[0x158];
    Unk_97e340_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_3b0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_97e340_Self_3b0, field_528, 0x528);
struct Unk_97e340_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_550, field_48, 0x48);
struct Unk_97e340_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_558, field_48, 0x48);
struct Unk_97e340_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_3b0_528, field_48, 0x48);
struct Unk_97e340_Self_548 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_548, field_48, 0x48);
struct Unk_97e340_Self_4b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_4b8, field_48, 0x48);
struct Unk_97e340_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97e340_Self_580, field_48, 0x48);
struct Unk_97e340_S0 {
    u64 _0[0x6];
};
struct __attribute__((visibility("hidden"))) Unk_23c1ff8 {
    virtual ~Unk_23c1ff8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1ff8() {}
};
struct alignas(16) Unk_9833a0_Localb0_ {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x8];
    Unk_9833a0_Localb0_* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0_, field_20, 0x20);
struct Unk_9833a0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9833a0_Localb0, field_20, 0x20);
struct Unk_9833a0_Self_3b0;
struct Unk_9833a0_Self {
    u64 _0[0x76];
    Unk_9833a0_Self_3b0* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x3c];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_9833a0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9833a0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9833a0_Self, field_500, 0x500);
struct Unk_9833a0_Self_3b0_528;
struct Unk_9833a0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9833a0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9833a0_Self_3b0, field_528, 0x528);
struct Unk_9833a0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9833a0_Self_3b0_528, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_23c21f0 {
    virtual ~Unk_23c21f0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c21f0() {}
};
struct alignas(16) Unk_9835f0_Localb0_ {
    u64 _0[0x1];
    u64 field_8;
    u8* field_10;
    u8 _18[0x8];
    Unk_9835f0_Localb0_* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0_, field_20, 0x20);
struct Unk_9835f0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 _21[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9835f0_Localb0, field_20, 0x20);
struct Unk_9835f0_Self_3b0;
struct Unk_9835f0_Self {
    u64 _0[0x76];
    Unk_9835f0_Self_3b0* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x3c];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_9835f0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9835f0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9835f0_Self, field_500, 0x500);
struct Unk_9835f0_Self_3b0_528;
struct Unk_9835f0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9835f0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9835f0_Self_3b0, field_528, 0x528);
struct Unk_9835f0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9835f0_Self_3b0_528, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_23c2238 {
    virtual ~Unk_23c2238();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c2238() {}
};
struct Unk_983f70_Self_3b0;
struct Unk_23c2378;
struct Unk_983f70_Self {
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
    u8 _8[0x3a8];
    Unk_983f70_Self_3b0* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x1c];
    u32 field_4e0;
    u8 _4e4[0x64];
    Unk_23c2378* field_548;
    u8 _550[0x40];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_983f70_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_983f70_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_983f70_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_983f70_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_983f70_Self, field_590, 0x590);
struct Unk_983f70_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_983f70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_983f70_Local50, field_8, 0x8);
struct Unk_983f70_Self_548_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2378* vf2(u64, u64);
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
};
struct Unk_23c2378 {
    Unk_23c2378(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_983f70_Self_548_8* field_8;
    Unk_23c2378* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x3b0];
    float32x4_t field_400;
    u8 _410[0x1b0];
    Unk_239a418* field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_23c2378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23c2378, field_5c0, 0x5c0);
struct Unk_983f70_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_983f70_S0 {
    u64 _0[0x3];
    Unk_983f70_Self_548_8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_983f70_S0, field_18, 0x18);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba6d8_Data_0_388 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0_388, field_190, 0x190);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_24ba6d8_Data_0 {
    u64 _0[0x71];
    Unk_24ba6d8_Data_0_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
struct Unk_983f70_Self_3b0 {
    u64 _0[0x102];
    u8 field_810[0x8];
};
PKMN_OFFSET_ASSERT(Unk_983f70_Self_3b0, field_810, 0x810);
void Unk_960730(void*, void*, void*, void*, void*, u32);
void Unk_96d950_set(const Unk_96d950*, const Unk_96d950_arg1*)
    __attribute__((visibility("hidden")));
void Unk_96d970_update() __attribute__((visibility("hidden")));
void Unk_96d980_set(const Unk_96d980*, Unk_96d980_arg1*) __attribute__((visibility("hidden")));
void Unk_96d990_set(const Unk_96d990*, Unk_96d990_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_96d9a0(void*, void*, void*, void*, void*, void*, void*);
void Unk_96dae0_set(const Unk_96dae0*, const Unk_96dae0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_96db00_update() __attribute__((visibility("hidden")));
void Unk_96db10_set(const Unk_96db10*, Unk_96db10_arg1*) __attribute__((visibility("hidden")));
void Unk_96db20_set(const Unk_96db20*, Unk_96db20_arg1*) __attribute__((visibility("hidden")));
template <class T0>
void Unk_b94360(void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b46720(void*, u64);
void Unk_988230(void*);
void Unk_b33640(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_9746f0_call(void*);
void Unk_987e90(u64, u32);
void* Unk_982c50(void*);
void Unk_987600_get(const Unk_987600*) __attribute__((visibility("hidden")));
void Unk_987610_update() __attribute__((visibility("hidden")));
void Unk_987620_set(const Unk_987620*, Unk_987620_arg1*) __attribute__((visibility("hidden")));
void Unk_987630_set(const Unk_987630*, Unk_987630_arg1*) __attribute__((visibility("hidden")));
void Unk_ede180_call(const Unk_ede180*, u64, u64);
void Unk_9877b0_check(const Unk_9877b0*) __attribute__((visibility("hidden")));
void Unk_9877c0_update() __attribute__((visibility("hidden")));
void Unk_9877d0_set(const Unk_9877d0*, Unk_9877d0_arg1*) __attribute__((visibility("hidden")));
void Unk_9877e0_set(const Unk_9877e0*, Unk_9877e0_arg1*) __attribute__((visibility("hidden")));
void Unk_ede190_call(const Unk_ede190*, u64, u64);
extern u32 Unk_2771620;
void Unk_947d00(u64, void*);
struct Unk_23c2378;
void Unk_987fa0(Unk_23c2378*, void*, u32, bool);
void Unk_ee74b0(const Unk_ee72b0_Owner*, const Unk_239a418_Ref<Unk_239a418>&);
void Unk_974a00(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100961180
void Unk_23c4ef0_Owner::Unk_961180(Unk_239a418_Ref<Unk_23c4ef0_Poke> a0,
                                   s32 a1,
                                   const Unk_23c4ef0_Params* a2,
                                   bool a3) {
    Unk_961180_Arg3* p3_ = reinterpret_cast<Unk_961180_Arg3*>(const_cast<Unk_23c4ef0_Params*>(a2));
    u32 l0;
    l0 = a1;
    u32 v0 = p3_->field_0;
    if (v0 == 0xff) {
        return;
    }
    Unk_239a418_Ref<Unk_961180_S0> p0(
        reinterpret_cast<Unk_961180_S0**>(reinterpret_cast<u8*>(this) + 0x548)[v0]);
    if (p0.m_ptr == nullptr) {
        return;
    }
    if (p0.m_ptr->vf50()) {
        Unk_961180_S2 l7;
        Unk_961180_Local60 l1;
        float32x4_t l2;
        float32x4_t l3;
        if (a3) {
            Unk_960730(this, p3_, &l1, &l2, &l3, 1);
        } else {
            Unk_960730(this, p3_, &l1, &l2, &l3, 0);
        }
        s32 v1 = p3_->field_20;
        if (v1 != 0x64) {
            Unk_23c4ef0_Poke* p1 = a0.m_ptr;
            float32x4_t v2 = *reinterpret_cast<float32x4_t*>(&l1);
            float32x4_t v3 = p1->field_3c0;
            *reinterpret_cast<float32x4_t*>(&l1) =
                v3 + (v2 - v3) * vdupq_n_f32(static_cast<f32>(v1) * 0.01f);
        }
        if (p3_->field_2a != 0) {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_440) = reinterpret_cast<Unk_Vector&>(l2);
        }
        if (p3_->field_29 != 0 && !a3) {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_400) = reinterpret_cast<Unk_Vector&>(l3);
        }
        float32x4_t l4;
        reinterpret_cast<Unk_Vector&>(l4) = reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_3c0);
        if (p3_->field_2d != 0) {
            l4 = vsetq_lane_f32(l1.field_0, l4, 0);
        }
        if (p3_->field_2e != 0) {
            l4 = vsetq_lane_f32(l1.field_4, l4, 1);
        }
        if (p3_->field_2f != 0) {
            l4 = vsetq_lane_f32(
                0.0f,
                vsetq_lane_f32(*reinterpret_cast<f32*>(reinterpret_cast<u64>(&l1) | 8), l4, 2), 3);
        }
        void* p2 = &a0.m_ptr->field_3c0;
        if (l0 != 0) {
            Unk_23d4470_Callable l5(&Unk_96d950_set, &Unk_96d970_update, &Unk_96d980_set,
                                    &Unk_96d990_set, Unk_Captures<Unk_23c4ef0_Poke*>{a0.m_ptr});
            void* p3 = field_d8;
            u32 l6;
            l6 = p3_->field_24;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_96d9a0(&l7, p3, &l5, p2, &l4, &l0, &l6));
            Unk_239a418_Ref<Unk_23c4ef0_List> p4(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(field_530));
            p4.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_3c0) = reinterpret_cast<Unk_Vector&>(l4);
        }
    }
}

// 0x7100961470
void Unk_23c4ef0_Owner::Unk_961470(Unk_239a418_Ref<Unk_23c4ef0_Poke> a0,
                                   s32 a1,
                                   const Unk_23c4ef0_Params* a2,
                                   bool a3) {
    Unk_961470_Arg3* p3_ = reinterpret_cast<Unk_961470_Arg3*>(const_cast<Unk_23c4ef0_Params*>(a2));
    u32 l0;
    l0 = a1;
    Unk_961470_S0 l8;
    Unk_239a418_Ref<Unk_961470_Local48_0> l1 = Unk_961020(p3_->field_0);
    Unk_961470_Local48_0* p0 = l1.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (p0->vf50()) {
        Unk_961470_Local60 l2;
        float32x4_t l3;
        float32x4_t l4;
        if (a3) {
            Unk_960730(this, p3_, &l2, &l3, &l4, 1);
        } else {
            Unk_960730(this, p3_, &l2, &l3, &l4, 0);
        }
        s32 v0 = p3_->field_20;
        if (v0 != 0x64) {
            Unk_23c4ef0_Poke* p1 = a0.m_ptr;
            float32x4_t v1 = *reinterpret_cast<float32x4_t*>(&l2);
            float32x4_t v2 = p1->field_3c0;
            *reinterpret_cast<float32x4_t*>(&l2) =
                v2 + (v1 - v2) * vdupq_n_f32(static_cast<f32>(v0) * 0.01f);
        }
        if (p3_->field_2a != 0) {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_440) = reinterpret_cast<Unk_Vector&>(l3);
        }
        if (p3_->field_29 != 0 && !a3) {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_400) = reinterpret_cast<Unk_Vector&>(l4);
        }
        float32x4_t l5;
        reinterpret_cast<Unk_Vector&>(l5) = reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_3c0);
        if (p3_->field_2d != 0) {
            l5 = vsetq_lane_f32(l2.field_0, l5, 0);
        }
        if (p3_->field_2e != 0) {
            l5 = vsetq_lane_f32(l2.field_4, l5, 1);
        }
        if (p3_->field_2f != 0) {
            l5 = vsetq_lane_f32(
                0.0f,
                vsetq_lane_f32(*reinterpret_cast<f32*>(reinterpret_cast<u64>(&l2) | 8), l5, 2), 3);
        }
        void* p2 = &a0.m_ptr->field_3c0;
        if (l0 != 0) {
            Unk_23d4470_Callable l6(&Unk_96dae0_set, &Unk_96db00_update, &Unk_96db10_set,
                                    &Unk_96db20_set, Unk_Captures<Unk_23c4ef0_Poke*>{a0.m_ptr});
            void* p3 = field_d8;
            u32 l7;
            l7 = p3_->field_24;
            Unk_239a418_Ref<Unk_239a418> r0(Unk_96d9a0(&l8, p3, &l6, p2, &l5, &l0, &l7));
            Unk_239a418_Ref<Unk_23c4ef0_List> p4(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(field_530));
            p4.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        } else {
            reinterpret_cast<Unk_Vector&>(a0.m_ptr->field_3c0) = reinterpret_cast<Unk_Vector&>(l5);
        }
    }
}

// 0x710097d380
void Unk_97d380(void* a0, bool a1, u32 a2) {
    Unk_97d380_Self* self = static_cast<Unk_97d380_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    bool v0 = a1;
    if (a2 == 0) {
        self->field_560 = v0;
        return;
    }
    if (a2 != 1) {
        self->field_560 = v0;
    }
    self->field_561 = v0;
}

// 0x710097e340
void Unk_97e340(Unk_23c4ef0_Poke* a0) {
    Unk_97e340_Self* self = reinterpret_cast<Unk_97e340_Self*>(a0);
    Unk_97e340_Self_550* p0 = self->field_550;
    self->field_550 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_97e340_Self_550_48*>(&p0->field_48)->vf3();
    }
    u32 v0 = self->field_4c0;
    if (v0 != 2) {
        Unk_97e340_Self_558* p1 = self->field_558;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_97e340_Self_558_48*>(&p1->field_48)->vf3();
            self->field_558 = nullptr;
            Unk_97e340_S0 l0;
            {
                Unk_b94360<Unk_23f7d18>(self, &l0);
            }
            Unk_97e340_Self_558* p2 = self->field_558;
            self->field_558 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_97e340_Self_558_48*>(&p2->field_48)->vf3();
            }
        } else {
            self->field_558 = nullptr;
        }
    }
    Unk_97e340_Self_3b0* p3 = self->field_3b0;
    Unk_23cf990* r0;
    {
        Unk_239a418_Ref<Unk_97e340_Self_3b0_528> p4(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97e340_Self_3b0_528>&>(p3->field_528));
        Unk_239a418* p5 = self->field_500;
        r0 = Unk_SeenAs<Unk_23cf990>(Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(p4.m_ptr),
                                                Unk_239a418_Ref<Unk_239a418>(p5)));
    }
    if (r0 != nullptr) {
        Unk_97e340_Local60 l1;
        new (&l1) Unk_23c1ff8;
        l1.field_20 = &l1;
        Unk_b46720(r0, reinterpret_cast<u64>(&l1));
        reinterpret_cast<std::function<void()>*>(&l1)->~function();
    }
    Unk_97e340_Self_548* p6 = self->field_548;
    if (p6 != nullptr) {
        Unk_988230(p6);
        Unk_97e340_Self_548* p7 = self->field_548;
        self->field_548 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_97e340_Self_548_48*>(&p7->field_48)->vf3();
        }
    }
    Unk_97e340_Self_3b0* p8 = self->field_3b0;
    {
        Unk_239a418_Ref<Unk_97e340_Self_3b0_528> p9(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97e340_Self_3b0_528>&>(p8->field_528));
        Unk_239a418* p10 = self->field_500;
        Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(p9.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(p10));
    }
    Unk_97e340_Self_3b0* p11 = self->field_3b0;
    {
        Unk_239a418_Ref<Unk_97e340_Self_3b0_528> p12(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97e340_Self_3b0_528>&>(p11->field_528));
        Unk_239a418* p13 = self->field_508;
        Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(p12.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(p13));
    }
    Unk_97e340_Self_3b0* p14 = self->field_3b0;
    {
        Unk_239a418_Ref<Unk_97e340_Self_3b0_528> p15(
            reinterpret_cast<const Unk_239a418_Ref<Unk_97e340_Self_3b0_528>&>(p14->field_528));
        Unk_239a418* p16 = self->field_588;
        Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(p15.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(p16));
    }
    Unk_9746f0_call(self);
    Unk_97e340_Self_4b8* p17 = self->field_4b8;
    self->field_4b8 = nullptr;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_97e340_Self_4b8_48*>(&p17->field_48)->vf3();
    }
    Unk_97e340_Self_580* p18 = self->field_580;
    self->field_580 = nullptr;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_97e340_Self_580_48*>(&p18->field_48)->vf3();
    }
    Unk_97e340_Self_3b0* p19 = self->field_3b0;
    u32 v1 = self->field_590;
    void* p20 = p19->field_3d0;
    self->field_4d0 = false;
    Unk_987e90(reinterpret_cast<u64>(p20), v1);
    self->field_590 = 0x10;
    memset(self->field_3e0, 0, 0x10);
}

// 0x71009833a0
void Unk_9833a0(void* a0, u64 a1, void* a2) {
    Unk_9833a0_Self* self = static_cast<Unk_9833a0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = self->field_4c0;
    if (v0 == 2) {
        void* r0 = Unk_982c50(self);
        if (r0 == nullptr) {
            return;
        }
        Unk_9833a0_Localb0 l0;
        {
            l0.field_20 = *p2_;
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987600_get));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987610_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987620_set));
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987630_set));
            Unk_ede180_call(static_cast<const Unk_ede180*>(r0), a1, reinterpret_cast<u64>(&l0));
            u64 v1 = l0.field_8;
            if (v1 == 0) {
                return;
            }
            void* p0 = &l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p0);
        }
        return;
    }
    if (v0 != 1) {
        return;
    }
    Unk_23cf990* r1 = Unk_SeenAs<Unk_23cf990>(
        Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(
                       Unk_239a418_Ref<Unk_9833a0_Self_3b0_528>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_9833a0_Self_3b0_528>&>(
                               self->field_3b0->field_528))
                           .m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_500)));
    if (r1 == nullptr) {
        return;
    }
    Unk_9833a0_Localb0_ l1;
    new (&l1) Unk_23c21f0;
    l1.field_8 = a1;
    l1.field_10 = p2_;
    l1.field_20 = &l1;
    Unk_b46720(r1, reinterpret_cast<u64>(&l1));
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
}

// 0x71009835f0
void Unk_9835f0(void* a0, u64 a1, void* a2) {
    Unk_9835f0_Self* self = static_cast<Unk_9835f0_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = self->field_4c0;
    if (v0 == 2) {
        void* r0 = Unk_982c50(self);
        if (r0 == nullptr) {
            return;
        }
        Unk_9835f0_Localb0 l0;
        {
            l0.field_20 = *p2_;
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_9877b0_check));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_9877c0_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_9877d0_set));
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_9877e0_set));
            Unk_ede190_call(static_cast<const Unk_ede190*>(r0), a1, reinterpret_cast<u64>(&l0));
            u64 v1 = l0.field_8;
            if (v1 == 0) {
                return;
            }
            void* p0 = &l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p0);
        }
        return;
    }
    if (v0 != 1) {
        return;
    }
    Unk_23cf990* r1 = Unk_SeenAs<Unk_23cf990>(
        Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(
                       Unk_239a418_Ref<Unk_9835f0_Self_3b0_528>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_9835f0_Self_3b0_528>&>(
                               self->field_3b0->field_528))
                           .m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_500)));
    if (r1 == nullptr) {
        return;
    }
    Unk_9835f0_Localb0_ l1;
    new (&l1) Unk_23c2238;
    l1.field_8 = a1;
    l1.field_10 = p2_;
    l1.field_20 = &l1;
    Unk_b46720(r1, reinterpret_cast<u64>(&l1));
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
}

// 0x7100983f70
void Unk_983f70(Unk_23c4ef0_Poke* a0) {
    Unk_983f70_Self* self = reinterpret_cast<Unk_983f70_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    if (self->field_4c0 != 2) {
        return;
    }
    if (self->field_548 != nullptr) {
        return;
    }
    if ((self->field_4e0 & -2) != 0x32) {
        return;
    }
    u32 v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    Unk_983f70_Self_3b0* p0 = self->field_3b0;
    Unk_983f70_Self_548_8* p1 =
        reinterpret_cast<Unk_983f70_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    Unk_983f70_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_947d00(reinterpret_cast<u64>(p0), &l0);
    u32* p2 = Unk_24ba6d8->field_388->field_190;
    u32 v1 = *p2;
    Unk_23c2378* r0;
    {
        Unk_2771620_Scope s0(p1);
        void* p3 = reinterpret_cast<u8*>(p2) + static_cast<u64>(v1);
        r0 = p1->vf2(0x700, 0x10);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23c2378(p0, p1, &l0, p3);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x700;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_983f70_Self_548_48*>(&r0->field_48)->vf2();
    }
    Unk_23c2378* p4 = self->field_548;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_983f70_Self_548_48*>(&p4->field_48)->vf3();
        self->field_548 = nullptr;
    }
    void* p5 = p0->field_810;
    self->field_548 = r0;
    Unk_987fa0(r0, p5, 0, false);
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_88> p6(Unk_24ba5a8->field_88);
        Unk_239a418_Ref<Unk_239a418> p7(self->field_548->field_5c0);
        Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p6.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(p7.m_ptr));
    }
    Unk_974a00(Unk_ByValue(Unk_239a418_Ref<Unk_23c2378>(self->field_548)),
               Unk_ByValue(Unk_239a418_Ref<Unk_983f70_Self>(self)));
    u32 v2 = self->field_4e0;
    float32x4_t v3;
    if (v2 != 0x32) {
        if (v2 != 0x33) {
            if (v2 != 0x5e) {
                return;
            }
            v3 = float32x4_t{0.5f, 0.5f, 0.5f, 0.0f};
        } else {
            v3 = float32x4_t{0.4f, 0.4f, 0.4f, 0.0f};
        }
    } else {
        v3 = float32x4_t{0.2f, 0.2f, 0.2f, 0.0f};
    }
    self->field_548->field_400 = v3;
}
