// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_eb8930_Params;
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
struct Unk_b31ea0_Self_70;
struct Unk_b31ea0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_b31ea0_Self_70* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
    Unk_b31ea0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_b31ea0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b31ea0_Self_60;
struct Unk_b31ea0_Self_68;
struct Unk_23f6218;
struct Unk_b31ea0_Self {
    u64 _0[0xc];
    Unk_b31ea0_Self_60* field_60;
    Unk_b31ea0_Self_68* field_68;
    Unk_b31ea0_Self_70* field_70;
    u8 _78[0x8];
    Unk_23f6218* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self, field_88, 0x88);
struct Unk_b31ea0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    void* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self_60_60, field_4f8, 0x4f8);
struct Unk_b31ea0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b31ea0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_b31ea0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b31ea0_Self_80_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_b31ea0_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_b31ea0_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_b31ea0_Self_60 {
    u64 _0[0xc];
    Unk_b31ea0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self_60, field_60, 0x60);
struct Unk_b31ea0_Self_68 {
    u64 _0[0xc];
    Unk_b31ea0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self_68, field_60, 0x60);
struct Unk_b31ea0_S1;
struct Unk_b31ea0_S0 {
    u64 _0[0xc];
    Unk_b31ea0_S1* field_60;
    Unk_b31ea0_Self_70* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b31ea0_S0, field_68, 0x68);
struct Unk_b31ea0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self_70, field_48, 0x48);
struct Unk_b31ea0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Local50_18, field_48, 0x48);
struct Unk_b31ea0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_S1, field_48, 0x48);
struct Unk_b31ea0_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_b31ea0_Self_80_5d0, field_60, 0x60);
struct Unk_23cee40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_23f6218* Unk_b31900(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u8 Unk_1f23088 __attribute__((visibility("hidden")));

// 0x7100b31ea0
void Unk_b31ea0(void* a0) {
    Unk_b31ea0_Self* self = static_cast<Unk_b31ea0_Self*>(a0);
    Unk_d0c0_String l0("StateConnect");
    Unk_b31ea0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b31ea0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_b31ea0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    void* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_b31ea0_Self_70*>(0x8ddd04c5cee75190);
    *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l0) + 0x8) = "ViewSystemMessage";
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0x11;
    l0.field_18 = nullptr;
    Unk_23f6218* r1 = Unk_b31900(p5, &l0);
    Unk_b31ea0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_b31ea0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_b31ea0_Self_68* p7 = self->field_68;
    Unk_b31ea0_S0* p9;
    if (p7 != nullptr) {
        Unk_b31ea0_Self_68_60* p8 = p7->field_60;
        if (p8 != nullptr) {
            void* r2 = p8->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_23cee40::Unk_GetType())) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_b31ea0_S0*>(reinterpret_cast<u64>(p8) - 0x50);
            }
        } else {
            p9 = nullptr;
        }
    } else {
        p9 = nullptr;
    }
    {
        Unk_239a418_Ref<Unk_b31ea0_Self_70> p10(
            reinterpret_cast<const Unk_239a418_Ref<Unk_b31ea0_Self_70>&>(p9->field_68));
        Unk_239a418_Ref<Unk_b31ea0_S1> p11(
            reinterpret_cast<const Unk_239a418_Ref<Unk_b31ea0_S1>&>(p9->field_60));
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p11.m_ptr), reinterpret_cast<u64*>(&Unk_1f23088),
                   reinterpret_cast<Unk_239a418*>(p10.m_ptr));
        *reinterpret_cast<const char**>(reinterpret_cast<u8*>(&l0) + 0x8) = nullptr;
        l0.field_12 = false;
        l0.field_10 = 0;
        l0.field_0 = p10.m_ptr;
        l0.field_8 = 0;
        self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
        reinterpret_cast<Unk_b31ea0_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)->vf1(1);
    }
    memset(self->field_88, 0, 0xc);
}
