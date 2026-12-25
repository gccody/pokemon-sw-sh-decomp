// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
struct Unk_9747e0_Arg1;
struct Unk_9747e0_Arg2_0;
struct Unk_9747e0_Self;
struct Unk_cfa610_Model;
template <typename>
struct Unk_239a418_Ref;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_974da0_Arg2_0;
template <>
struct Unk_239a418_Ref<Unk_23c4ef0_Poke> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_974da0_Arg2_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23c4ef0_Poke>, m_ptr, 0x0);
struct Unk_974da0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974da0_Local88_18;
struct Unk_974da0_Local88 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_974da0_Local88_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_974da0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_974da0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_974da0_Local88, field_18, 0x18);
struct Unk_974da0_Local90_0;
struct Unk_974da0_Local90 {
    Unk_974da0_Local90() {}
    Unk_974da0_Local90(const Unk_974da0_Local90&);
    Unk_974da0_Local90_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Local90, field_0, 0x0);
struct Unk_974da0_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974da0_Self_468 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Self_468, field_8, 0x8);
struct Unk_974da0_Local88_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_974da0_Local90_0_350;
struct Unk_974da0_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x300];
    Unk_974da0_Local90_0_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Local90_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_974da0_Local90_0, field_350, 0x350);
struct Unk_974da0_Self {
    u64 _0[0x8d];
    Unk_974da0_Self_468* field_468;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Self, field_468, 0x468);
struct Unk_974da0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Arg2_0, field_48, 0x48);
struct Unk_974da0_Local88_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Local88_18, field_48, 0x48);
struct Unk_974da0_Local90_0_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_974da0_Local90_0_350, field_1b8, 0x1b8);
void Unk_9747e0(Unk_9747e0_Self*,
                Unk_9747e0_Arg1*,
                Unk_9747e0_Arg2_0**,
                bool,
                bool,
                bool,
                f32,
                f32);
extern "C" unsigned long strlen(const char*);
Unk_974da0_Local90 Unk_97cd20(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

// 0x7100974da0
void Unk_974da0(Unk_23c4ef0_Poke* a0,
                void* a1,
                Unk_239a418_Ref<Unk_23c4ef0_Poke> a2,
                const char* a3,
                bool a4,
                bool a5,
                bool a6,
                f32 a7,
                f32 a8) {
    Unk_974da0_Self* self = reinterpret_cast<Unk_974da0_Self*>(a0);
    Unk_974da0_Arg2_0* p0 = a2.m_ptr;
    Unk_974da0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_974da0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_9747e0(reinterpret_cast<Unk_9747e0_Self*>(self), static_cast<Unk_9747e0_Arg1*>(a1),
               reinterpret_cast<Unk_9747e0_Arg2_0**>(&l0), a4, a5, a6, a7, a8);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_974da0_Arg2_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    u64 r0 = strlen(a3);
    u64 v0 = Unk_Hash(a3);
    Unk_974da0_Local88 l1;
    l1.field_0 = v0;
    l1.field_8 = const_cast<char*>(a3);
    l1.field_10 = r0;
    l1.field_18 = nullptr;
    Unk_974da0_Local90 l2 = Unk_97cd20(a2.m_ptr);
    Unk_974da0_Local90_0* p1 = l2.field_0;
    Unk_974da0_Local90_0_350* p2 = p1->field_350;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_974da0_Local90_0_48*>(&p1->field_48)->vf3();
        l2.field_0 = nullptr;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    s32 r1 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p2),
                        *reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    void* p3;
    if (r1 >= 0) {
        p3 = static_cast<Unk_Stride<0x130>*>(p2->field_1b8) + r1;
    } else {
        p3 = nullptr;
    }
    self->field_468->field_8 = p3;
    Unk_974da0_Local88_18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_974da0_Local88_18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
}
