// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename, typename, u32> struct Unk_AllocSortedSet;
template <typename, u32> struct Unk_HybridAlloc;
struct Unk_358840_Self {
    void Unk_358a80();
};
struct Unk_2385828;
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2385828* field_8;
    Unk_2385828* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_2385850_0 {
    virtual ~Unk_2385850_0() {}
    virtual void vf2();
};
struct Unk_2385850 : Unk_2385850_0 {
    inline ~Unk_2385850();
    u8 _8[0x8];
    Unk_2385828* field_10;
    Unk_2385828* field_18;
    u8 field_20[0x40];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2385850, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2385850, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2385850, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2385850, field_60, 0x60);
struct Unk_2385828 : Unk_2385850 {
    ~Unk_2385828();
};
template <> struct Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1u>, 1u> {
    void Set(u64);
    u64 _0[0x1];
    Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1u>, 1u>* field_8;
    u32 field_10;
    u32 field_14;
};
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x40];
    u64 field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
void Unk_35a060(void*);
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_397c20(void*, u64, u64);
void Unk_398060(void*, u64, void*, u32);
u64 Unk_3e8220(void*);
void Unk_397ad0(void*, u64);
void Unk_3047c0(s32, void*);
void Unk_304740(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
inline Unk_2385850::~Unk_2385850() {
    Unk_2385828* p0 = static_cast<Unk_2385828*>(this)->field_10;
    Unk_2385828* p2;
    if (p0 != nullptr) {
        p0->field_18 = static_cast<Unk_2385828*>(this)->field_18;
        Unk_2385828* p1 = static_cast<Unk_2385828*>(this)->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_2385828* p3 = static_cast<Unk_2385828*>(this)->field_18;
    *(Unk_Registered<Unk_2385850>::s_list.field_10 != static_cast<Unk_2385828*>(this) ? &p3->field_10 : &Unk_Registered<Unk_2385850>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_2385850>::s_list.field_8 == static_cast<Unk_2385828*>(this)) {
        Unk_Registered<Unk_2385850>::s_list.field_8 = p3;
    }
    --Unk_Registered<Unk_2385850>::s_list.field_0;
}

// 0x71003e6c30
Unk_2385828::~Unk_2385828() {
    Unk_35a060(this);
    reinterpret_cast<Unk_358840_Self*>(field_60)->Unk_358a80();
    reinterpret_cast<Unk_358840_Self*>(field_20)->Unk_358a80();
}

// 0x71003e7dd0
Unk_397bc0_Result* Unk_3e7dd0(u64 a0, u64 a1) {
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, a0);
    if (r0 != nullptr) {
        return r0;
    }
    Unk_397c20(Unk_24bbbd8, a0, 0);
    Unk_397bc0_Result* r1 = Unk_397bc0(Unk_24bbbd8, a0);
    if (r1 == nullptr) {
        return nullptr;
    }
    Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1u>, 1u> l0;
    l0.field_8 = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x10) = nullptr;
    (&l0)->Set(a1);
    Unk_398060(Unk_24bbbd8, r1->field_48, &l0, 0);
    Unk_397bc0_Result* p0;
    if (Unk_3e8220(r1) == 0) {
        Unk_397ad0(Unk_24bbbd8, a0);
        u32 v0 = r1->field_50 - 1;
        r1->field_50 = v0;
        if (v0 == 0) {
            u32 v1 = Unk_237e820;
            r1->vf0();
            Unk_3047c0(v1, r1);
            p0 = nullptr;
        } else {
            p0 = nullptr;
        }
    } else {
        p0 = r1;
    }
    Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1u>, 1u>* p1 = l0.field_8;
    if (p1 == nullptr) {
        return p0;
    }
    l0.field_10 = 0;
    if (&l0 != p1) {
        Unk_304740(Unk_237e820, p1);
    }
    l0.field_8 = nullptr;
    l0.field_14 = 0;
    return p0;
}
