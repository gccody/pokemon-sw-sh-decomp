// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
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
struct Unk_239a418_Type;
struct Unk_120aa20_Self_68_60_308;
struct Unk_120aa20_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_120aa20_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Self_68_60, field_308, 0x308);
struct Unk_120aa20_Local130;
struct Unk_120aa20_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_120aa20_Local130* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_120aa20_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120aa20_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120aa20_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120aa20_Localb0, field_20, 0x20);
struct Unk_120aa20_Local130 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_120aa20_Local130, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_120aa20_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_120aa20_Local130, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_120aa20_Local130, field_20, 0x20);
struct Unk_120aa20_Self_68 {
    u64 _0[0xc];
    Unk_120aa20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Self_68, field_60, 0x60);
struct Unk_120aa20_Self {
    u64 _0[0xd];
    Unk_120aa20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Self, field_68, 0x68);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_120aa20_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_120aa20_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_120dd10(void*, void*) __attribute__((visibility("hidden")));
void Unk_120dd50_update() __attribute__((visibility("hidden")));
void Unk_120dd60_update() __attribute__((visibility("hidden")));
void Unk_120dd70_update() __attribute__((visibility("hidden")));
void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);
void Unk_1157ef0(void*, void*);

// 0x710120aa20
void Unk_120aa20(void* a0) {
    Unk_120aa20_Self* self = static_cast<Unk_120aa20_Self*>(a0);
    Unk_120aa20_Self_68_60* p0 = self->field_68->field_60;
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
    Unk_239a418_Ref<Unk_120aa20_Self_68_60_308> p3(
        reinterpret_cast<const Unk_239a418_Ref<Unk_120aa20_Self_68_60_308>&>(p0->field_308));
    Unk_120aa20_Localb0 l1;
    Unk_120aa20_Local130 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dd10));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dd50_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dd60_update));
    l1.field_20 = &l0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120dd70_update));
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11276f0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127880_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278f0_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127900_set));
    Unk_1157ef0(p3.m_ptr, &l1);
    u64 v0 = l1.field_8;
    if (v0 != 0) {
        void* p4 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p5 = l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
}
