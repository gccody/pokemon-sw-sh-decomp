// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_672950_Object;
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
struct Unk_1119f30_Local28_0_50 {
    virtual void* vf0();
};
struct Unk_1119f30_S0 {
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
    virtual void vf16(u64);
};
struct Unk_1119f30_Self {
    u64 _0[0x24];
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_1119f30_Self, field_120, 0x120);
struct Unk_1119f30_Local28_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1119f30_Local28_0, field_50, 0x50);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_111b550_Return_0;
struct Unk_111b550_Return {
    Unk_111b550_Return() {}
    Unk_111b550_Return(const Unk_111b550_Return&);
    Unk_111b550_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_111b550_Return, field_0, 0x0);
struct Unk_111b550_Return_0 {
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_111b550_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_111b550_Return_0, field_88, 0x88);
struct Unk_111b550_Self {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_111b550_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111b550_Self, field_8, 0x8);
struct Unk_111ea30_Local28;
struct Unk_111ea30_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_111ea30_Local28 vf2();
};
struct Unk_111ea30_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_111ea30_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_111ea30_Self {
    u64 _0[0x59];
    Unk_111ea30_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Self, field_2c8, 0x2c8);
struct Unk_111ea30_Local28_0;
struct Unk_111ea30_Local28 {
    Unk_111ea30_Local28() {}
    Unk_111ea30_Local28(const Unk_111ea30_Local28&);
    Unk_111ea30_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Local28, field_0, 0x0);
struct Unk_111ea30_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_111ea30_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_111ea30_Local28_0, field_60, 0x60);
struct Unk_23f4318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }
};
u32 Unk_672950(Unk_672950_Object*);
Unk_239a418_Ref<Unk_1119f30_Local28_0> Unk_672980(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
// 0x710111b770 (src/contents/pokecamp/source/Unk_113e530.h)
class Unk_2418ee0;
class Unk_239a418_Allocator;
template <class T, class... Args>
Unk_239a418_Ref<T> Unk_113edb0(Unk_239a418_Allocator* allocator, Args&&... args);
void Unk_111b170(u64, u32, u64, u64);

// 0x7101119f30
void Unk_1119f30(void* a0) {
    Unk_1119f30_Self* self = static_cast<Unk_1119f30_Self*>(a0);
    if (Unk_672950(reinterpret_cast<Unk_672950_Object*>(self)) != 2) {
        return;
    }
    Unk_239a418_Ref<Unk_1119f30_Local28_0> l0 = Unk_672980(reinterpret_cast<u64>(self));
    Unk_1119f30_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_1119f30_Local28_0_50* p1 = reinterpret_cast<Unk_1119f30_Local28_0_50*>(&p0->field_50);
    void* r0 = p1->vf0();
    Unk_1119f30_S0* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f41d0::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<Unk_1119f30_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
    }
    p2->vf16(self->field_120);
}

// 0x710111b550
Unk_111b550_Return Unk_111b550(void* a0, u64 a1) {
    Unk_111b550_Self* self = static_cast<Unk_111b550_Self*>(a0);
    Unk_111b550_Return result;
    if (a1 != 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418_Ref<Unk_2418ee0> (*make)(Unk_239a418_Allocator*) = Unk_113edb0;
    new (&result)
        Unk_111b550_Return(reinterpret_cast<Unk_111b550_Return (*)(void*)>(make)(self->field_0));
    result.field_0->field_80 = self->field_0;
    result.field_0->field_88 = self->field_8;
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0, 0, 0x1200000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 1, 1, 0xc80000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 2, 1, 0x2400000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 3, 1, 0x2400000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 4, 1, 0x2400000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 5, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 6, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 7, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 8, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 9, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xa, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xb, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xc, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xd, 1, 0xe00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xe, 0, 0x1b00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0xf, 0, 0xa00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0x10, 0, 0x1200000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0x11, 0, 0x2c00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0x14, 0, 0x1480000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0x12, 0, 0xa00000);
    Unk_111b170(reinterpret_cast<u64>(result.field_0), 0x13, 1, 0x800000);
    return result;
}

// 0x710111ea30
u64 Unk_111ea30(void* a0) {
    Unk_111ea30_Self* self = static_cast<Unk_111ea30_Self*>(a0);
    Unk_111ea30_Local28 l0 = self->field_2c8->vf2();
    Unk_111ea30_Local28_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_111ea30_Local28_0_60* p1 = p0->field_60;
    u64 v0;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
            v0 = 0;
        } else {
            v0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        v0 = 0;
    }
    reinterpret_cast<Unk_111ea30_Local28_0_48*>(&p0->field_48)->vf3();
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return v0;
}
