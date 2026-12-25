// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_1106200;
struct Unk_1106200_arg1;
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
struct Unk_14d49b0_Self_58;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_14d49b0_Self_58* field_0;
};
using Unk_14d49b0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_14d49b0_Local28, field_0, 0x0);
struct Unk_14d49b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14d49b0_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    Unk_14d49b0_Self_58* field_58;
    u64 field_60;
    u8 _68[0x78];
    u64 field_e0;
    u8 _e8[0x78];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self, field_160, 0x160);
struct Unk_14d49b0_Local60 {
    u64 _0[0x6];
};
struct Unk_14d49b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self_58, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14d49b0_Self_58, field_190, 0x190);
Unk_23f4660_Name Unk_948390(const char*);
Unk_14d49b0_Local60 Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
extern void* Unk_24ba738;

// 0x71014d49b0
void Unk_14d49b0(void* a0, void* a1) {
    Unk_14d49b0_Self* self = static_cast<Unk_14d49b0_Self*>(a0);
    Unk_Load<true>(self->field_50, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0,
                   Unk_948390("bin/appli/parameter/constant_data.prmb"), 0, a1, nullptr);
    Unk_14d49b0_Self_58* p2 = self->field_58;
    Unk_14d49b0_Local60 l2 = Unk_1106f30(static_cast<const void*>(p2->field_190), p2->field_180);
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_160),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l2));
}
