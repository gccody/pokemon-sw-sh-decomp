// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1510;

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
struct Unk_c4b090_Self_248;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c4b090_Self_248* field_0;
};
using Unk_c4b090_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_c4b090_Local28, field_0, 0x0);
struct Unk_c4b090_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4b090_Self {
    u64 _0[0x29];
    u64 field_148;
    u8 _150[0xf0];
    u8 field_240[0x8];
    Unk_c4b090_Self_248* field_248;
    u64 field_250;
    u8 _258[0x78];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_c4b090_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c4b090_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_c4b090_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_c4b090_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_c4b090_Self, field_2d0, 0x2d0);
struct Unk_c4b090_Self_248 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4b090_Self_248, field_48, 0x48);
Unk_23f4660_Name Unk_c46830(const char* const&);
extern void* Unk_24ba738;

// 0x7100c4b090
void Unk_c4b090(void* a0, u64 a1) {
    Unk_c4b090_Self* self = static_cast<Unk_c4b090_Self*>(a0);
    Unk_23f4660_Name l0 = Unk_c46830(reinterpret_cast<const char* const&>(a1));
    Unk_Load<false>(self->field_240, Unk_239a528_Load<Unk_23a1510>, Unk_24ba738, 1, &l0, 0,
                    self->field_148, 0);
}
