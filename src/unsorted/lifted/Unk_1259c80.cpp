// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1263050;
struct Unk_1263060;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_5e26a0(Unk_239a418*);
struct Unk_Loaded;
struct Unk_LoadedHolder {
    void* field_0;
    Unk_Loaded* field_8;
    u64 field_10;
    u64 _18[0xf];
    u64 field_90;
};
template <class T>
struct Unk_As {
    typedef T Type;
};
template <bool Wait, class R, class... P>
inline bool Unk_Load(void* holder,
                     R (*load)(void*, P...),
                     void*& loader,
                     typename Unk_As<P>::Type... args) {
    Unk_LoadedHolder* self = static_cast<Unk_LoadedHolder*>(holder);
    R object = load(loader, static_cast<typename Unk_As<P>::Type>(args)...);
    if (self->field_8 != nullptr) {
        Unk_CountOf(self->field_8)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = reinterpret_cast<Unk_Loaded*>(object.field_0);
    if (Unk_Loaded* ptr = self->field_8) {
        Unk_CountOf(ptr)->vf2();
        if (self->field_10 != 0 || self->field_90 != 0)
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(ptr), self, true);
        if (Wait)
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(ptr));
        Unk_CountOf(ptr)->vf3();
        return true;
    }
    return false;
}
struct Unk_1259c80_Local98_0;
struct Unk_1259c80_Local98_18;
struct Unk_1259c80_Local98_20;
struct Unk_1259c80_Local98 {
    Unk_1259c80_Local98_0* field_0;
    const char* field_8;
    const char* field_10;
    Unk_1259c80_Local98_18* field_18;
    Unk_1259c80_Local98_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98, field_28, 0x28);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2427c48;
struct Unk_1259c80_Local98_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1259c80_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
struct Unk_2427f68 {
    virtual void vf0();
    Unk_2427f68(Unk_239a418_Allocator*);
};
struct Unk_1259c80_Self_68;
struct Unk_67be60;
struct Unk_1259c80_Self {
    u64 _0[0x1];
    Unk_1259c80_Self_8* field_8;
    u8 _10[0x58];
    Unk_1259c80_Self_68* field_68;
    u8 _70[0x20];
    Unk_2427f68* field_90;
    Unk_Deleter<Unk_1259c80_Self_8*> field_98;
    u8 field_b0[0x550];
    Unk_67be60* field_600;
    u8 _608[0x10];
    Unk_67be60* field_618;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self, field_618, 0x618);
struct Unk_1259c80_Localb8;
struct Unk_5cfad0_Literal {
    Unk_1259c80_Localb8 Unk_5cfad0() const;
};
struct Unk_1259c80_Localb8_18;
struct Unk_1259c80_Localb8 {
    u64 _0[0x3];
    Unk_1259c80_Localb8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Localb8, field_18, 0x18);
struct Unk_1259c80_Local68_0;
struct Unk_1259c80_Local68 {
    Unk_1259c80_Local68() {}
    Unk_1259c80_Local68(const Unk_1259c80_Local68&);
    Unk_1259c80_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local68, field_0, 0x0);
struct Unk_1259c80_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1259c80_Self_b0 {
    u64 _0[0x1];
    Unk_1259c80_Local68_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
    u8 _98[0x78];
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self_b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1259c80_Self_b0, field_90, 0x90);
struct Unk_1259c80_Local98_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1259c80_Local98_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1259c80_Localb8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_1259c80_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_1259c80_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1259c80_Self_68 {
    u64 _0[0xa9];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Self_68, field_548, 0x548);
struct Unk_1259c80_Local98_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98_18, field_48, 0x48);
struct Unk_1259c80_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local68_0, field_48, 0x48);
struct Unk_1259c80_Local98_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98_0, field_48, 0x48);
struct Unk_1259c80_Local98_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Local98_20, field_48, 0x48);
struct Unk_1259c80_Localb8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259c80_Localb8_18, field_48, 0x48);
extern u32 Unk_2771620;
u64 Unk_125da40(void*, void*);
void Unk_1263050_setField18(Unk_1263050*, u64);
void Unk_1263060_setField20(Unk_1263060*, u64);
Unk_1259c80_Local98 Unk_130be10(void*, u32);
Unk_1259c80_Local68 Unk_e98170(void*, u32, void*, u32, u64, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_2427bb8;
extern void* Unk_24ba738;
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

// 0x7101259c80
void Unk_1259c80(Unk_1259c80_Self* a0) {
    Unk_1259c80_Self_8* p0 = a0->field_8;
    Unk_a7bb80_Views* p1 = a0->field_68->field_548;
    Unk_1259c80_Local98 l0;
    l0.field_0 = reinterpret_cast<Unk_1259c80_Local98_0*>(0xd9f911428395eb08);
    l0.field_8 = "system_msgwin";
    l0.field_10 = reinterpret_cast<const char*>(0xd);
    l0.field_18 = nullptr;
    Unk_2427c48* r0 = p1->Unk_a7bb80<Unk_2427c48>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1259c80_Local98_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1259c80_Local98_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_1259c80_Local98_0*>(0x9f95a81f2319834d);
    l0.field_8 = "talk_msgwin";
    l0.field_10 = reinterpret_cast<const char*>(0xb);
    l0.field_18 = nullptr;
    u64 r1 = Unk_125da40(p1, &l0);
    Unk_1259c80_Local98_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1259c80_Local98_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* r2 = p0->vf2(0x1a0, 0x10);
    Unk_2427f68* r3;
    {
        Unk_2771620_Scope s0(p0);
        r3 = new (r2) Unk_2427f68(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    }
    Unk_2427f68* p4 = a0->field_90;
    a0->field_90 = r3;
    if (p4 != nullptr) {
        p4->vf0();
        a0->field_98.field_0->vf3(p4, a0->field_98.field_8, a0->field_98.field_10);
    }
    a0->field_98 = Unk_Deleter<Unk_1259c80_Self_8*>{p0, 0x1a0, 0x10};
    Unk_1263050_setField18(reinterpret_cast<Unk_1263050*>(a0->field_90), reinterpret_cast<u64>(r0));
    Unk_1263060_setField20(reinterpret_cast<Unk_1263060*>(a0->field_90), r1);
    Unk_1259c80_Self_b0* p5 = reinterpret_cast<Unk_1259c80_Self_b0*>(a0->field_b0);
    u64 v0 = 0;
    do {
        Unk_1259c80_Localb8 l1 =
            reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_2427bb8 + v0)->Unk_5cfad0();
        new (&l0) Unk_1259c80_Local98(Unk_130be10(&l1, 0xa));
        Unk_Load<false>(p5, Unk_e98170, Unk_24ba738, 1, &l0, 0, reinterpret_cast<u64>(a0->field_8),
                        0);
        if (l0.field_18 != nullptr) {
            Unk_1259c80_Local98_0* p8 = l0.field_0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_1259c80_Local98_0_48*>(&p8->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_1259c80_Local98_20* p9 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = reinterpret_cast<const char*>(0xcbf29ce484222645);
        l0.field_10 = "";
        l0.field_18 = nullptr;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_1259c80_Local98_20_48*>(&p9->field_48)->vf3();
            l0.field_20 = nullptr;
        }
        Unk_1259c80_Localb8_18* p10 = l1.field_18;
        l0.field_20 = nullptr;
        l0.field_28 = 0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_1259c80_Localb8_18_48*>(&p10->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        p5 = p5 + 1;
        v0 = v0 + 0x18;
    } while (v0 != 0x78);
    Unk_1259c80_Self_8* p11 = a0->field_8;
    Unk_67be60* r4;
    {
        Unk_2771620_Scope s1(p11);
        r4 = static_cast<Unk_67be60*>(p11->vf2(0x80, 8));
        if (r4 == nullptr) {
            p11->vf23();
        }
        new (r4) Unk_67be60(0x80);
        r4->field_8 = p11;
        r4->field_10 = r4;
        r4->field_18 = 0x80;
        r4->field_20 = 8;
    }
    if (r4 != nullptr) {
        reinterpret_cast<Unk_1259c80_Self_600_48*>(&r4->field_48)->vf2();
    }
    Unk_67be60* p12 = a0->field_600;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1259c80_Self_600_48*>(&p12->field_48)->vf3();
        a0->field_600 = nullptr;
    }
    a0->field_600 = r4;
    Unk_1259c80_Self_8* p13 = a0->field_8;
    Unk_67be60* r5;
    {
        Unk_2771620_Scope s2(p13);
        r5 = static_cast<Unk_67be60*>(p13->vf2(0x80, 8));
        if (r5 == nullptr) {
            p13->vf23();
        }
        new (r5) Unk_67be60(0x100);
        r5->field_8 = p13;
        r5->field_10 = r5;
        r5->field_18 = 0x80;
        r5->field_20 = 8;
    }
    if (r5 != nullptr) {
        reinterpret_cast<Unk_1259c80_Self_600_48*>(&r5->field_48)->vf2();
    }
    Unk_67be60* p14 = a0->field_618;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_1259c80_Self_600_48*>(&p14->field_48)->vf3();
        a0->field_618 = nullptr;
    }
    a0->field_618 = r5;
}
