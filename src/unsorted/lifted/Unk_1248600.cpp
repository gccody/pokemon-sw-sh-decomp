// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>

struct Unk_1248250;
struct Unk_12491a0;
struct Unk_12491c0;
struct Unk_12491c0_arg1;
struct Unk_12491d0;
struct Unk_12491d0_arg1;
struct Unk_239a498;
struct Unk_23f6218;
struct Unk_2432458;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1248600_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    u32* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self_68_60, field_48, 0x48);
struct Unk_a7bb80_Views;
struct Unk_1248600_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self_60_60, field_4f8, 0x4f8);
struct Unk_1248600_Self_60;
struct Unk_1248600_Self_68;
struct Unk_23a8f48;
struct Unk_23a8bd8;
struct Unk_23f6118;
struct Unk_1248600_Self_90;
struct Unk_1248600_Self {
    u64 _0[0xc];
    Unk_1248600_Self_60* field_60;
    Unk_1248600_Self_68* field_68;
    u8 _70[0x8];
    Unk_23a8f48* field_78;
    Unk_23a8bd8* field_80;
    Unk_23f6118* field_88;
    Unk_1248600_Self_90* field_90;
    u8 _98[0x8];
    Unk_Callable field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1248600_Self, field_a0, 0xa0);
struct Unk_23a8f48;
struct Unk_23a8bd8 {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0xfc];
    u32 field_740;
    u32 field_744;
    u32 field_748;
    u32 field_74c;
    u32 field_750;
    u32 field_754;
    u32 field_758;
    u32 field_75c;
    u32 field_760;
    f32 field_764;
    f32 field_768;
    f32 field_76c;
    f32 field_770;
    f32 field_774;
    f32 field_778;
    f32 field_77c;
    f32 field_780;
    f32 field_784;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_744, 0x744);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_74c, 0x74c);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_754, 0x754);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_75c, 0x75c);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_764, 0x764);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_76c, 0x76c);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_77c, 0x77c);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_784, 0x784);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
    u8 _68[0x408];
    u16 field_470;
    u8 _472[0x2];
    f32 field_474;
    u16 field_478;
    u8 _47a[0x2];
    u16 field_47c;
    u8 _47e[0x2];
    f32 field_480;
    u16 field_484;
    u8 _486[0x2];
    u16 field_488;
    u8 _48a[0x2];
    f32 field_48c;
    u16 field_490;
    u8 _492[0x2];
    u16 field_494;
    u8 _496[0x2];
    f32 field_498;
    u16 field_49c;
    u8 _49e[0x2];
    u16 field_4a0;
    u8 _4a2[0x2];
    f32 field_4a4;
    u16 field_4a8;
    u8 _4aa[0x2];
    u16 field_4ac;
    u8 _4ae[0x2];
    f32 field_4b0;
    u16 field_4b4;
    u8 _4b6[0x2];
    u16 field_4b8;
    u8 _4ba[0x2];
    f32 field_4bc;
    u16 field_4c0;
    u8 _4c2[0x2];
    u16 field_4c4;
    u8 _4c6[0x2];
    f32 field_4c8;
    u16 field_4cc;
    u8 _4ce[0x2];
    u16 field_4d0;
    u8 _4d2[0x2];
    f32 field_4d4;
    u16 field_4d8;
    u8 _4da[0x6e];
    u8 field_548;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_474, 0x474);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_484, 0x484);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48c, 0x48c);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_494, 0x494);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_49c, 0x49c);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4a4, 0x4a4);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4bc, 0x4bc);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4cc, 0x4cc);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_548, 0x548);
struct Unk_1248600_Self_68 {
    u64 _0[0xc];
    Unk_1248600_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self_68, field_60, 0x60);
struct Unk_1248600_Self_60 {
    u64 _0[0xc];
    Unk_1248600_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_1248600_Self_90** field_78;
    Unk_1248600_Self_90** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_1248600_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1248600_Self_90, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1248600_Self_90, field_5c0, 0x5c0);
struct Unk_2426780 {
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
void Unk_1248250_call(const Unk_1248250*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_eb8e80(u64);
void Unk_eb8a30(void*, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
u32 Unk_1366cd0(Unk_2432458*, s32);
void Unk_14e0450(void*, u32, bool);
void Unk_12491a0_call(const Unk_12491a0*) __attribute__((visibility("hidden")));
void Unk_12491b0_update() __attribute__((visibility("hidden")));
void Unk_12491c0_set(const Unk_12491c0*, Unk_12491c0_arg1*) __attribute__((visibility("hidden")));
void Unk_12491d0_set(const Unk_12491d0*, Unk_12491d0_arg1*) __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101248600
void Unk_1248600(void* a0) {
    Unk_1248600_Self* self = static_cast<Unk_1248600_Self*>(a0);
    Unk_1248600_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1248600_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2426780::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_1248250_call(static_cast<const Unk_1248250*>(p2));
    Unk_1248600_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    Unk_1248600_Self_90* p12;
    Unk_1248600_Self_90* p11 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_1248600_Self_90*>&>(p7->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    if (p11 != nullptr) {
        p12 =
            Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p11->field_50)) ? p11 : nullptr;
    } else {
        p12 = nullptr;
    }
    self->field_90 = p12;
    if (!Unk_eb8e80(reinterpret_cast<u64>(p12))) {
        Unk_eb8a30(self->field_90, 1);
    }
    Unk_1248600_Self_60_60* p13 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p13->vf0();
    Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p15 = r1;
    for (;;) {
        if (p15 == p14) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    Unk_23a8f48* r2 = p13->field_4f8->Unk_a7bb80<Unk_23a8f48>(Unk_5cfaf0_Name("BagViewFade"));
    self->field_78 = r2;
    Unk_1248600_Self_60_60* p17 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p17->vf0();
    Unk_239a418_Type* p18 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p19 = r3;
    for (;;) {
        if (p19 == p18) {
            break;
        }
        Unk_239a418_Type* p20 = p19->field_0;
        p19 = p20;
    }
    Unk_23a8bd8* r4 = p17->field_4f8->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_80 = r4;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
    Unk_1248600_Self_60_60* p21 = self->field_60->field_60;
    Unk_239a418_Type* r5 = p21->vf0();
    Unk_239a418_Type* p22 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p23 = r5;
    for (;;) {
        if (p23 == p22) {
            break;
        }
        Unk_239a418_Type* p24 = p23->field_0;
        p23 = p24;
    }
    Unk_a7bb80_Views* p25 = p21->field_4f8;
    {
        Unk_5cfaf0_Name l0 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_88 = p25->Unk_a7bb80<Unk_23f6118>(l0);
    }
    Unk_eb77f0(reinterpret_cast<u64>(self->field_88));
    Unk_1248600_Self_68_60* p26 = self->field_68->field_60;
    Unk_239a418_Type* r6 = static_cast<Unk_239a418_Type*>(p26->vf0());
    Unk_239a418_Type* r7 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p27 = r6;
    for (;;) {
        if (p27 == r7) {
            break;
        }
        Unk_239a418_Type* p28 = p27->field_0;
        p27 = p28;
    }
    if (*p26->field_48 != 9) {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p29(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> p30(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>&>(
                Unk_24ba4e0->field_1d8));
        Unk_23a8bd8* p31 = self->field_80;
        f32 v1 = p31->field_764;
        u32 v2 = p31->field_740;
        f32 v3 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v1)));
        u32 r8 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 0);
        p29.m_ptr->field_470 = v2;
        p29.m_ptr->field_474 = v3;
        p29.m_ptr->field_478 = r8;
        Unk_23a8bd8* p32 = self->field_80;
        f32 v4 = p32->field_768;
        u32 v5 = p32->field_744;
        f32 v6 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v4)));
        u32 r9 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 1);
        p29.m_ptr->field_47c = v5;
        p29.m_ptr->field_480 = v6;
        p29.m_ptr->field_484 = r9;
        Unk_23a8bd8* p33 = self->field_80;
        f32 v7 = p33->field_76c;
        u32 v8 = p33->field_748;
        f32 v9 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v7)));
        u32 r10 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 2);
        p29.m_ptr->field_488 = v8;
        p29.m_ptr->field_48c = v9;
        p29.m_ptr->field_490 = r10;
        Unk_23a8bd8* p34 = self->field_80;
        f32 v10 = p34->field_770;
        u32 v11 = p34->field_74c;
        f32 v12 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v10)));
        u32 r11 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 3);
        p29.m_ptr->field_494 = v11;
        p29.m_ptr->field_498 = v12;
        p29.m_ptr->field_49c = r11;
        Unk_23a8bd8* p35 = self->field_80;
        f32 v13 = p35->field_774;
        u32 v14 = p35->field_750;
        f32 v15 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v13)));
        u32 r12 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 4);
        p29.m_ptr->field_4a0 = v14;
        p29.m_ptr->field_4a4 = v15;
        p29.m_ptr->field_4a8 = r12;
        Unk_23a8bd8* p36 = self->field_80;
        f32 v16 = p36->field_778;
        u32 v17 = p36->field_754;
        f32 v18 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v16)));
        u32 r13 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 5);
        p29.m_ptr->field_4ac = v17;
        p29.m_ptr->field_4b0 = v18;
        p29.m_ptr->field_4b4 = r13;
        Unk_23a8bd8* p37 = self->field_80;
        f32 v19 = p37->field_77c;
        u32 v20 = p37->field_758;
        f32 v21 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v19)));
        u32 r14 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 6);
        p29.m_ptr->field_4b8 = v20;
        p29.m_ptr->field_4bc = v21;
        p29.m_ptr->field_4c0 = r14;
        Unk_23a8bd8* p38 = self->field_80;
        f32 v22 = p38->field_780;
        u32 v23 = p38->field_75c;
        f32 v24 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v22)));
        u32 r15 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 7);
        p29.m_ptr->field_4c4 = v23;
        p29.m_ptr->field_4c8 = v24;
        p29.m_ptr->field_4cc = r15;
        Unk_23a8bd8* p39 = self->field_80;
        f32 v25 = p39->field_784;
        u32 v26 = p39->field_760;
        f32 v27 = static_cast<f32>(static_cast<u32>(static_cast<s32>(v25)));
        u32 r16 = Unk_1366cd0(reinterpret_cast<Unk_2432458*>(p30.m_ptr), 8);
        p29.m_ptr->field_4d0 = v26;
        p29.m_ptr->field_4d4 = v27;
        p29.m_ptr->field_4d8 = r16;
        Unk_23a8bd8* p40 = self->field_80;
        p29.m_ptr->field_548 =
            reinterpret_cast<u32*>(reinterpret_cast<u8*>(p40) + 0x64c)[p40->field_640];
    }
    Unk_24ba5a8_Data_0_90_60* p42 =
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90))
            .m_ptr->field_60;
    Unk_14e0450(p42->field_630, 0, false);
    Unk_Hold(&self->field_a0, reinterpret_cast<void*>(&Unk_12491a0_call),
             reinterpret_cast<void*>(&Unk_12491b0_update),
             reinterpret_cast<void*>(&Unk_12491c0_set), reinterpret_cast<void*>(&Unk_12491d0_set),
             self);
}
