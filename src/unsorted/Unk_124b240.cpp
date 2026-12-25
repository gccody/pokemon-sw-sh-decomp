// Scope: common
#include <string.h>
#include <types.h>
#include <algorithm>
#include <new>
#include <vector>
struct Unk_1249eb0;
struct Unk_1249ed0;
struct Unk_124b730;
struct Unk_124c4d0_Bound;
struct Unk_124c500;
struct Unk_124c520;
struct Unk_239a498;
struct Unk_23f6218;
struct Unk_e807f0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_124b240_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_124b240_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_124b240_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_124b240_Self_60;
struct Unk_124b240_Self_68;
struct Unk_23a8bd8;
struct Unk_124b240_Self_a0;
struct Unk_24269d8;
struct Unk_124b240_Self {
    u64 _0[0xc];
    Unk_124b240_Self_60* field_60;
    Unk_124b240_Self_68* field_68;
    Unk_124b240_Self_70* field_70;
    u8 _78[0x20];
    Unk_23a8bd8* field_98;
    Unk_124b240_Self_a0* field_a0;
    Unk_24269d8* field_a8;
    u32 field_b0;
    u32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_124b240_Self, field_b8, 0xb8);
struct Unk_a7bb80_Views;
struct Unk_124b240_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_60_60, field_4f8, 0x4f8);
struct Unk_23a8bd8 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x70];
    s32 field_640;
    u8 _644[0x1e0];
    u32 field_824;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_824, 0x824);
struct Unk_124b240_Self_68_60_48;
struct Unk_124b240_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_124b240_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_68_60, field_48, 0x48);
struct Unk_124b240_Self_68_60_48 {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x22c];
    Unk_Callable field_290;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_68_60_48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_124b240_Self_68_60_48, field_290, 0x290);
struct Unk_24269d8;
struct Unk_124b240_Self_60 {
    u64 _0[0xc];
    Unk_124b240_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_124b240_Self_a0** field_78;
    Unk_124b240_Self_a0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_124b240_Self_68 {
    u64 _0[0xc];
    Unk_124b240_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_68, field_60, 0x60);
struct Unk_124b240_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_70, field_48, 0x48);
struct Unk_124b240_Self_a0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124b240_Self_a0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_124b240_Self_a0, field_5c0, 0x5c0);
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
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_7a0ff0(void*);
void Unk_7a2010(void*, u32);
void Unk_124b730_set(Unk_124b730*);
void Unk_124c4d0_call(Unk_124c4d0_Bound*);
void Unk_124c4f0_update();
void Unk_124c500_set(const Unk_124c500*, Unk_124c500*);
void Unk_124c520_set(const Unk_124c520*, Unk_124c520*);
void Unk_7a0060(void*, bool);
void Unk_1249d80(void*);
void Unk_1249e00(void*, u32);
void Unk_1249e30(void*, u32);
u32 Unk_7a21c0(void*);
void Unk_1249eb0_set(const Unk_1249eb0*);
void Unk_1249e70(void*, u32);
void Unk_1249ed0_set(const Unk_1249ed0*);

// 0x710124b240
void Unk_124b240(void* a0) {
    Unk_124b240_Self* self = static_cast<Unk_124b240_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateCheckIngredients");
    Unk_124b240_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_124b240_Self_a0* p9;
    Unk_124b240_Self_a0* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_124b240_Self_a0*>&>(p4->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    if (p8 != nullptr) {
        p9 = Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr;
    } else {
        p9 = nullptr;
    }
    self->field_a0 = p9;
    Unk_124b240_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r1;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_23a8bd8* r2 = p10->field_4f8->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_98 = r2;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(r2), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_98), 1, true);
    self->field_98->field_5cc = 0;
    Unk_7a0ff0(self->field_98);
    Unk_7a2010(self->field_98, 0);
    Unk_124b240_Self_68_60* p14 = self->field_68->field_60;
    Unk_239a418_Type* r3 = p14->vf0();
    Unk_239a418_Type* r4 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p15 = r3;
    for (;;) {
        if (p15 == r4) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    p14->field_48->field_60 = 8;
    Unk_124b240_Self_68_60* p17 = self->field_68->field_60;
    Unk_239a418_Type* r5 = p17->vf0();
    Unk_239a418_Type* r6 = Unk_2426780::Unk_GetType();
    Unk_239a418_Type* p18 = r5;
    for (;;) {
        if (p18 == r6) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    Unk_124b240_Self_68_60_48* p20 = p17->field_48;
    Unk_Hold(&p20->field_290, reinterpret_cast<void*>(&Unk_124c4d0_call),
             reinterpret_cast<void*>(&Unk_124c4f0_update),
             reinterpret_cast<void*>(&Unk_124c500_set), reinterpret_cast<void*>(&Unk_124c520_set),
             self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_124b730_set)),
             static_cast<u64>(0));
    Unk_7a0060(self->field_98, 1);
    Unk_124b240_Self_60_60* p22 = self->field_60->field_60;
    Unk_239a418_Type* r7 = p22->vf0();
    Unk_239a418_Type* p23 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p24 = r7;
    for (;;) {
        if (p24 == p23) {
            break;
        }
        Unk_239a418_Type* p25 = p24->field_0;
        p24 = p25;
    }
    Unk_24269d8* r8 =
        p22->field_4f8->Unk_a7bb80<Unk_24269d8>(Unk_5cfaf0_Name("BagViewIngredientsCheck"));
    self->field_a8 = r8;
    Unk_1249d80(r8);
    Unk_23a8bd8* p26 = self->field_98;
    u32 v2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p26) + 0x64c)[p26->field_640];
    self->field_b8 = v2;
    Unk_1249e00(self->field_a8, v2);
    Unk_23a8bd8* p27 = self->field_98;
    u32 v3 = self->field_b8;
    u32 v4 = p27->field_824;
    Unk_24269d8* p28 = self->field_a8;
    if (v3 == 3) {
        if (v4 != 0) {
            Unk_1249e30(p28, Unk_7a21c0(p27));
            self->field_b4 = Unk_7a21c0(self->field_98);
            return;
        }
        Unk_1249eb0_set(reinterpret_cast<const Unk_1249eb0*>(p28));
        return;
    }
    if (v4 != 0) {
        Unk_1249e70(p28, Unk_7a21c0(p27));
        self->field_b0 = Unk_7a21c0(self->field_98);
        return;
    }
    Unk_1249ed0_set(reinterpret_cast<const Unk_1249ed0*>(p28));
}
