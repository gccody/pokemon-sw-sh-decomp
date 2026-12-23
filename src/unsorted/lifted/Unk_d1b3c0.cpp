// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d1b3c0_Self_70;
struct Unk_d1b3c0_Self {
    u64 _0[0xe];
    Unk_d1b3c0_Self_70* field_70;
    Unk_d1b3c0_Self_70* field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self, field_80, 0x80);
struct Unk_d1b3c0_Self_70_408_0_60 {
    virtual void* vf0();
};
struct Unk_d1b3c0_Self_70_408_0;
struct Unk_d1b3c0_Self_70 {
    u64 _0[0x81];
    Unk_d1b3c0_Self_70_408_0** field_408;
    Unk_d1b3c0_Self_70_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self_70, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self_70, field_410, 0x410);
struct Unk_d1b3c0_Self_70_408_0 {
    u64 _0[0xc];
    Unk_d1b3c0_Self_70_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d1b3c0_Self_70_408_0, field_60, 0x60);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d1b460_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1b460_Self_88;
struct Unk_d1b460_Self {
    u64 _0[0x11];
    Unk_d1b460_Self_88* field_88;
    u32 field_90;
    u32 field_94;
    u32 field_98;
    u8 field_9c;
    u8 field_9d;
    u8 _9e[0x32];
    u32 field_d0;
    u8 field_d4;
    u8 _d5[0x7];
    u32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_d1b460_Self, field_dc, 0xdc);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d1b460_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_S0, field_1a0, 0x1a0);
struct Unk_d1b460_Arg1 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u8 _10[0x4];
    u32 field_14;
    u32 field_18;
    u8 field_1c;
    u8 field_1d;
    u8 _1e[0x2];
    u32 field_20;
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d1b460_Arg1, field_24, 0x24);
struct Unk_d1b460_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_S1, field_10, 0x10);
struct Unk_d1b460_Local38 {
    Unk_d1b460_Local38() {}
    Unk_d1b460_Local38(const Unk_d1b460_Local38&);
    Unk_d1b460_Self_88* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_Local38, field_0, 0x0);
struct Unk_d1b460_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1b460_Self_88, field_48, 0x48);
struct Unk_d1b580_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x37];
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_d1b580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1b580_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1b580_Self, field_9c, 0x9c);
struct Unk_d1b580_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d1b580_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d1b580_Return, field_8, 0x8);
struct Unk_d1b8d0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_d1b8d0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x5];
    u8 field_69;
    bool field_6a;
    u8 _6b[0x5];
    Unk_d1b8d0_Self_70* field_70;
    u8 _78[0x25];
    u8 field_9d;
};
PKMN_OFFSET_ASSERT(Unk_d1b8d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d1b8d0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d1b8d0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d1b8d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d1b8d0_Self, field_9d, 0x9d);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_d1d920(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
bool Unk_d24480(void*);
bool Unk_d23d00(void*, u32);
bool Unk_d237f0(void*, void*);
extern u8 Unk_27dca88;

// 0x7100d1b3c0
void Unk_d1b3c0(void* a0) {
    Unk_d1b3c0_Self* self = static_cast<Unk_d1b3c0_Self*>(a0);
    Unk_d1b3c0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_78 = p0;
    Unk_d1b3c0_Self_70_408_0** p1 = p0->field_408;
    if (p1 != p0->field_410) {
        Unk_d1b3c0_Self_70_408_0* p2 = *p1;
        if (p2 != nullptr) {
            Unk_d1b3c0_Self_70_408_0_60* p3 = p2->field_60;
            if (p3 != nullptr) {
                void* r0 = p3->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                               static_cast<Unk_239a418_Type*>(r1))) {
                    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
                    return;
                }
            }
        }
    }
    self->field_80 = 0;
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100d1b460
bool Unk_d1b460(void* a0, void* a1) {
    Unk_d1b460_Self* self = static_cast<Unk_d1b460_Self*>(a0);
    Unk_d1b460_Arg1* p1_ = static_cast<Unk_d1b460_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        if (Unk_d1d920(p4->vf0()) &&
            reinterpret_cast<Unk_d1b460_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                p1_->field_0) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    Unk_d1b460_Local38 l0 = reinterpret_cast<Unk_d1b460_Local38 (*)(void*)>(
        (*reinterpret_cast<Unk_d1b460_S1**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d1b460_Self_88* p5 = self->field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d1b460_Self_88_48*>(&p5->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->field_88 = l0.field_0;
    self->field_90 = p1_->field_8;
    self->field_94 = p1_->field_c;
    self->field_98 = p1_->field_14;
    self->field_d0 = p1_->field_18;
    self->field_9c = p1_->field_1c;
    self->field_9d = p1_->field_1d;
    self->field_d4 = p1_->field_24;
    self->field_dc = p1_->field_20;
    return true;
}

// 0x7100d1b580
Unk_d1b580_Return Unk_d1b580(void* a0) {
    Unk_d1b580_Self* self = static_cast<Unk_d1b580_Self*>(a0);
    u8 v0 = self->field_60;
    u32 v1 = self->field_98;
    u8 v2 = self->field_9c;
    return {(static_cast<u64>(v1) & 0xffffff00ffffffff |
             static_cast<u64>(static_cast<u8>(static_cast<u64>(v0))) << 0x20) &
                    0xffff00ffffffffff |
                static_cast<u64>(static_cast<u8>(static_cast<u64>(v2))) << 0x28,
            0};
}

// 0x7100d1b8d0
void Unk_d1b8d0(void* a0) {
    Unk_d1b8d0_Self* self = static_cast<Unk_d1b8d0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = self->field_70->vf2();
    bool r0;
    {
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        r0 = Unk_d24480(&l1);
    }
    if (r0) {
        bool v0;
        {
            Unk_239a418_Ref<void> l2((l0.m_ptr));
            if (!Unk_d23d00(&l2, 0)) {
                bool r1;
                {
                    Unk_239a418_Ref<void> l3((l0.m_ptr));
                    r1 = Unk_d237f0(&l3, &Unk_27dca88);
                }
                v0 = r1;
            } else {
                v0 = false;
            }
        }
        if (!v0) {
            return;
        }
    } else {
        bool r2;
        {
            Unk_239a418_Ref<void> l4((l0.m_ptr));
            r2 = Unk_d23d00(&l4, 0);
        }
        if (r2) {
            return;
        }
    }
    self->field_60 = 5;
    self->field_6a = false;
    if (self->field_9d != 0) {
        self->field_69 = 1;
        return;
    }
}
