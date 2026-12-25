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
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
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
struct Unk_96b9e0_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_96b9e0_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_96b9e0_Local28_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_96b9e0_Local28_0* field_0;
};
using Unk_96b9e0_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_96b9e0_Local28, field_0, 0x0);
struct Unk_96b9e0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96b9e0_Self_0_938;
struct Unk_96b9e0_Self_0 {
    u64 _0[0x126];
    u8 field_930[0x8];
    Unk_96b9e0_Self_0_938* field_938;
    u8 _940[0x100];
    u8 field_a40[0x8];
    Unk_96b9e0_Local28_0* field_a48;
    u64 field_a50;
    u8 _a58[0x78];
    u64 field_ad0;
};
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0, field_ad0, 0xad0);
struct Unk_96b9e0_Self_0_938_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96b9e0_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_96b9e0_Self_0_938 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0_938, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self_0_938, field_190, 0x190);
struct Unk_96b9e0_Self {
    Unk_96b9e0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_96b9e0_Self, field_8, 0x8);
struct Unk_96b9e0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_96b9e0_Local28_0, field_48, 0x48);
struct Unk_96b9e0_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_96b9e0_Local40_8, field_48, 0x48);
Unk_23f4660_Name Unk_9569e0(const char*);
extern void* Unk_24ba738;

// 0x710096b9e0
u64 Unk_96b9e0(void* a0) {
    Unk_96b9e0_Self* self = static_cast<Unk_96b9e0_Self*>(a0);
    Unk_96b9e0_Self_0* p0 = self->field_0;
    Unk_96b9e0_Self_0_938* p1 = p0->field_938;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p1->field_190));
    Unk_Load<true>(
        p0->field_a40, Unk_239a528_Load<Unk_23a1db8>, Unk_24ba738, 0,
        Unk_AddressOf(Unk_9569e0("bin/battle/waza/particle/ee090/ee090_finder00_cam.ptcl")), 0,
        self->field_8, reinterpret_cast<u64>(&l0));
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p0->field_930));
    Unk_96b9e0_Local40_8* p6 = l0.field_8;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_96b9e0_Local40_8_48*>(&p6->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
