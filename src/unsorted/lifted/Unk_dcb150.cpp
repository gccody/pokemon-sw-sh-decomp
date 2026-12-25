// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_23f4660_Name;
struct Unk_5cfad0_Literal;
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
struct Unk_dcb150_Self_538;
struct Unk_dcb150_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x100];
    u8 field_110[0x2f0];
    u32 field_400;
    u8 _404[0x1c];
    u32 field_420;
    u8 _424[0x10c];
    u8 field_530[0x8];
    Unk_dcb150_Self_538* field_538;
    u64 field_540;
    u8 _548[0x78];
    u64 field_5c0;
    u8 _5c8[0x78];
    u8 field_640[0x8];
    Unk_dcb150_Self_538* field_648;
    u64 field_650;
    u8 _658[0x78];
    u64 field_6d0;
};
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_dcb150_Self, field_6d0, 0x6d0);
struct Unk_dcb150_Local78_0;
struct Unk_dcb150_Local78_20;
struct Unk_dcb150_Local78 {
    Unk_dcb150_Local78_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_dcb150_Local78_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78, field_20, 0x20);
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_dcb150_Self_538* field_0;
};
using Unk_dcb150_Local48 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_dcb150_Local48, field_0, 0x0);
struct Unk_dcb150_Self_538_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcb150_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcb150_Local78_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcb150_Self_538 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcb150_Self_538, field_48, 0x48);
struct Unk_dcb150_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78_0, field_48, 0x48);
struct Unk_dcb150_Local78_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcb150_Local78_20, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
void Unk_dcd930(void*);
Unk_dcb150_Local78 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_ea7620(void*, void*, void*);
extern u8 Unk_23f08f0 __attribute__((visibility("hidden")));
extern void* Unk_24ba738;
extern u8 Unk_23f0908 __attribute__((visibility("hidden")));
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_23efef8;
extern u8 Unk_23eff00;
extern u8 Unk_23eff08;

// 0x7100dcb150
bool Unk_dcb150(void* a0, u32) {
    Unk_dcb150_Self* self = static_cast<Unk_dcb150_Self*>(a0);
    self->field_400 = 0;
    Unk_dcd930(self->field_110);
    self->field_420 = 0;
    {
        Unk_dcb150_Local78 l0 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23f08f0));
        Unk_Load<false>(self->field_530, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 1,
                        *reinterpret_cast<Unk_23f4660_Name*>(&l0), 0, self->field_8, nullptr);
        if (l0.field_18 != 0) {
            Unk_dcb150_Local78_0* p2 = l0.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_dcb150_Local78_0_48*>(&p2->field_48)->vf3();
                l0.field_0 = nullptr;
            }
        }
        Unk_dcb150_Local78_20* p3 = l0.field_20;
        l0.field_0 = nullptr;
        l0.field_8 = 0xcbf29ce484222645;
        l0.field_10 = "";
        l0.field_18 = 0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_dcb150_Local78_20_48*>(&p3->field_48)->vf3();
            l0.field_20 = nullptr;
        }
    }
    Unk_dcb150_Local78 l2 = Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23f0908));
    Unk_Load<false>(self->field_640, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 1,
                    *reinterpret_cast<Unk_23f4660_Name*>(&l2), 0, self->field_8, nullptr);
    if (l2.field_18 != 0) {
        Unk_dcb150_Local78_0* p6 = l2.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_dcb150_Local78_0_48*>(&p6->field_48)->vf3();
            l2.field_0 = nullptr;
        }
    }
    Unk_dcb150_Local78_20* p7 = l2.field_20;
    l2.field_0 = nullptr;
    l2.field_8 = 0xcbf29ce484222645;
    l2.field_10 = "";
    l2.field_18 = 0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_dcb150_Local78_20_48*>(&p7->field_48)->vf3();
        l2.field_20 = nullptr;
    }
    Unk_24ba608_Data_0* p8 = Unk_24ba608;
    Unk_ea7620(p8->field_390, &Unk_23efef8, self->field_8);
    Unk_ea7620(p8->field_390, &Unk_23eff00, self->field_8);
    Unk_ea7620(p8->field_390, &Unk_23eff08, self->field_8);
    return true;
}
