// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_1217470_arg1;
struct Unk_1217510;
struct Unk_1217510_arg1;
struct Unk_1217520;
struct Unk_1217520_arg1;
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
struct Unk_1215a20_Self_90 {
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
};
struct Unk_239a418_Type;
struct Unk_1215a20_Self_68_60_308;
struct Unk_1215a20_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_1215a20_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Self_68_60, field_308, 0x308);
struct Unk_1215a20_Local130;
struct Unk_1215a20_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1215a20_Local130* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1215a20_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1215a20_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1215a20_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1215a20_Localb0, field_20, 0x20);
struct Unk_1215a20_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1215a20_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1215a20_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1215a20_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1215a20_Local130, field_20, 0x20);
struct Unk_1215a20_Self_68;
struct Unk_1215a20_Self {
    u64 _0[0xd];
    Unk_1215a20_Self_68* field_68;
    u8 _70[0x20];
    Unk_1215a20_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1215a20_Self, field_90, 0x90);
struct Unk_1215a20_Self_68 {
    u64 _0[0xc];
    Unk_1215a20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1215a20_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1215a20_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_1215bc0_Self_90 {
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
};
struct Unk_1215bc0_Self_68_60_308;
struct Unk_1215bc0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_1215bc0_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Self_68_60, field_308, 0x308);
struct Unk_1215bc0_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Local140, field_20, 0x20);
struct Unk_1215bc0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1215bc0_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Localb0, field_20, 0x20);
struct Unk_1215bc0_Self_68;
struct Unk_1215bc0_Self {
    u64 _0[0xd];
    Unk_1215bc0_Self_68* field_68;
    u8 _70[0x20];
    Unk_1215bc0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1215bc0_Self, field_90, 0x90);
struct Unk_1215bc0_Self_68 {
    u64 _0[0xc];
    Unk_1215bc0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Self_68, field_60, 0x60);
struct Unk_1215bc0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1215bc0_Self_68_60_308, field_48, 0x48);
void Unk_1217470_call(void*, const Unk_1217470_arg1*) __attribute__((visibility("hidden")));
void Unk_1217480_update() __attribute__((visibility("hidden")));
void Unk_1217490_update() __attribute__((visibility("hidden")));
void Unk_12174a0_update() __attribute__((visibility("hidden")));
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
void Unk_1157ef0(void*, void*);
void Unk_12174b0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1217500_update() __attribute__((visibility("hidden")));
void Unk_1217510_set(const Unk_1217510*, Unk_1217510_arg1*) __attribute__((visibility("hidden")));
void Unk_1217520_set(const Unk_1217520*, Unk_1217520_arg1*) __attribute__((visibility("hidden")));

// 0x7101215a20
void Unk_1215a20(void* a0) {
    Unk_1215a20_Self* self = static_cast<Unk_1215a20_Self*>(a0);
    Unk_1215a20_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        p0->vf14();
    }
    Unk_1215a20_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_239a418_Ref<Unk_1215a20_Self_68_60_308> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1215a20_Self_68_60_308>&>(p1->field_308));
    Unk_1215a20_Localb0 l1;
    Unk_1215a20_Local130 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217470_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217480_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217490_update));
    l1.field_20 = &l0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12174a0_update));
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p4.m_ptr, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p5 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p6 = l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
}

// 0x7101215bc0
void Unk_1215bc0(void* a0, u64 a1) {
    Unk_1215bc0_Self* self = static_cast<Unk_1215bc0_Self*>(a0);
    Unk_1215bc0_Localb0 l2;
    u64 l0;
    l0 = a1;
    Unk_1215bc0_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        p0->vf16();
    }
    Unk_1215bc0_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_239a418_Ref<Unk_1215bc0_Self_68_60_308> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1215bc0_Self_68_60_308>&>(p1->field_308));
    Unk_1215bc0_Local140 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12174b0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217500_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217510_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1217520_set));
    l2.field_20 = &l1;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124740));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11248d0_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124940_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124950_set));
    Unk_1157ef0(p4.m_ptr, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p5 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p6 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
}
