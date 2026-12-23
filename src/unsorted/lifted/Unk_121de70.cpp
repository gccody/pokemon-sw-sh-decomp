// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_1220ef0;
struct Unk_1220ef0_arg1;
struct Unk_1220f00;
struct Unk_1220f00_arg1;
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
struct Unk_121de70_Self_68;
struct Unk_2423fd0_0 {
    virtual ~Unk_2423fd0_0() {}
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
    virtual void vf12(u64);
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2423fd0_48 {
    virtual ~Unk_2423fd0_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_2423fd0_50 {
    virtual void vf6();
    virtual ~Unk_2423fd0_50() {}
    u8 _58[0x10];
    Unk_121de70_Self_68* field_68;
    u8 _70[0x8];
};
struct Unk_2423fd0_78 {
    virtual void vf11();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf13();
    virtual void vf78_5();
    virtual void vf12(u64);
};
struct Unk_2423fd0 : Unk_2423fd0_0, Unk_2423fd0_48, Unk_2423fd0_50, Unk_2423fd0_78 {
    virtual void vf12(u64);
    ~Unk_2423fd0();
};
PKMN_OFFSET_ASSERT(Unk_2423fd0, field_68, 0x68);
struct Unk_239a418_Type;
struct Unk_121de70_Self_68_60_308;
struct Unk_121de70_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_121de70_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68_60, field_308, 0x308);
struct Unk_121de70_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_121de70_Local140, field_20, 0x20);
struct Unk_121de70_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_121de70_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_121de70_Localb0, field_20, 0x20);
struct Unk_121de70_Self_68 {
    u64 _0[0xc];
    Unk_121de70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_121de70_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_121de70_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1220e90(void*, void*) __attribute__((visibility("hidden")));
void Unk_1220ee0_update() __attribute__((visibility("hidden")));
void Unk_1220ef0_set(const Unk_1220ef0*, Unk_1220ef0_arg1*) __attribute__((visibility("hidden")));
void Unk_1220f00_set(const Unk_1220f00*, Unk_1220f00_arg1*) __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);

// 0x710121de70
void Unk_2423fd0::vf12(u64 a0) {
    Unk_121de70_Localb0 l2;
    u64 l0;
    l0 = a0;
    Unk_121de70_Self_68_60* p0 = field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_239a418_Ref<Unk_121de70_Self_68_60_308> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_121de70_Self_68_60_308>&>(p0->field_308));
    Unk_121de70_Local140 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220e90));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220ee0_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220ef0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1220f00_set));
    l2.field_20 = &l1;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p3.m_ptr, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p4 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p5 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
}
