// Scope: common
// The cooking session's constructor (vtable 0x7102423168). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_24283e8.h"

// The camp's players, as they're sent: packed (as in src/contents/pokecamp/source/Unk_11c3950.cpp).
#pragma pack(push, 4)
struct Unk_12062d0_Peers {
    struct Peer {
        u64 field_0 = 0;
        s32 field_8 = -1;
        u32 _c;
    };
    struct Flag {
        u32 field_0 = 0;
        bool field_4 = false;
    };
    struct Place {
        u32 _0[3];
        u64 field_c = 0;
        u64 field_14 = 0;
        u32 field_1c = 0;
    };

    struct Unk_Last {
        u32 _0[3];
        u64 field_c;
        u64 field_14;
        u32 field_1c;
    };

    Unk_12062d0_Peers() {
        field_14c = 0;
        field_154 = 0;
        field_15c = false;
        field_284.field_c = 0;
        field_284.field_14 = 0;
        field_284.field_1c = 0;
    }

    Peer field_0[8];
    u32 field_80[0x31] = {};
    u32 field_144 = 2;
    u32 field_148 = 1;
    u64 field_14c;
    u64 field_154;
    bool field_15c;
    Flag field_160[3];
    u8 _178[8];
    u32 field_180 = 0;
    Place field_184[8];
    Unk_Last field_284;
};
#pragma pack(pop)
PKMN_SIZE_ASSERT(Unk_12062d0_Peers, 0x2a4);

// The camp's object (its type getter is 0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x30];
    Unk_12062d0_Peers field_90;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);

// The channel the peers' messages come through (made by 0x710120b710).
template <class T>
class alignas(16) Unk_23b8128 : public Unk_239a418 {
public:
    Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

    u8 _60[0x320];
};
struct Unk_120b710;
template <>
Unk_23b8128<Unk_120b710>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 channel);

// What the channel tells: 15 functions, the last one its number.
class Unk_2423168_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
    virtual void vf78_10();
    virtual void vf78_11();
    virtual void vf78_12();
    virtual void vf78_13();
    virtual u8 vf78_14();
};
class Unk_2423168_Net : public Unk_2423168_78, public Unk_241a360 {
public:
    Unk_239a418_Ref<Unk_23b8128<Unk_120b710>> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    u8 _20[0x20];
};
PKMN_SIZE_ASSERT(Unk_2423168_Net, 0x40);

// An interface with one function (vtable 0x71023b8fb8, its slot pure): what the peer manager
// (Unk_24ba170) calls, with what happened and the peer.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};
class Unk_2423168_c0 {
public:
    virtual void vfc0_0();
};

class Unk_2423168 : public Unk_23f43c8,
                    public Unk_2423168_Net,
                    public Unk_23b8fb8,
                    public Unk_2423168_c0 {
public:
    Unk_2423168(Unk_239a418_Ref<Unk_239a418> frame, Unk_239a418_Ref<Unk_239a418> app);
    ~Unk_2423168() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    void vf0(const contents::pokecamp::pb::CookingData& cookingData, u64 peer) override;
    virtual void vf15();
    void vf0(s32 kind, u64 peer) override;
    virtual void vf17();

    Unk_241cb78* Unk_FindCamp() {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr);
        if (handle == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(handle->field_60));
    }

    Unk_c6e010_Callable field_d0;
    Unk_c6e010_Callable field_150;
    Unk_12062d0_Peers field_1d0;
    alignas(16) bool field_480 = false;
    alignas(16) Unk_1269010_Data field_490;
    bool field_980 = false;
    u64 field_988 = 0;
    u64 field_990 = 0;
    bool field_998 = false;
    f64 field_9a0 = 0.0;
    f64 field_9a8 = 1.0;
    u32 field_9b0 = 0;
    Unk_c6e010_Callable field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_2423168, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_2423168, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_2423168, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_2423168, field_9c0, 0x9c0);

// Makes the channel, if there is none.
static void Unk_12062d0_Open(Unk_2423168_Net& net, Unk_239a418_Allocator* allocator) {
    if (net.field_10.m_ptr == nullptr) {
        net.field_10 = Unk_239a418_Ref<Unk_23b8128<Unk_120b710>>(
            Unk_New().Create<Unk_23b8128<Unk_120b710>>(allocator, allocator, net.vf78_14()));
    }
}
// 0x71012062d0: the camp keeps the players while no session runs.
Unk_2423168::Unk_2423168(Unk_239a418_Ref<Unk_239a418> frame, Unk_239a418_Ref<Unk_239a418> app)
    : Unk_23f43c8(frame, app) {
    Unk_12062d0_Open(*this, field_8);
    field_1d0 = Unk_FindCamp()->field_90;
}
