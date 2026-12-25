// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;
class Unk_b77710_File;

struct Unk_11069b0_String;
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
struct Unk_b79e10_Local80_18;
struct Unk_b79e10_Local80 {
    u64 field_0;
    u8* field_8;
    u64 field_10;
    Unk_b79e10_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80, field_18, 0x18);
struct Unk_b79e10_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79e10_Local58_0;
struct Unk_b79e10_Self_0_330 {
    u64 _0[0x1];
    Unk_b79e10_Local58_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
    u8 _98[0x78];
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0_330, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0_330, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0_330, field_90, 0x90);
struct Unk_b79e10_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79e10_Localb0_0;
struct Unk_b79e10_Localb0_20;
struct Unk_b79e10_Localb0 {
    Unk_b79e10_Localb0_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_b79e10_Localb0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0, field_20, 0x20);
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b79e10_Local58_0* field_0;
};
using Unk_b79e10_Local58 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b79e10_Local58, field_0, 0x0);
struct Unk_b79e10_Localb0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79e10_Localb0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b79e10_Local80__0;
using Unk_b79e10_Local80_ = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80_, field_0, 0x0);
struct Unk_b79e10_Local80__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b79e10_Self_0 {
    u64 _0[0x44];
    u8 field_220[0x8];
    Unk_b79e10_Local80__0* field_228;
    u64 field_230;
    u8 _238[0x78];
    u64 field_2b0;
    u8 _2b8[0x78];
    u8 field_330[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_0, field_330, 0x330);
struct Unk_b79e10_S0 {
    Unk_b79e10_Local80_18* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_S0, field_0, 0x0);
struct Unk_b79e10_Self_8;
struct Unk_b79e10_Self {
    Unk_b79e10_Self_0* field_0;
    Unk_b79e10_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b79e10_Self, field_18, 0x18);
struct Unk_b79e10_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80_18, field_48, 0x48);
struct Unk_b79e10_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Local58_0, field_48, 0x48);
struct Unk_b79e10_Localb0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0_0, field_48, 0x48);
struct Unk_b79e10_Localb0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Localb0_20, field_48, 0x48);
struct Unk_b79e10_Local80__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Local80__0, field_48, 0x48);
struct Unk_b79e10_Self_8 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b79e10_Self_8, field_40, 0x40);
Unk_b79e10_Localb0 Unk_8c2c10(const Unk_11069b0_String&);
extern void* Unk_24ba738;

// 0x7100b79e10
u64 Unk_b79e10(void* a0) {
    Unk_b79e10_Self* self = static_cast<Unk_b79e10_Self*>(a0);
    Unk_b79e10_Self_0* p0 = self->field_0;
    Unk_b79e10_Self_0_330* p1 = reinterpret_cast<Unk_b79e10_Self_0_330*>(p0->field_330);
    u64 v0 = 0x78;
    do {
        Unk_b79e10_S0* p2 =
            reinterpret_cast<Unk_b79e10_S0*>(reinterpret_cast<u8*>(self->field_8) + v0);
        Unk_b79e10_Local80 l0;
        {
            l0.field_0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x18);
            l0.field_8 = *reinterpret_cast<u8**>(reinterpret_cast<u8*>(p2) - 0x10);
            l0.field_10 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x8);
            Unk_b79e10_Local80_18* p3 = p2->field_0;
            l0.field_18 = p3;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_b79e10_Local80_18_48*>(&p3->field_48)->vf2();
            }
            if (*l0.field_8 != 0) {
                Unk_b79e10_Localb0 l1 = Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(&l0));
                Unk_Load<true>(p1, Unk_239a528_Load<Unk_b77710_File>, Unk_24ba738, 0, &l1,
                               self->field_10, reinterpret_cast<u64>(self->field_18), 0);
                if (l1.field_18 != 0) {
                    Unk_b79e10_Localb0_0* p6 = l1.field_0;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_b79e10_Localb0_0_48*>(&p6->field_48)->vf3();
                        l1.field_0 = nullptr;
                    }
                }
                Unk_b79e10_Localb0_20* p7 = l1.field_20;
                l1.field_0 = nullptr;
                l1.field_8 = 0xcbf29ce484222645;
                l1.field_10 = "";
                l1.field_18 = 0;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_b79e10_Localb0_20_48*>(&p7->field_48)->vf3();
                    l1.field_20 = nullptr;
                }
            } else {
                Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p1));
            }
            Unk_b79e10_Local80_18* p10 = l0.field_18;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_b79e10_Local80_18_48*>(&p10->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        }
        p1 = p1 + 1;
        v0 = v0 + 0x20;
    } while (v0 != 0xf8);
    Unk_b79e10_Localb0 l3 =
        Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(self->field_8->field_40));
    Unk_Load<true>(p0->field_220, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0,
                   *reinterpret_cast<Unk_23f4660_Name*>(&l3), self->field_10, self->field_18,
                   nullptr);
    if (l3.field_18 != 0) {
        Unk_b79e10_Localb0_0* p13 = l3.field_0;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_b79e10_Localb0_0_48*>(&p13->field_48)->vf3();
            l3.field_0 = nullptr;
        }
    }
    Unk_b79e10_Localb0_20* p14 = l3.field_20;
    l3.field_0 = nullptr;
    l3.field_8 = 0xcbf29ce484222645;
    l3.field_10 = "";
    l3.field_18 = 0;
    if (p14 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b79e10_Localb0_20_48*>(&p14->field_48)->vf3();
    l3.field_20 = nullptr;
    return r0;
}
