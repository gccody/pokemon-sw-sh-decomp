// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5cfaf0_Name;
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_b864e0_Self_60;
struct Unk_b864e0_Self_78;
struct Unk_b864e0_Arg1;
struct Unk_23d1d38 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23d1d38(void*, void*, u64);
    Unk_b864e0_Self_60* field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    struct {
        Unk_b864e0_Self_78* field_78;
        Unk_Deleter<Unk_b864e0_Arg1*> field_80;
    };
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d1d38, field_98, 0x98);
struct Unk_b864e0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_b864e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b864e0_Self_78_8;
struct Unk_b864e0_Self_78 {
    u64 _0[0x1];
    Unk_b864e0_Self_78_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b864e0_Self_78, field_8, 0x8);
struct Unk_b864e0_Self_78_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b864e0_Local60_18;
struct Unk_b864e0_Local60 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_b864e0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b864e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b864e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b864e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b864e0_Local60, field_18, 0x18);
struct Unk_b864e0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b864e0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b864e0_Self_60, field_48, 0x48);
struct Unk_b864e0_Self_78_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b864e0_Self_78_8, field_48, 0x48);
struct Unk_b864e0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b864e0_Local60_18, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158();
};
extern u32 Unk_2771620;
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_793d10(Unk_23a8158*, const Unk_5cfaf0_Name&);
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
inline Unk_23a8158::Unk_23a8158() {}

// 0x7100b864e0
Unk_23d1d38::Unk_23d1d38(void* a0, void* a1, u64 a2) : Unk_239a418() {
    Unk_b864e0_Arg1* p1_ = static_cast<Unk_b864e0_Arg1*>(a0);
    Unk_b864e0_Self_60** p2_ = static_cast<Unk_b864e0_Self_60**>(a1);
    Unk_b864e0_Self_60* p0 = *p2_;
    field_60 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b864e0_Self_60_48*>(&p0->field_48)->vf2();
    }
    field_68 = a2;
    field_70 = false;
    field_78 = nullptr;
    field_80.field_0 = nullptr;
    field_80.field_8 = 0;
    field_80.field_10 = 0;
    void* r0 = p1_->vf2(0x10, 8);
    {
        Unk_2771620_Scope s0(p1_);
        new (r0) Unk_23a8158();
        static_cast<Unk_b864e0_Self_78*>(r0)->field_8 = nullptr;
    }
    Unk_b864e0_Self_78* p1 = field_78;
    field_78 = static_cast<Unk_b864e0_Self_78*>(r0);
    if (p1 != nullptr) {
        Unk_b864e0_Self_78_8* p2 = p1->field_8;
        new (p1) Unk_23a8158;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_b864e0_Self_78_8_48*>(&p2->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        field_80.field_0->vf3(p1, field_80.field_8, field_80.field_10);
    }
    field_80 = Unk_Deleter<Unk_b864e0_Arg1*>{p1_, 0x10, 8};
    snprintf(reinterpret_cast<char*>(field_98), 0x10, "AnmSnd%08x",
             static_cast<u32>(reinterpret_cast<u64>(this)));
    Unk_b864e0_Self_78* p3 = field_78;
    Unk_b864e0_Local60 l0;
    l0.field_0 = Unk_Hash(reinterpret_cast<const char*>(field_98));
    l0.field_8 = field_98;
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_793d10(reinterpret_cast<Unk_23a8158*>(p3), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_b864e0_Local60_18* p4 = l0.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b864e0_Local60_18_48*>(&p4->field_48)->vf3();
    l0.field_18 = nullptr;
}
