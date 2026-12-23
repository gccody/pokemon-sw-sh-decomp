// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <stdlib.h>

struct Unk_17e9010_Result;
struct Unk_f3d800;
struct Unk_f491c0_View;
template <typename> struct Unk_239a418_Ref;
namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f47b30_Self_8;
struct Unk_f47920_Self_68;
struct Unk_f47920_Self_c8;
struct Unk_f47b30_Self_e8;
struct Unk_f47b30_Self_f0;
struct Unk_23fda38 {
    void Unk_f47920();
    void vf16(void*, u64);
    u64 _0[0x1];
    Unk_f47b30_Self_8* field_8;
    u8 _10[0x58];
    Unk_f47920_Self_68* field_68;
    u8 _70[0x50];
    void* field_c0;
    Unk_f47920_Self_c8* field_c8;
    u64 field_d0;
    u8 _d8[0x10];
    Unk_f47b30_Self_e8* field_e8;
    Unk_f47b30_Self_f0* field_f0;
    u8 _f8[0x10];
    u8 field_108;
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_23fda38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23fda38, field_109, 0x109);
struct Unk_f47920_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f47920_Self_c8_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f47920_Self_68 {
    u64 _0[0xc];
    Unk_f47920_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_68, field_60, 0x60);
struct Unk_f47920_Self_c8_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8_5d0, field_60, 0x60);
struct Unk_f47920_Self_c8 {
    u64 _0[0xba];
    Unk_f47920_Self_c8_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f47920_Self_c8, field_5d0, 0x5d0);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_f47b30_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_f47b30_Self_f0_60 {
    virtual void* vf0();
};
struct Unk_f47b30_Self_e8 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_e8, field_2a0, 0x2a0);
struct Unk_f47b30_Arg1_18 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1_18, field_10, 0x10);
struct Unk_f47b30_Self_f0 {
    u64 _0[0xc];
    Unk_f47b30_Self_f0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Self_f0, field_60, 0x60);
struct Unk_f47b30_Arg1 {
    u64 _0[0x3];
    Unk_f47b30_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f47b30_Arg1, field_18, 0x18);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d39b8 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
    return &type;
}
};
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
bool Unk_eb8e80(u64);
void Unk_eb8a80(void*, u32);
void Unk_eb8a30(void*, u32);
void Unk_f49830(Unk_f491c0_View*, bool);
extern u32 Unk_2771620;
void Unk_6d7ac0(u64, u64, bool);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_bb4330(void*, void*);
namespace nn { namespace os { Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot); }}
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

// 0x7100f47920
void Unk_23fda38::Unk_f47920() {
    Unk_f47920_Self_68* p0 = field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f47920_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fd658::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p2), 3);
    if (!Unk_eb8e80(reinterpret_cast<u64>(field_c8))) {
        reinterpret_cast<Unk_f47920_Self_c8_5d0_60*>(&field_c8->field_5d0->field_60)->vf1(0);
        u8 v0 = field_108;
        Unk_f47920_Self_c8* p3 = field_c8;
        if (v0 != 0) {
            Unk_eb8a80(p3, 1);
        } else {
            Unk_eb8a30(p3, 1);
        }
        field_109 = 1;
    }
    Unk_f49830(static_cast<Unk_f491c0_View*>(field_c0), false);
    field_d0 = 2;
}

// 0x7100f47b30
void Unk_23fda38::vf16(void* a0, u64 a1) {
    Unk_f47b30_Arg1* p1_ = static_cast<Unk_f47b30_Arg1*>(a0);
    Unk_f47b30_Self_e8* p0 = field_e8;
    if (p0 == nullptr) {
        return;
    }
    Unk_6d7ac0(p0->field_2a0, a1, true);
    Unk_f47b30_Self_8* p1 = field_8;
    void* r0 = p1->vf2(0x2944, 1);
    {
        Unk_2771620_Scope s0(p1);
        memset(r0, 0, 0x2944);
    }
    Unk_f47b30_Arg1_18* p2 = p1_->field_18;
    u8 v0 = p2->field_0;
    void* p3;
    u64 v1;
    if (!(v0 & 1)) {
        p3 = p2->field_1;
        v1 = static_cast<u64>(v0) >> 1;
    } else {
        u64 v2 = p2->field_8;
        void* p4 = p2->field_10;
        p3 = p4;
        v1 = v2;
    }
    memcpy(r0, static_cast<const void*>(p3), v1);
    Unk_f47b30_Self_f0* p5 = field_f0;
    if (p5 != nullptr) {
        Unk_f47b30_Self_f0_60* p6 = p5->field_60;
        if (p6 != nullptr) {
            void* r1 = p6->vf0();
            Unk_239a418_Type* p7 = Unk_23d39b8::Unk_GetType();
            if (r1 != nullptr) {
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p7)) {
                    Unk_bb4330(reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50), r0);
                }
                if (r0 == nullptr) {
                    return;
                }
            }
        }
    }
    p1->vf3(r0, 0x2944, 1);
}
