// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_106eae0;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_23fb580;
struct Unk_23fb650;
struct Unk_7847d0;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_f0f120(void*, void*, void*);
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
inline Unk_239a418_Ref<void> Unk_f0f120_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_f0f120(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_f0f120_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_f0f120_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_f0f120_New(void* self) {
    return Unk_f0f120_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_f0f120_Next(void* self) {
    return Unk_f0f120_New(self);
}
struct Unk_f08100_Self_8 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f08100_Self_8, field_68, 0x68);
struct Unk_f08100_Self {
    u64 _0[0x1];
    Unk_f08100_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f08100_Self, field_8, 0x8);
struct Unk_f0aad0_Local60_18;
struct Unk_f0aad0_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f0aad0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f0aad0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Local60, field_18, 0x18);
struct Unk_f0aad0_Self_2b0;
struct Unk_f0aad0_Self_5d0;
struct Unk_f0aad0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_f0aad0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_f0aad0_Self_5d0* field_5d0;
    Unk_f0aad0_Self_5d0* field_5d8;
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self, field_5e0, 0x5e0);
struct Unk_f0aad0_Self_5d0 {
    u64 _0[0x1f];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    Unk_f0aad0_Local60_18* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_f0aad0_Local60_18* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_5d0, field_138, 0x138);
struct Unk_5cfad0_Literal {
    Unk_f0aad0_Local60 Unk_5cfad0() const;
};
struct Unk_f0aad0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0aad0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0aad0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0aad0_Local60_18, field_48, 0x48);
struct Unk_f0aad0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0aad0_Self_2b0, field_48, 0x48);
struct Unk_f0dc70_Arg1_70;
struct Unk_f0dc70_Arg1 {
    u64 _0[0xe];
    Unk_f0dc70_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_f0dc70_Arg1, field_70, 0x70);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f0dc70_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f0dc70_Arg1_70, field_58, 0x58);
struct Unk_f141a0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f141a0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f141a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f141a0_Self_60;
struct Unk_23fb3d0;
struct Unk_23f6328;
struct Unk_f141a0_Self_98;
struct Unk_f141a0_Self {
    u64 _0[0xc];
    Unk_f141a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_f141a0_Self_70* field_70;
    Unk_23fb3d0* field_78;
    u8 _80[0x8];
    Unk_23f6328* field_88;
    u32 field_90;
    u8 _94[0x4];
    Unk_f141a0_Self_98* field_98;
    u32 field_a0;
    bool field_a4;
    u8 _a5[0x133];
    u32* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self, field_1d8, 0x1d8);
struct Unk_a7bb80_Views;
struct Unk_f141a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
    u8 _500[0x1b8];
    u32* field_6b8;
    Unk_f141a0_Self_98* field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60_60, field_6c0, 0x6c0);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fb3d0;
struct Unk_23f6328;
struct Unk_f141a0_Self_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f141a0_Self_60 {
    u64 _0[0xc];
    Unk_f141a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_60, field_60, 0x60);
struct Unk_f141a0_Self_98 {
    u64 _0[0x8];
    Unk_f141a0_Self_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_98, field_40, 0x40);
struct Unk_f141a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f141a0_Self_70, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f18350_Local70 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_f18350_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18350_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18350_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18350_Local70, field_2c, 0x2c);
struct Unk_f18350_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f18350_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18350_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18350_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18350_Arg1, field_2c, 0x2c);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f18350_Self_58;
struct Unk_f18350_Self {
    u64 _0[0xa];
    u32 field_50;
    u8 _54[0x4];
    Unk_f18350_Self_58* field_58;
    Unk_f18350_Self_58* field_60;
    u8 _68[0x50];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f18350_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f18350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f18350_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f18350_Self, field_b8, 0xb8);
struct Unk_f18350_Self_58 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f18350_Self_58, field_4, 0x4);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x720];
    void* field_770;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_770, 0x770);
struct Unk_f18490_Self_60 {
    u8 field_0;
    u8 _1[0x3];
    bool field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x20];
};
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_2c, 0x2c);
struct Unk_f18490_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_2c, 0x2c);
struct Unk_f18490_Self {
    u64 _0[0xb];
    u64 field_58;
    Unk_f18490_Self_60* field_60;
    Unk_f18490_Self_60* field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_70, 0x70);
Unk_239a418_Ref<void> Unk_c51540(void*, void*, u32);
Unk_f0aad0_Self_5d0* Unk_e83e60(Unk_23f4760*, const u64&);
u64 Unk_8efdd0(void*, void*);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
extern Unk_5cfad0_Literal Unk_23fae70 __attribute__((visibility("hidden")));
extern u64 Unk_1b14200;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_f11130(void*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
u32 Unk_764b40(Unk_239a418*);
void Unk_106eae0_setField46(Unk_106eae0*, u16);
u32 Unk_eac210(void*);
u64 Unk_1064450(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern void* Unk_24ba5b8;
extern u32 Unk_2771620;
void Unk_f1d2d0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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

// 0x7100f08100
bool Unk_f08100(void* a0, void* a1) {
    Unk_f08100_Self* self = static_cast<Unk_f08100_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_f08100_Self_8* p0 = self->field_8;
    Unk_c51540(Unk_Temporary(Unk_239a418_Ref<void>(*p1_)),
               Unk_Temporary(Unk_239a418_Ref<void>(p0->field_68)), 1);
    return false;
}

// 0x7100f0aad0
void Unk_f0aad0(void* a0) {
    Unk_f0aad0_Self* self = static_cast<Unk_f0aad0_Self*>(a0);
    Unk_f0aad0_Local60 l0;
    void* p0;
    Unk_f0aad0_Self_5d0* r0;
    Unk_f0aad0_Self_5d0* p1;
    u64 v0;
    Unk_f0aad0_Local60_18* p2;
    Unk_f0aad0_Local60_18* p3;
    Unk_f0aad0_Local60_18* p4;
    Unk_f0aad0_Self_5d0* p5;
    u64 v1;
    Unk_f0aad0_Local60_18* p6;
    Unk_f0aad0_Local60_18* p7;
    Unk_f0aad0_Local60_18* p8;
    Unk_f0aad0_Self_2b0* p9;
    u64 r1;
    p0 = self->field_100;
    l0.field_0 = 0x4e037850425419da;
    self->field_5d0 = Unk_e83e60(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0));
    l0.field_0 = 0x4e03795042541b8d;
    r0 = Unk_e83e60(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0));
    self->field_5d8 = r0;
    if (r0 != nullptr) {
        r0->field_f8 = 0x2000000000000;
        p1 = self->field_5d8;
        new (&l0) Unk_f0aad0_Local60((&Unk_23fae70)->Unk_5cfad0());
        p1->field_100 = l0.field_0;
        p1->field_108 = l0.field_8;
        v0 = l0.field_10;
        p2 = l0.field_18;
        p1->field_110 = v0;
        if (p2 == nullptr) {
            goto label0;
        }
        reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p2->field_48)->vf2();
    label0:;
        p3 = p1->field_118;
        p1->field_118 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p3->field_48)->vf3();
        }
        p4 = l0.field_18;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p4->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        p5 = self->field_5d8;
        new (&l0) Unk_f0aad0_Local60((&Unk_23fae70)->Unk_5cfad0());
        p5->field_120 = l0.field_0;
        p5->field_128 = l0.field_8;
        v1 = l0.field_10;
        p6 = l0.field_18;
        p5->field_130 = v1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p6->field_48)->vf2();
        }
        p7 = p5->field_138;
        p5->field_138 = p6;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p7->field_48)->vf3();
        }
        p8 = l0.field_18;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_f0aad0_Local60_18_48*>(&p8->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    p9 = Unk_Copied(self->field_2b0);
    l0.field_0 = 0xaa9746b0d29093b6;
    self->field_5e0 = Unk_8efdd0(p9, &l0);
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f0aad0_Self_2b0_48*>(&p9->field_48)->vf3();
    }
    l0.field_0 = 0xb27bc17d595bacbb;
    r1 = Unk_e84310(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l0));
    if (r1 != 0) {
        Unk_14e1a30(r1, false);
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}

// 0x7100f0dc70
Unk_239a418_Ref<Unk_239a418> Unk_f0dc70(void* a0, void* a1) {
    Unk_f0dc70_Arg1* p1_ = static_cast<Unk_f0dc70_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_f0dc70_Arg1_70* p0 = p1_->field_70;
        u64 v0 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
        if (v0 != 0xa957e3270a9644aa) {
            if (v0 == 0xd6c185911598f3e1) {
                return Unk_f0f120_Next(a0);
            }
            if (v0 != 0x7167f64cea5b86b8) {
                return Unk_239a418_Ref<Unk_239a418>();
            }
            return Unk_e7c160_Next<Unk_23fb580>(a0);
        }
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_e7c160_Next<Unk_23fb650>(a0);
}

// 0x7100f141a0
void Unk_f141a0(void* a0) {
    Unk_f141a0_Self* self = static_cast<Unk_f141a0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "execute");
    Unk_f141a0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    self->field_98 = p0->field_6c0;
    self->field_1d8 = p0->field_6b8;
    Unk_f141a0_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_23fb3d0* r2 = p4->field_4f8->Unk_a7bb80<Unk_23fb3d0>(Unk_5cfaf0_Name("View_Top"));
    self->field_78 = r2;
    Unk_f141a0_Self_60_60* p8 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p8->vf0();
    Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p10 = r3;
    for (;;) {
        if (p10 == p9) {
            break;
        }
        Unk_239a418_Type* p11 = p10->field_0;
        p10 = p11;
    }
    Unk_23f6328* r4 = p8->field_4f8->Unk_a7bb80<Unk_23f6328>(Unk_5cfaf0_Name("MessageView"));
    self->field_88 = r4;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r4), true, true);
    Unk_23fb3d0* p12 = self->field_78;
    Unk_23f6328* p14;
    if (p12 != nullptr) {
        Unk_23f6328* p13 = self->field_88;
        p14 = p13;
    } else {
        p14 = nullptr;
    }
    if (p14 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f11130(p12);
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)) != 0) {
        u32 v0 = 0;
        Unk_f141a0_Self_98* p15;
        do {
            bool r5 = Unk_767950(self->field_98->field_40->vf10(v0), 2);
            p15 = self->field_98;
            if (!r5) {
                self->field_a0 += reinterpret_cast<u32*>(p15)[v0];
            }
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (static_cast<u64>(v0) < static_cast<u64>(Unk_7847d0_getField88(
                                            reinterpret_cast<const Unk_7847d0*>(p15->field_40))));
    }
    bool v8;
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)) != 0) {
        u32 v2 = 0;
        bool v3 = false;
        bool v5;
        do {
            void* r6 = self->field_98->field_40->vf10(v2);
            bool v6;
            if (!Unk_767950(r6, 2)) {
                u32 r7 = Unk_764b40(static_cast<Unk_239a418*>(r6));
                bool v4 = r7 < 0x64;
                if (r7 < 0x64) {
                    v5 = true;
                    break;
                }
                v6 = (v3 | v4) != 0;
            } else {
                v6 = v3;
            }
            u32 v7 = v2 + 1;
            v5 = v6;
            v2 = v7;
            v3 = v6;
        } while (v2 < Unk_7847d0_getField88(
                          reinterpret_cast<const Unk_7847d0*>(self->field_98->field_40)));
        if (v5) {
            v8 = self->field_a0 != 0;
        } else {
            v8 = false;
        }
    } else {
        v8 = false;
    }
    self->field_a4 = v8;
    u32 v9 = *self->field_1d8;
    u32 v10;
    if (v9 == 0) {
        v10 = 0;
    } else {
        if (v9 != 2) {
            return;
        }
        v10 = 0xa;
    }
    self->field_90 = v10;
}

// 0x7100f18350
u64 Unk_f18350(void* a0, void* a1) {
    Unk_f18350_Self* self = static_cast<Unk_f18350_Self*>(a0);
    Unk_f18350_Arg1* p1_ = static_cast<Unk_f18350_Arg1*>(a1);
    Unk_f18350_Local70 l0;
    l0.field_0 = p1_->field_0;
    l0.field_4 = 0;
    if (p1_->field_4 != 0) {
        *reinterpret_cast<Unk_Block<0x1c>*>(l0.field_8) =
            *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_8);
        l0.field_4 = 1;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x24) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x24);
    *reinterpret_cast<Unk_Block1<0x1d>*>(l0.field_2c) =
        *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_2c);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_106eae0_setField46(reinterpret_cast<Unk_106eae0*>(&l0),
                           static_cast<u16>(Unk_eac210(p0->field_770)));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    self->field_b8 = 1;
    void* p1 = Unk_24ba5b8;
    u64 v0;
    if (p1 != nullptr) {
        u64 r0 = Unk_1064450(p1, &l0);
        v0 = r0;
    } else {
        v0 = 0;
    }
    Unk_f18350_Self_58* p2 = self->field_58;
    Unk_f18350_Self_58* p3 = self->field_60;
    self->field_50 = 0;
    if (p3 != p2) {
        Unk_f18350_Self_58* p4 = p3;
        do {
            Unk_f18350_Self_58* p5 =
                reinterpret_cast<Unk_f18350_Self_58*>(reinterpret_cast<u8*>(p4) - 0x4c);
            if (p5->field_4 != 0) {
                p5->field_4 = 0;
            }
            p4 = p5;
        } while (p2 != p4);
    }
    self->field_60 = p2;
    if (l0.field_4 == 0) {
        return v0;
    }
    l0.field_4 = 0;
    return v0;
}

// 0x7100f18490
void Unk_f18490(void* a0, void* a1) {
    Unk_f18490_Self* self = static_cast<Unk_f18490_Self*>(a0);
    Unk_f18490_Arg1* p1_ = static_cast<Unk_f18490_Arg1*>(a1);
    void* p0 = &self->field_58;
    u64 v0 = self->field_58;
    Unk_f18490_Self_60* p1 = self->field_60;
    if ((static_cast<s64>(reinterpret_cast<u64>(p1) - v0) >> 2) * 0x86bca1af286bca1b <= 4) {
        if (self->field_68 != p1) {
            {
                Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_70));
                p1->field_0 = p1_->field_0;
                p1->field_4 = false;
                if (p1_->field_4 != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(p1->field_8) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_8);
                    p1->field_4 = true;
                }
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x24) =
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x24);
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1->field_2c) =
                    *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_2c);
            }
            ++self->field_60;
        } else {
            Unk_f1d2d0(p0, p1_);
        }
        void* p2 = reinterpret_cast<u8*>(self->field_60) - 0x4c;
        Unk_24ba5a8_Data_0_90* p3 = Unk_24ba5a8->field_90;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf2();
        }
        Unk_106eae0_setField46(static_cast<Unk_106eae0*>(p2),
                               static_cast<u16>(Unk_eac210(p3->field_770)));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf3();
            return;
        }
        return;
    }
}
