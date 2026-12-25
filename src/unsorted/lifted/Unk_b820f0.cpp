// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_239b5e8;

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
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
struct Unk_b820f0_Self {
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
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x24];
    u64 field_a0;
    u8 _a8[0xd0];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_b820f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b820f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b820f0_Self, field_178, 0x178);
struct Unk_b820f0_Local68_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b820f0_Local68_0* field_0;
};
using Unk_b820f0_Local68 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b820f0_Local68, field_0, 0x0);
struct Unk_b820f0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b820f0_S1 {
    u64 _0[0x1];
    Unk_b820f0_Local68_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b820f0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b820f0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b820f0_S1, field_90, 0x90);
struct Unk_b820f0_S2 {
    u64 _0[0x1];
    Unk_b820f0_Local68_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b820f0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b820f0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b820f0_S2, field_90, 0x90);
struct Unk_b820f0_S0 {
    u64 _0[0x19];
    Unk_b820f0_S1* field_c8;
    u8 _d0[0x28];
    Unk_b820f0_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_b820f0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b820f0_S0, field_f8, 0xf8);
struct Unk_b820f0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b820f0_Local68_0, field_48, 0x48);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern void* Unk_24ba738;

// 0x7100b820f0
void Unk_b820f0(void* a0, u64 a1, u32 a2) {
    Unk_b820f0_Self* self = static_cast<Unk_b820f0_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 != 1) {
        return;
    }
    self->vf16();
    self->field_178 = a2;
    u64 v1 = 0;
    do {
        Unk_b820f0_S0* p0 = reinterpret_cast<Unk_b820f0_S0*>(reinterpret_cast<u8*>(self) + v1);
        Unk_b820f0_S1* p1 = p0->field_c8;
        if (p1 != nullptr) {
            Unk_23f4660_Name l0 = Unk_c46830(*const_cast<const char**>(
                reinterpret_cast<char**>(reinterpret_cast<u8*>(p0) + 0xb8)));
            u64 v2 = self->field_a0;
            void* p2 = Unk_24ba738;
            Unk_b820f0_Local68_0* p4;
            {
                Unk_b820f0_Local68 l1 = Unk_239a528_Load<Unk_239b5e8>(p2, 0, &l0, a2, v2, a1);
                Unk_b820f0_Local68_0* p3 = p1->field_8;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_b820f0_Local68_0_48*>(&p3->field_48)->vf3();
                    p1->field_8 = nullptr;
                }
                p4 = l1.field_0;
            }
            p1->field_8 = p4;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_b820f0_Local68_0_48*>(&p4->field_48)->vf2();
                u64 v3 = p1->field_10;
                if (v3 != 0 || p1->field_90 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p4), p1, true);
                }
                Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p4));
                reinterpret_cast<Unk_b820f0_Local68_0_48*>(&p4->field_48)->vf3();
            }
        }
        Unk_b820f0_S2* p5 = p0->field_f8;
        if (p5 != nullptr) {
            Unk_23f4660_Name l2 = Unk_c46830(*const_cast<const char**>(
                reinterpret_cast<char**>(reinterpret_cast<u8*>(p0) + 0xe8)));
            u64 v4 = self->field_a0;
            Unk_Load<true>(p5, Unk_239a528_Load<Unk_239b5e8>, Unk_24ba738, 0, &l2, a2, v4, a1);
        }
        v1 = v1 + 0x60;
    } while (v1 != 0xc0);
    self->field_78 = 4;
}
