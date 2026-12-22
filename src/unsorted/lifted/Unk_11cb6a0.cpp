// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_68da30;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline u32 Unk_Bits(f32 value) {
    union {
        f32 value;
        u32 bits;
    } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union {
        f64 value;
        u64 bits;
    } u = {value};
    return u.bits;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_11cb6a0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cb6a0_Self_2b0;
struct Unk_11cb6a0_Self {
    u64 _0[0x56];
    Unk_11cb6a0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_11cb6a0_Self, field_2b0, 0x2b0);
struct Unk_11cb6a0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cb6a0_Self_2b0, field_48, 0x48);
struct Unk_11cc950_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11cc950_Self_90;
struct Unk_11cc950_Self {
    u64 _0[0x12];
    Unk_11cc950_Self_90* field_90;
    Unk_11cc950_Self_90* field_98;
    Unk_11cc950_Self_90* field_a0;
    Unk_11cc950_Self_90* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11cc950_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11cc950_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11cc950_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11cc950_Self, field_a8, 0xa8);
struct Unk_11cc950_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11cc950_Self_90, field_48, 0x48);
struct Unk_11cdbd0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_11cef40(void*);
};
struct Unk_23a19c8;
struct Unk_11cdbd0_Self_68;
struct Unk_11cdbd0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11cdbd0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11cdbd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11cdbd0_Self, field_68, 0x68);
struct Unk_11cdbd0_Self_68 {
    u64 _0[0xc];
    Unk_11cdbd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11cdbd0_Self_68, field_60, 0x60);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_11cdcf0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_11cdcf0_Self_68;
struct Unk_11cdcf0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11cdcf0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11cdcf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11cdcf0_Self, field_68, 0x68);
struct Unk_11cdcf0_Self_68 {
    u64 _0[0xc];
    Unk_11cdcf0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11cdcf0_Self_68, field_60, 0x60);
struct Unk_11ce0b0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2420468 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x30];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2420468, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2420468, field_b0, 0xb0);
struct Unk_11ce0b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ce0b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ce0b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ce0b0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ce0b0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ce0b0_Self_68;
struct Unk_11ce0b0_Self_80;
struct Unk_11ce0b0_Self_88;
struct Unk_11ce0b0_Self_90;
struct Unk_11ce0b0_Self_98;
struct Unk_11ce0b0_Self_a0;
struct Unk_11ce0b0_Self {
    u64 _0[0xd];
    Unk_11ce0b0_Self_68* field_68;
    u8 _70[0x10];
    Unk_11ce0b0_Self_80* field_80;
    Unk_11ce0b0_Self_88* field_88;
    Unk_11ce0b0_Self_90* field_90;
    Unk_11ce0b0_Self_98* field_98;
    Unk_11ce0b0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self, field_a0, 0xa0);
struct Unk_11ce0b0_Self_68 {
    u64 _0[0xc];
    Unk_11ce0b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_68, field_60, 0x60);
struct Unk_11ce0b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_80, field_48, 0x48);
struct Unk_11ce0b0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_88, field_48, 0x48);
struct Unk_11ce0b0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_90, field_48, 0x48);
struct Unk_11ce0b0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_98, field_48, 0x48);
struct Unk_11ce0b0_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ce0b0_Self_a0, field_48, 0x48);
struct Unk_11ce0b0_S0 {
    u64 _0[0x1];
};
struct Unk_11cf310_Result;
struct Unk_11cf310_Arg1_0 {
    virtual Unk_11cf310_Result* vf0(u32);
};
struct Unk_11cf310_Self {
    u8 _0[0x75];
    u8 field_75;
    u8 _76[0x2];
    f32 field_78;
    f32 field_7c;
    u8 field_80;
    u8 _81[0xbf];
    u8 field_140;
    u8 _141[0xbf];
    u8 field_200;
};
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11cf310_Self, field_200, 0x200);
struct Unk_11cf310_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11cf310_Result, field_8, 0x8);
struct Unk_11cf660_Result;
struct Unk_11cf660_Arg1_0 {
    virtual Unk_11cf660_Result* vf0(u32);
};
struct Unk_11cf660_Self {
    u8 _0[0x2d];
    u8 field_2d;
    u8 _2e[0x2];
    f32 field_30;
    f32 field_34;
    u8 field_38;
    u8 _39[0xbf];
    u8 field_f8;
    u8 _f9[0xbf];
    u8 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11cf660_Self, field_1b8, 0x1b8);
struct Unk_11cf660_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11cf660_Result, field_8, 0x8);
struct Unk_11d18a0_Self {
    u32 _0[0x33];
    f32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_11d18a0_Self, field_cc, 0xcc);
struct Unk_11d18c0_Self {
    u32 _0[0x33];
    f32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_11d18c0_Self, field_cc, 0xcc);
struct Unk_11d2180_Result;
struct Unk_11d2180_Arg1_0 {
    virtual Unk_11d2180_Result* vf0(u32);
};
struct Unk_11d2180_Self {
    u8 _0[0x75];
    u8 field_75;
    u8 _76[0x2];
    f32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_11d2180_Self, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_11d2180_Self, field_78, 0x78);
struct Unk_11d2180_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11d2180_Result, field_8, 0x8);
struct Unk_11d2370_Result;
struct Unk_11d2370_Arg1_0 {
    virtual Unk_11d2370_Result* vf0(u32);
};
struct Unk_11d2370_Self {
    u8 _0[0x2d];
    u8 field_2d;
    u8 _2e[0x2];
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_11d2370_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_11d2370_Self, field_30, 0x30);
struct Unk_11d2370_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11d2370_Result, field_8, 0x8);
struct Unk_11d8f30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_11d8f30_Self_68;
struct Unk_11d8f30_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    Unk_11d8f30_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d8f30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d8f30_Self, field_68, 0x68);
struct Unk_11d8f30_Self_68 {
    u64 _0[0xc];
    Unk_11d8f30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d8f30_Self_68, field_60, 0x60);
struct Unk_11d8f30_S0 {
    u64 _0[0x1];
};
struct Unk_11d9060_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d9060_Self_80;
struct Unk_11d9060_Self {
    u64 _0[0x10];
    Unk_11d9060_Self_80* field_80;
    Unk_11d9060_Self_80* field_88;
    Unk_11d9060_Self_80* field_90;
    Unk_11d9060_Self_80* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11d9060_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11d9060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11d9060_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d9060_Self, field_98, 0x98);
struct Unk_11d9060_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d9060_Self_80, field_48, 0x48);
struct Unk_11d9060_S0 {
    u64 _0[0x1];
};
struct Unk_11dac90_Self_68;
struct Unk_11dac90_Self {
    u64 _0[0xd];
    Unk_11dac90_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    u64 field_88;
    u8 _90[0x4];
    s8 field_94;
    u8 field_95;
};
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_11dac90_Self, field_95, 0x95);
struct Unk_11dac90_Self_68_60 {
    virtual void* vf0();
};
struct Unk_2421620 {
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
    virtual void vf28(void*);
};
struct Unk_11dac90_S0 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11dac90_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11dac90_S0, field_b8, 0xb8);
struct Unk_11dac90_Self_68 {
    u64 _0[0xc];
    Unk_11dac90_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11dac90_Self_68, field_60, 0x60);
struct Unk_11dac90_S1 {
    u64 _0[0x1];
};
struct Unk_11e08b0_Result;
struct Unk_11e08b0_Arg1_0 {
    virtual Unk_11e08b0_Result* vf0(u32);
};
struct Unk_11e08b0_Self {
    u8 _0[0x75];
    u8 field_75;
    u8 _76[0xa];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x60];
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_11e08b0_Self, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_11e08b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e08b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11e08b0_Self, field_100, 0x100);
struct Unk_11e08b0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11e08b0_Result, field_8, 0x8);
struct Unk_11e0b30_Result;
struct Unk_11e0b30_Arg1_0 {
    virtual Unk_11e0b30_Result* vf0(u32);
};
struct Unk_11e0b30_Self {
    u8 _0[0x2d];
    u8 field_2d;
    u8 _2e[0xa];
    u64 field_38;
    u8 _40[0x18];
    u8 field_58[0x60];
    f32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_11e0b30_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_11e0b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11e0b30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0b30_Self, field_b8, 0xb8);
struct Unk_11e0b30_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11e0b30_Result, field_8, 0x8);
Unk_11cb6a0_Self_2b0* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void* Unk_68da30_call(const Unk_68da30*);
void Unk_11ce3b0(void*, void*, f32, f32);
void Unk_11ce4b0(void*);
void Unk_11cf9b0(void*, f32);
void Unk_11cfc10(void*);
void Unk_11cfeb0(void*);
void* Unk_12f6050(void*, void*, void*);
u64 Unk_11c9430(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71011cb6a0
void Unk_11cb6a0(void* a0, void* a1, void* a2) {
    Unk_11cb6a0_Self* self = static_cast<Unk_11cb6a0_Self*>(a0);
    Unk_11cb6a0_Self_2b0* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11cb6a0_Self_2b0_48*>(&r0->field_48)->vf2();
    }
    Unk_11cb6a0_Self_2b0* p0 = self->field_2b0;
    self->field_2b0 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11cb6a0_Self_2b0_48*>(&p0->field_48)->vf3();
    }
    Unk_68d630(self->field_2b0, a1);
    Unk_11cb6a0_Self_2b0* p1 = self->field_2b0;
    float32x4_t l0;
    l0 = float32x4_t{0.0f, 75.0f, 0.0f, 0.0f};
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(p1),
                   reinterpret_cast<const Unk_68d910_arg1*>(&l0));
}

// 0x71011cc950
void Unk_11cc950(void* a0, void* a1) {
    Unk_11cc950_Self* self = static_cast<Unk_11cc950_Self*>(a0);
    Unk_11cc950_Self_90** p1_ = static_cast<Unk_11cc950_Self_90**>(a1);
    Unk_11cc950_Self_90** p0;
    if (self->field_90 != nullptr) {
        if (self->field_98 != nullptr) {
            if (self->field_a0 != nullptr) {
                if (self->field_a8 != nullptr) {
                    return;
                }
                p0 = &self->field_a8;
            } else {
                p0 = &self->field_a0;
            }
        } else {
            p0 = &self->field_98;
        }
    } else {
        p0 = &self->field_90;
    }
    Unk_11cc950_Self_90* p1 = *p1_;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11cc950_Self_90_48*>(&p1->field_48)->vf2();
    }
    Unk_11cc950_Self_90* p2 = *p0;
    *p0 = p1;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11cc950_Self_90_48*>(&p2->field_48)->vf3();
}

// 0x71011cdbd0
Unk_23a19c8* Unk_11cdbd0(void* a0) {
    Unk_11cdbd0_Self* self = static_cast<Unk_11cdbd0_Self*>(a0);
    Unk_11cdbd0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11cdbd0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_23a19c8* r1 =
        Unk_New().Create<Unk_23a19c8>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_23a19c8>(r1)));
    return r1;
}

// 0x71011cdcf0
void* Unk_11cdcf0(void* a0) {
    Unk_11cdcf0_Self* self = static_cast<Unk_11cdcf0_Self*>(a0);
    Unk_11cdcf0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11cdcf0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    void* r1 = Unk_New().Unk_11cef40(self->field_8);
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
    return r1;
}

// 0x71011ce0b0
void Unk_11ce0b0(void* a0) {
    Unk_11ce0b0_Self* self = static_cast<Unk_11ce0b0_Self*>(a0);
    Unk_11ce0b0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11ce0b0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11ce0b0_S0 l0;
    Unk_2420468* r1 = Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0));
    Unk_11ce0b0_Self_80* p3 = self->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_80_48*>(&p3->field_48)->vf2();
    }
    void* r2 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p3));
    if (r2 != nullptr) {
        f32 v0 = r1->field_7c;
        f32 v2;
        f32 v3;
        if (v0 > 0.0f) {
            f32 v1 = r1->field_b0 / v0;
            v2 = 1.1f - v1;
            v3 = v1;
        } else {
            v2 = 1.1f;
            v3 = 0.0f;
        }
        Unk_11ce3b0(self, r2, v2, v3);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_80_48*>(&p3->field_48)->vf3();
    }
    Unk_11ce0b0_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_88_48*>(&p4->field_48)->vf2();
    }
    void* r3 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p4));
    if (r3 != nullptr) {
        f32 v4 = r1->field_7c;
        f32 v6;
        f32 v7;
        if (v4 > 0.0f) {
            f32 v5 = r1->field_b0 / v4;
            v6 = 1.1f - v5;
            v7 = v5;
        } else {
            v6 = 1.1f;
            v7 = 0.0f;
        }
        Unk_11ce3b0(self, r3, v6, v7);
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_88_48*>(&p4->field_48)->vf3();
    }
    Unk_11ce0b0_Self_90* p5 = self->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_90_48*>(&p5->field_48)->vf2();
    }
    void* r4 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p5));
    if (r4 != nullptr) {
        f32 v8 = r1->field_7c;
        f32 v10;
        f32 v11;
        if (v8 > 0.0f) {
            f32 v9 = r1->field_b0 / v8;
            v10 = 1.1f - v9;
            v11 = v9;
        } else {
            v10 = 1.1f;
            v11 = 0.0f;
        }
        Unk_11ce3b0(self, r4, v10, v11);
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_90_48*>(&p5->field_48)->vf3();
    }
    Unk_11ce0b0_Self_98* p6 = self->field_98;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_98_48*>(&p6->field_48)->vf2();
    }
    void* r5 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p6));
    if (r5 != nullptr) {
        f32 v12 = r1->field_7c;
        f32 v14;
        f32 v15;
        if (v12 > 0.0f) {
            f32 v13 = r1->field_b0 / v12;
            v14 = 1.1f - v13;
            v15 = v13;
        } else {
            v14 = 1.1f;
            v15 = 0.0f;
        }
        Unk_11ce3b0(self, r5, v14, v15);
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_98_48*>(&p6->field_48)->vf3();
    }
    Unk_11ce0b0_Self_a0* p7 = self->field_a0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_a0_48*>(&p7->field_48)->vf2();
    }
    void* r6 = Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(p7));
    if (r6 != nullptr) {
        f32 v16 = r1->field_7c;
        f32 v18;
        f32 v19;
        if (v16 > 0.0f) {
            f32 v17 = r1->field_b0 / v16;
            v18 = 1.1f - v17;
            v19 = v17;
        } else {
            v18 = 1.1f;
            v19 = 0.0f;
        }
        Unk_11ce3b0(self, r6, v18, v19);
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11ce0b0_Self_a0_48*>(&p7->field_48)->vf3();
    }
    Unk_11ce4b0(self);
}

// 0x71011cf310
void Unk_11cf310(void* a0, void* a1) {
    Unk_11cf310_Self* self = static_cast<Unk_11cf310_Self*>(a0);
    Unk_11cf310_Arg1_0** p1_ = static_cast<Unk_11cf310_Arg1_0**>(a1);
    if (self->field_75 == 0) {
        return;
    }
    f32 v0 = self->field_7c;
    f32 v1 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    if (v0 > 0.0f) {
        self->field_7c = self->field_7c - v1;
        return;
    }
    self->field_78 = v1;
    if (self->field_80 != 0) {
        Unk_11cf9b0(self, v1);
    }
    if (self->field_140 != 0) {
        Unk_11cfc10(self);
    }
    if (self->field_200 == 0) {
        return;
    }
    Unk_11cfeb0(self);
}

// 0x71011cf660
void Unk_11cf660(void* a0, void* a1) {
    Unk_11cf660_Self* self = static_cast<Unk_11cf660_Self*>(a0);
    Unk_11cf660_Arg1_0** p1_ = static_cast<Unk_11cf660_Arg1_0**>(a1);
    if (self->field_2d == 0) {
        return;
    }
    f32 v0 = self->field_34;
    f32 v1 = static_cast<f32>(static_cast<f64>((*p1_)->vf0(1)->field_8) / 1000000000.0);
    if (v0 > 0.0f) {
        self->field_34 = self->field_34 - v1;
        return;
    }
    void* p0 = reinterpret_cast<u8*>(self) - 0x48;
    self->field_30 = v1;
    if (self->field_38 != 0) {
        Unk_11cf9b0(p0, v1);
    }
    if (self->field_f8 != 0) {
        Unk_11cfc10(p0);
    }
    if (self->field_1b8 == 0) {
        return;
    }
    Unk_11cfeb0(p0);
}

// 0x71011d18a0
f32 Unk_11d18a0(void* a0) {
    Unk_11d18a0_Self* self = static_cast<Unk_11d18a0_Self*>(a0);
    f32 v0 = self->field_cc;
    return (Unk_Bits(v0) & 0x7fffffff) > 0x7f800000 ? 0.0f : v0;
}

// 0x71011d18c0
f32 Unk_11d18c0(void* a0) {
    Unk_11d18c0_Self* self = static_cast<Unk_11d18c0_Self*>(a0);
    f32 v0 = self->field_cc;
    if ((Unk_Bits(v0) & 0x7fffffff) > 0x7f800000) {
        return 0.0f;
    }
    return v0 / 34.361168f;
}

// 0x71011d2180
void Unk_11d2180(void* a0, void* a1) {
    Unk_11d2180_Self* self = static_cast<Unk_11d2180_Self*>(a0);
    Unk_11d2180_Arg1_0** p1_ = static_cast<Unk_11d2180_Arg1_0**>(a1);
    u8 v0 = self->field_75;
    if (v0 == 0) {
        return;
    }
    Unk_11d2180_Arg1_0* p0 = *p1_;
    s64 v1 = p0->vf0(1)->field_8;
    f64 v2 = static_cast<f64>(v1) / 1000000000.0;
    f32 v3 = self->field_78;
    self->field_78 = v3 + static_cast<f32>(v2);
}

// 0x71011d2370
void Unk_11d2370(void* a0, void* a1) {
    Unk_11d2370_Self* self = static_cast<Unk_11d2370_Self*>(a0);
    Unk_11d2370_Arg1_0** p1_ = static_cast<Unk_11d2370_Arg1_0**>(a1);
    u8 v0 = self->field_2d;
    if (v0 == 0) {
        return;
    }
    Unk_11d2370_Arg1_0* p0 = *p1_;
    s64 v1 = p0->vf0(1)->field_8;
    f64 v2 = static_cast<f64>(v1) / 1000000000.0;
    f32 v3 = self->field_30;
    self->field_30 = v3 + static_cast<f32>(v2);
}

// 0x71011d8f30
void* Unk_11d8f30(void* a0, void* a1) {
    Unk_11d8f30_Self* self = static_cast<Unk_11d8f30_Self*>(a0);
    Unk_11d8f30_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11d8f30_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11d8f30_S0 l0;
    void* r1 = Unk_12f6050(&l0, self->field_8, a1);
    Unk_5d99d0(static_cast<Unk_239a418*>(p2),
               Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<void>(r1)));
    return r1;
}

// 0x71011d9060
void Unk_11d9060(void* a0, void* a1) {
    Unk_11d9060_Self* self = static_cast<Unk_11d9060_Self*>(a0);
    Unk_11d9060_Self_80** p1_ = static_cast<Unk_11d9060_Self_80**>(a1);
    Unk_11d9060_S0 l0;
    if (Unk_11c9430(*p1_, &l0) == 0) {
        return;
    }
    Unk_11d9060_Self_80* p0 = self->field_80;
    Unk_11d9060_Self_80** p4;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11d9060_Self_80_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_11d9060_Self_80_48*>(&p0->field_48)->vf3();
        Unk_11d9060_Self_80* p1 = self->field_88;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_11d9060_Self_80_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_11d9060_Self_80_48*>(&p1->field_48)->vf3();
            Unk_11d9060_Self_80* p2 = self->field_90;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_11d9060_Self_80_48*>(&p2->field_48)->vf2();
                reinterpret_cast<Unk_11d9060_Self_80_48*>(&p2->field_48)->vf3();
                Unk_11d9060_Self_80* p3 = self->field_98;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_11d9060_Self_80_48*>(&p3->field_48)->vf2();
                    reinterpret_cast<Unk_11d9060_Self_80_48*>(&p3->field_48)->vf3();
                    nn::diag::detail::AbortImpl("", "", "", 0);
                }
                p4 = &self->field_98;
            } else {
                p4 = &self->field_90;
            }
        } else {
            p4 = &self->field_88;
        }
    } else {
        p4 = &self->field_80;
    }
    Unk_11d9060_Self_80* p5 = *p1_;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11d9060_Self_80_48*>(&p5->field_48)->vf2();
    }
    Unk_11d9060_Self_80* p6 = *p4;
    *p4 = p5;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11d9060_Self_80_48*>(&p6->field_48)->vf3();
}

// 0x71011dac90
void Unk_11dac90(void* a0) {
    Unk_11dac90_Self* self = static_cast<Unk_11dac90_Self*>(a0);
    Unk_11dac90_S0* p0 = reinterpret_cast<Unk_11dac90_S0*>(
        reinterpret_cast<Unk_Stride<0x18>*>(self) + self->field_94);
    u64 v0 = p0->field_b0;
    u64 v1 = p0->field_b8;
    void* p1 = &self->field_80;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8e) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xbe);
    self->field_95 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = v0;
    self->field_88 = v1;
    self->field_80 = 0;
    self->field_84 = 4;
    Unk_11dac90_Self_68* p2 = self->field_68;
    void* p4;
    if (p2 != nullptr) {
        Unk_11dac90_Self_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<u8*>(p3) - 0x50;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_11dac90_S1 l0;
    Unk_2421620* r1 = Unk_59bee0<Unk_2421620>(static_cast<Unk_27771c8*>(p4),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421620>*>(&l0));
    r1->vf28(p1);
}

// 0x71011e08b0
void Unk_11e08b0(void* a0, void* a1) {
    Unk_11e08b0_Self* self = static_cast<Unk_11e08b0_Self*>(a0);
    Unk_11e08b0_Arg1_0** p1_ = static_cast<Unk_11e08b0_Arg1_0**>(a1);
    if (self->field_75 == 0) {
        return;
    }
    s64 v0 = (*p1_)->vf0(1)->field_8;
    f64 v1 = static_cast<f64>(v0) / -1000000000.0;
    f32 v2 = self->field_100;
    f32 v3 = v2 + static_cast<f32>(v1);
    self->field_100 = v3;
    if (!(v3 <= 0.0f)) {
        return;
    }
    u64 v4 = self->field_80;
    self->field_100 = 0;
    self->field_75 = 0;
    if (v4 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, f32, f32)>(v4)(self->field_a0, v3, v2);
}

// 0x71011e0b30
void Unk_11e0b30(void* a0, void* a1) {
    Unk_11e0b30_Self* self = static_cast<Unk_11e0b30_Self*>(a0);
    Unk_11e0b30_Arg1_0** p1_ = static_cast<Unk_11e0b30_Arg1_0**>(a1);
    if (self->field_2d == 0) {
        return;
    }
    s64 v0 = (*p1_)->vf0(1)->field_8;
    f64 v1 = static_cast<f64>(v0) / -1000000000.0;
    f32 v2 = self->field_b8;
    f32 v3 = v2 + static_cast<f32>(v1);
    self->field_b8 = v3;
    if (!(v3 <= 0.0f)) {
        return;
    }
    u64 v4 = self->field_38;
    self->field_b8 = 0;
    self->field_2d = 0;
    if (v4 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, f32, f32)>(v4)(self->field_58, v3, v2);
}
