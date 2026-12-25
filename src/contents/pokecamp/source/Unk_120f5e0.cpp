// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

// What the matching tells of what it receives.
class Unk_1210560_Listener {
public:
    virtual void vf0(const contents::pokecamp::pb::CookingMatchingData& data);
    virtual void vf1(const contents::pokecamp::pb::CookingMatchingData& data);
    virtual void vf2(bool answer, u64 peer);
    virtual void vf3(bool answer);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 peer);
};

struct Unk_120f5e0_Value {
    u32 field_0 = 0;
    u64 field_8 = 0;
};

struct Unk_120f5e0_Entry {
    u32 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
};

// The matching for cooking together (vtable 0x7102423650).
class Unk_2423640 : public Unk_239a418, public Unk_241a360 {
public:
    Unk_2423640();
    ~Unk_2423640() override;
    const Unk_239a418_Type* vf_type() override;
    void vf1(const contents::pokecamp::pb::CookingMatchingData& data, u64 peer) override;

    // Sends what everyone answered to a peer.
    void Unk_1210560_Send(u64 peer) {
        contents::pokecamp::pb::CookingMatchingData data;
        data.set_message_type(contents::pokecamp::pb::CookingMatchingData_Type_RESPONSE);
        data.set_message_flg(true);
        data.set_status_p0(field_100.status_p0());
        data.set_status_p1(field_100.status_p1());
        data.set_status_p2(field_100.status_p2());
        data.set_status_p3(field_100.status_p3());
        if (field_70 != nullptr)
            field_68->Unk_120f9f0(data, peer);
    }

    Unk_241a398* field_68 = nullptr;
    Unk_1210560_Listener* field_70 = nullptr;
    u8 _78[8];
    Unk_23d4470_Callable field_80;
    contents::pokecamp::pb::CookingMatchingData field_100;
    Unk_120f5e0_Value field_130;
    Unk_120f5e0_Value field_140;
    Unk_120f5e0_Entry field_150;
    Unk_120f5e0_Entry field_168;
    Unk_120f5e0_Entry field_180;
    Unk_120f5e0_Value field_198;
    u8 _1a8[8];
    Unk_23d4470_Callable field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2423640, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2423640, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2423640, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1b0, 0x1b0);

// 0x710120f5e0
Unk_2423640::Unk_2423640() {}
