// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_dca990_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_dca990_Return_0 {
    u64 _0[0x1];
    Unk_dca990_Self* field_8;
    u64 field_10;
    u8 _18[0x10];
    u8 field_28[0x88];
    u8 field_b0[0x80];
    u64 field_130;
    u64 field_138;
    u8 field_140[0xe0];
    u64 field_220;
    Unk_dca990_Return_0* field_228;
    u64 field_230;
};
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_dca990_Return_0, field_230, 0x230);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_dca990_Return {
    Unk_dca990_Return_0* field_0;
    Unk_dca990_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_dca990_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dca990_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dca990_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dca990_Return, field_18, 0x18);
struct Unk_23f06c0 {
    virtual ~Unk_23f06c0();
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
    Unk_23f06c0() {}
};
struct Unk_23dba78 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba78() {}
};
struct Unk_dcd370_Local18_0;
struct Unk_dcd370_Local18 {
    Unk_dcd370_Local18() {}
    Unk_dcd370_Local18(const Unk_dcd370_Local18&);
    Unk_dcd370_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcd370_Local18, field_0, 0x0);
struct Unk_dcd370_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcd370_Local18_0_68 {
    u64 _0[0xeb];
    u32 field_758;
};
PKMN_OFFSET_ASSERT(Unk_dcd370_Local18_0_68, field_758, 0x758);
struct Unk_dcd370_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_dcd370_Local18_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_dcd370_Local18_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcd370_Local18_0, field_68, 0x68);
extern u32 Unk_2771620;
void Unk_e81d70(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_dcd370_Local18 Unk_dcaa80();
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

// 0x7100dca990
Unk_dca990_Return Unk_dca990(void* a0) {
    Unk_dca990_Self* self = static_cast<Unk_dca990_Self*>(a0);
    Unk_dca990_Return result;
    void* r0 = self->vf2(0x240, 0x10);
    Unk_dca990_Return_0* r1;
    {
        Unk_2771620_Scope s0(self);
        r1 = reinterpret_cast<Unk_dca990_Return_0*>(new (r0) Unk_23f06c0);
        r1->field_8 = self;
        r1->field_10 = 0;
        memset(r1->field_b0, 0, 0x20);
        memset(r1->field_28, 0, 0x28);
        new (reinterpret_cast<u8*>(r1) + 0x20) Unk_23dba78;
        r1->field_130 = 0;
        r1->field_138 = 0;
        new (reinterpret_cast<Unk_23f2df0_1e0*>(r1->field_140)) Unk_23f2df0_1e0();
        r1->field_220 = 0;
        r1->field_228 = r1;
        r1->field_230 = 0;
        Unk_e81d70(reinterpret_cast<Unk_23f2df0_1e0*>(r1->field_140));
    }
    result.field_0 = r1;
    result.field_8 = self;
    result.field_10 = 0x240;
    result.field_18 = 0x10;
    return result;
}

// 0x7100dcd370
u32 Unk_dcd370() {
    Unk_dcd370_Local18_0* p0;
    {
        Unk_dcd370_Local18 l0 = Unk_dcaa80();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_dcd370_Local18_0_48*>(&p0->field_48)->vf3();
    Unk_dcd370_Local18 l1 = Unk_dcaa80();
    Unk_dcd370_Local18_0* p1 = l1.field_0;
    u32 v0 = p1->field_68->field_758;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dcd370_Local18_0_48*>(&p1->field_48)->vf3();
        l1.field_0 = nullptr;
        return v0;
    }
    return v0;
}
