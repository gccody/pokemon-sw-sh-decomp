// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_23f4660_Name;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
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
void Unk_5e2930(Unk_239a418*, void*, u32);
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
struct Unk_17e90d0_Result {
    u8 _0[0x1];
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17e90d0_Result, field_1, 0x1);
struct Unk_12efce0_Local138 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local138, field_f8, 0xf8);
struct Unk_12efce0_Local168_0;
struct Unk_12efce0_Local168_20;
struct Unk_12efce0_Local168 {
    Unk_12efce0_Local168_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_12efce0_Local168_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168, field_20, 0x20);
struct Unk_12efce0_Local178_0;
struct Unk_12efce0_Local178 {
    Unk_12efce0_Local178() {}
    Unk_12efce0_Local178(const Unk_12efce0_Local178&);
    Unk_12efce0_Local178_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local178, field_0, 0x0);
struct Unk_12efce0_Local38_0;
struct Unk_12efce0_Local38 {
    Unk_12efce0_Local38() {}
    Unk_12efce0_Local38(const Unk_12efce0_Local38&);
    Unk_12efce0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local38, field_0, 0x0);
struct Unk_12efce0_Local1a8_0;
struct Unk_12efce0_Local1a8_20;
struct Unk_12efce0_Local1a8 {
    Unk_12efce0_Local1a8_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_12efce0_Local1a8_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8, field_20, 0x20);
struct Unk_12efce0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Self_288;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_12efce0_Self_288* field_0;
};
using Unk_12efce0_Local38_ = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_12efce0_Local38_, field_0, 0x0);
struct Unk_12efce0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Self {
    u64 _0[0x50];
    u8 field_280[0x8];
    Unk_12efce0_Self_288* field_288;
    u64 field_290;
    u8 _298[0x78];
    u64 field_310;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_12efce0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_12efce0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_12efce0_Self, field_310, 0x310);
struct Unk_12efce0_Local1a8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Local1a8_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Local178_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Local168_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efce0_Local168_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12efce0_Arg1 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Arg1, field_8, 0x8);
struct Unk_12efce0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local38_0, field_48, 0x48);
struct Unk_12efce0_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Self_288, field_48, 0x48);
struct Unk_12efce0_Local1a8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8_0, field_48, 0x48);
struct Unk_12efce0_Local1a8_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local1a8_20, field_48, 0x48);
struct Unk_12efce0_Local178_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local178_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local178_0, field_60, 0x60);
struct Unk_12efce0_Local168_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168_0, field_60, 0x60);
struct Unk_12efce0_Local168_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efce0_Local168_20, field_48, 0x48);
extern "C" char* strrchr(const char*, int);
extern "C" char* strncpy(char*, const char*, unsigned long);
Unk_12efce0_Local168 Unk_76d0d0(const char*);
Unk_12efce0_Local178 Unk_12f4880(void*, void*);
Unk_12efce0_Local38 Unk_12f4900(void*, void*);
Unk_12efce0_Local1a8 Unk_793480(void*);
u32 Unk_5e6280(void*);
extern const char* Unk_236d888;
extern void* Unk_24ba738;

// 0x71012efce0
u64 Unk_12efce0(void* a0, void* a1, void* a2) {
    Unk_12efce0_Self* self = static_cast<Unk_12efce0_Self*>(a0);
    Unk_12efce0_Arg1* p1_ = static_cast<Unk_12efce0_Arg1*>(a1);
    void* p0 = p1_->field_8;
    char* r0 = strrchr(static_cast<const char*>(p0), 0x2e);
    if (r0 == nullptr) {
        return 0;
    }
    Unk_12efce0_Local138 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_80 = 0;
    l0.field_88 = 0;
    l0.field_90 = 0;
    l0.field_98 = 0;
    l0.field_a0 = 0;
    l0.field_a8 = 0;
    l0.field_b0 = 0;
    l0.field_b8 = 0;
    l0.field_c0 = 0;
    l0.field_c8 = 0;
    l0.field_d0 = 0;
    l0.field_d8 = 0;
    l0.field_e0 = 0;
    l0.field_e8 = 0;
    l0.field_f0 = 0;
    l0.field_f8 = 0;
    strncpy(reinterpret_cast<char*>(&l0), static_cast<const char*>(p0),
            reinterpret_cast<u64>(r0) - reinterpret_cast<u64>(p0));
    Unk_12efce0_Local168 l1 = Unk_76d0d0(reinterpret_cast<const char*>(&l0));
    const char** p2;
    if (l1.field_18 != 0) {
        Unk_12efce0_Local168_0* p1 = l1.field_0;
        p2 = p1 == nullptr ? &Unk_236d888
                           : const_cast<const char**>(reinterpret_cast<char**>(p1->field_60));
    } else {
        p2 = &l1.field_10;
    }
    char* r1 = strrchr(*p2, 0x2f);
    void* l2;
    l2 = r1 == nullptr ? nullptr
                       : static_cast<void*>(reinterpret_cast<Unk_17e90d0_Result*>(r1)->field_1);
    Unk_12efce0_Local178 l3 = Unk_12f4880(const_cast<char*>("bin/archive/gpokemon/"), &l2);
    Unk_12efce0_Local178_0* p3 = l3.field_0;
    Unk_12efce0_Local1a8 l6;
    const char* l4;
    l4 = *(p3 == nullptr ? &Unk_236d888
                         : const_cast<const char**>(reinterpret_cast<char**>(p3->field_60)));
    {
        Unk_12efce0_Local38 l5 = Unk_12f4900(const_cast<char**>(&l4), const_cast<char*>(".gfpak"));
        new (&l6) Unk_12efce0_Local1a8(Unk_793480(&l5));
        Unk_12efce0_Local38_0* p4 = l5.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12efce0_Local38_0_48*>(&p4->field_48)->vf3();
            l5.field_0 = nullptr;
        }
    }
    if (Unk_5e6280(&l6) == 1) {
        Unk_Load<false>(self->field_280, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 1,
                        *reinterpret_cast<Unk_23f4660_Name*>(&l6), 0, a2, nullptr);
    }
    if (l6.field_18 != 0) {
        Unk_12efce0_Local1a8_0* p7 = l6.field_0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12efce0_Local1a8_0_48*>(&p7->field_48)->vf3();
            l6.field_0 = nullptr;
        }
    }
    Unk_12efce0_Local1a8_20* p8 = l6.field_20;
    l6.field_0 = nullptr;
    l6.field_8 = 0xcbf29ce484222645;
    l6.field_10 = "";
    l6.field_18 = 0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12efce0_Local1a8_20_48*>(&p8->field_48)->vf3();
        l6.field_20 = nullptr;
    }
    Unk_12efce0_Local178_0* p9 = l3.field_0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12efce0_Local178_0_48*>(&p9->field_48)->vf3();
        l3.field_0 = nullptr;
    }
    if (l1.field_18 != 0) {
        Unk_12efce0_Local168_0* p10 = l1.field_0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_12efce0_Local168_0_48*>(&p10->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    }
    Unk_12efce0_Local168_20* p11 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p11 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_12efce0_Local168_20_48*>(&p11->field_48)->vf3();
    l1.field_20 = nullptr;
    return r2;
}
