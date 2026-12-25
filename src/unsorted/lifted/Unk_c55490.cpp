// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_c55490_Local78_0;
struct Unk_c55490_Local78_20;
struct Unk_c55490_Local78 {
    Unk_c55490_Local78_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_c55490_Local78_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c55490_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c55490_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c55490_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c55490_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c55490_Local78, field_20, 0x20);
struct Unk_c55490_Self_a008;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c55490_Self_a008* field_0;
};
using Unk_c55490_Local48 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_c55490_Local48, field_0, 0x0);
struct Unk_c55490_Self_a008_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c55490_Self {
    u64 _0[0x1400];
    u8 field_a000[0x8];
    Unk_c55490_Self_a008* field_a008;
    u64 field_a010;
    u8 _a018[0x78];
    u64 field_a090;
    u8 _a098[0x78];
    u8 field_a110[0x8];
    Unk_c55490_Self_a008* field_a118;
    u64 field_a120;
    u8 _a128[0x78];
    u64 field_a1a0;
};
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a008, 0xa008);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a010, 0xa010);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a090, 0xa090);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a110, 0xa110);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a118, 0xa118);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a120, 0xa120);
PKMN_OFFSET_ASSERT(Unk_c55490_Self, field_a1a0, 0xa1a0);
struct Unk_c55490_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c55490_Local78_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c55490_Self_a008 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c55490_Self_a008, field_48, 0x48);
struct Unk_c55490_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c55490_Local78_0, field_48, 0x48);
struct Unk_c55490_Local78_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c55490_Local78_20, field_48, 0x48);
void* Unk_c50b30(void*, s32);
Unk_c55490_Local78 Unk_9569e0(const char*);
extern void* Unk_27e06a0;
extern void* Unk_24ba738;

// 0x7100c55490
u64 Unk_c55490(void* a0, void* a1) {
    Unk_c55490_Self* self = static_cast<Unk_c55490_Self*>(a0);
    void* r0 = Unk_c50b30(Unk_27e06a0, 1);
    {
        Unk_c55490_Local78 l0 =
            Unk_9569e0("bin/field/draw_env/lightpreset/fel_900_00_chara.gfbmad");
        Unk_c55490_Self_a008* p1;
        {
            Unk_c55490_Local48 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(
                Unk_24ba738, 1, *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, a1, r0);
            Unk_c55490_Self_a008* p0 = self->field_a008;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_c55490_Self_a008_48*>(&p0->field_48)->vf3();
                self->field_a008 = nullptr;
            }
            p1 = l1.field_0;
        }
        self->field_a008 = p1;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c55490_Self_a008_48*>(&p1->field_48)->vf2();
            if (self->field_a010 != 0 || self->field_a090 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p1), self->field_a000, true);
            }
            reinterpret_cast<Unk_c55490_Self_a008_48*>(&p1->field_48)->vf3();
        }
        if (l0.field_18 != 0) {
            Unk_c55490_Local78_0* p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c55490_Local78_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_c55490_Local78_20* p3 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_10 = "";
        l0.field_18 = 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c55490_Local78_20_48*>(&p3->field_48)->vf3();
            l0.field_20 = nullptr;
        }
    }
    Unk_c55490_Local78 l2 = Unk_9569e0("bin/field/draw_env/lightpreset/fel_900_03_chara.gfbmad");
    Unk_Load<false>(self->field_a110, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 1,
                    *reinterpret_cast<Unk_23f4660_Name*>(&l2), 0, a1, r0);
    if (l2.field_18 != 0) {
        Unk_c55490_Local78_0* p6 = l2.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_c55490_Local78_0_48*>(&p6->field_48)->vf3();
            l2.field_0 = nullptr;
        }
    }
    Unk_c55490_Local78_20* p7 = l2.field_20;
    l2.field_0 = nullptr;
    l2.field_8 = 0xcbf29ce484222645;
    l2.field_10 = "";
    l2.field_18 = 0;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r1 = reinterpret_cast<Unk_c55490_Local78_20_48*>(&p7->field_48)->vf3();
    l2.field_20 = nullptr;
    return r1;
}
