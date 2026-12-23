// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1124160;
struct Unk_1124160_arg1;
struct Unk_1124170;
struct Unk_1124170_arg1;
struct Unk_1231d50;
struct Unk_1231d50_arg1;
struct Unk_1231d60;
struct Unk_1231d60_arg1;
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
struct Unk_122f450_Self_60_50 {
    virtual void* vf0();
};
struct Unk_122f450_Local38_0;
struct Unk_122f450_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_122f450_Local38_0** field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_122f450_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122f450_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122f450_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122f450_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122f450_Local140, field_20, 0x20);
struct Unk_122f450_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_122f450_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_122f450_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122f450_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122f450_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122f450_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122f450_Localc0, field_20, 0x20);
struct Unk_122f450_Local38_0_358;
struct Unk_122f450_Local38_0 {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x2d8];
    Unk_122f450_Local38_0_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_122f450_Local38_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_122f450_Local38_0, field_358, 0x358);
struct Unk_122f450_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122f450_Self_60, field_50, 0x50);
struct Unk_122f450_Self {
    u64 _0[0xc];
    Unk_122f450_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122f450_Self, field_60, 0x60);
struct Unk_122f450_Local38_0_358 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122f450_Local38_0_358, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_122f770(void*);
void Unk_122fcf0(void*);
void Unk_1230050(void*);
void Unk_1231ce0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1231d40_update() __attribute__((visibility("hidden")));
void Unk_1231d50_set(const Unk_1231d50*, Unk_1231d50_arg1*) __attribute__((visibility("hidden")));
void Unk_1231d60_set(const Unk_1231d60*, Unk_1231d60_arg1*) __attribute__((visibility("hidden")));
void Unk_1123d10(void*, void*);
void Unk_1123ea0_update();
void Unk_1124160_set(const Unk_1124160*, Unk_1124160_arg1*);
void Unk_1124170_set(const Unk_1124170*, Unk_1124170_arg1*);
void Unk_1157ef0(void*, void*);

// 0x710122f450
void Unk_122f450(void* a0) {
    Unk_122f450_Self* self = static_cast<Unk_122f450_Self*>(a0);
    Unk_122f450_Self_60_50* p0 =
        reinterpret_cast<Unk_122f450_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_122f450_Local38_0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_122f450_Local38_0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_122f450_Local38_0* l0;
    l0 = p1;
    Unk_239a418_Ref<Unk_122f450_Local38_0_358> p2(
        reinterpret_cast<const Unk_239a418_Ref<Unk_122f450_Local38_0_358>&>(p1->field_358));
    if (p1->field_7c - 3 <= 2) {
        Unk_122f770(self);
        Unk_122fcf0(self);
        Unk_1230050(self);
        Unk_239a418_Ref<Unk_122f450_Local38_0_358> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_122f450_Local38_0_358>&>(p1->field_358));
        Unk_122f450_Localc0 l2;
        Unk_122f450_Local140 l1;
        l1.field_20 = &l0;
        l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1231ce0));
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1231d40_update));
        l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1231d50_set));
        l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1231d60_set));
        l2.field_20 = &l1;
        l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1123d10));
        l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1123ea0_update));
        l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124160_set));
        l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1124170_set));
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
}
