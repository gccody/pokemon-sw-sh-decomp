// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1db8;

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
struct Unk_9bde60_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_9bde60_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_9bde60_Local28_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_9bde60_Local28_0* field_0;
};
using Unk_9bde60_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_9bde60_Local28, field_0, 0x0);
struct Unk_9bde60_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bde60_Self_0_48;
struct Unk_9bde60_Self_0 {
    u64 _0[0x8];
    u8 field_40[0x8];
    Unk_9bde60_Self_0_48* field_48;
    u8 _50[0x100];
    u8 field_150[0x8];
    Unk_9bde60_Local28_0* field_158;
    u64 field_160;
    u8 _168[0x78];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0, field_1e0, 0x1e0);
struct Unk_9bde60_Self_0_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bde60_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9bde60_Self_0_48 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0_48, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self_0_48, field_190, 0x190);
struct Unk_9bde60_Self {
    Unk_9bde60_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9bde60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bde60_Self, field_10, 0x10);
struct Unk_9bde60_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bde60_Local28_0, field_48, 0x48);
struct Unk_9bde60_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bde60_Local40_8, field_48, 0x48);
extern void* Unk_24ba738;

// 0x71009bde60
u64 Unk_9bde60(void* a0) {
    Unk_9bde60_Self* self = static_cast<Unk_9bde60_Self*>(a0);
    Unk_9bde60_Self_0* p0 = self->field_0;
    Unk_9bde60_Self_0_48* p1 = p0->field_48;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p1->field_190));
    Unk_Load<true>(p0->field_150, Unk_239a528_Load<Unk_23a1db8>, Unk_24ba738, 0, self->field_10, 0,
                   self->field_8, reinterpret_cast<u64>(&l0));
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p0->field_40));
    Unk_9bde60_Local40_8* p6 = l0.field_8;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9bde60_Local40_8_48*>(&p6->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
