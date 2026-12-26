// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_239a528_Load.h"

class Unk_96a5a0_File;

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
struct Unk_9ae1e0_Local48_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_9ae1e0_Local48_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_9ae1e0_Local38_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_9ae1e0_Local38_0* field_0;
};
using Unk_9ae1e0_Local38 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Local38, field_0, 0x0);
struct Unk_9ae1e0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ae1e0_Self_0_8;
struct Unk_9ae1e0_Self_0_4f8;
struct Unk_9ae1e0_Self_0_710;
struct Unk_9ae1e0_Self_0 {
    u64 _0[0x1];
    Unk_9ae1e0_Self_0_8* field_8;
    u8 _10[0x4e0];
    u8 field_4f0[0x8];
    Unk_9ae1e0_Self_0_4f8* field_4f8;
    u8 _500[0x100];
    u8 field_600[0x8];
    Unk_9ae1e0_Local38_0* field_608;
    u64 field_610;
    u8 _618[0x78];
    u64 field_690;
    u8 _698[0x78];
    Unk_9ae1e0_Self_0_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0, field_710, 0x710);
struct Unk_9ae1e0_Self_0_710 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32);
};
struct Unk_9ae1e0_Self_0_4f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ae1e0_Local48_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9ae1e0_Self_0_4f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0_4f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0_4f8, field_190, 0x190);
struct Unk_9ae1e0_Self {
    Unk_9ae1e0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self, field_8, 0x8);
struct Unk_9ae1e0_Self_0_8 {
    u64 _0[0x1b];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Self_0_8, field_d8, 0xd8);
struct Unk_9ae1e0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Local38_0, field_48, 0x48);
struct Unk_9ae1e0_Local48_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ae1e0_Local48_8, field_48, 0x48);
Unk_23f4660_Name Unk_957ef0(u64, u32);
struct Unk_23c2378;
void Unk_987fa0(Unk_23c2378*, void*, u32, bool);
extern void* Unk_24ba738;

// 0x71009ae1e0
u64 Unk_9ae1e0(void* a0) {
    Unk_9ae1e0_Self* self = static_cast<Unk_9ae1e0_Self*>(a0);
    Unk_9ae1e0_Self_0* p0 = self->field_0;
    Unk_9ae1e0_Self_0_4f8* p1 = p0->field_4f8;
    Unk_9ae1e0_Self_0_8* p2 = p0->field_8;
    void* p3 = p1->field_190;
    u64 v0 = p2->field_d8;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p3));
    {
        Unk_23f4660_Name l1 = Unk_957ef0(reinterpret_cast<u64>(p0->field_8), self->field_8);
        void* p4 = p0->field_600;
        Unk_Load<true>(p0->field_600, Unk_239a528_Load<Unk_96a5a0_File>, Unk_24ba738, 0, &l1, 0, v0,
                       reinterpret_cast<u64>(&l0));
        Unk_987fa0(reinterpret_cast<Unk_23c2378*>(p0->field_710), p4, 2, false);
        p0->field_710->vf51(0);
        Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(p0->field_4f0));
    }
    Unk_9ae1e0_Local48_8* p9 = l0.field_8;
    if (p9 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9ae1e0_Local48_8_48*>(&p9->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}
