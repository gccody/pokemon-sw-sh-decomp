// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

u8 Unk_1061800_call(void* self, u64 peer);
extern void* Unk_27d1048;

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

// The matching for cooking together (vtable 0x7102423650).
class Unk_2423640 : public Unk_239a418, public Unk_241a360 {
public:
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

    Unk_241a398* field_68;
    Unk_1210560_Listener* field_70;
    u8 _78[0x88];
    contents::pokecamp::pb::CookingMatchingData field_100;
    u8 _130[0x10];
    u32 field_140;
    u8 _144[0x6c];
    Unk_23d4470_Callable field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2423640, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2423640, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2423640, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2423640, field_1b0, 0x1b0);

// Takes over the statuses of `data`.
void Unk_12108d0(Unk_2423640* self, const contents::pokecamp::pb::CookingMatchingData& data);

// Empties a callable.
inline void Unk_1210560_Reset(Unk_23d4470_Callable& callable) {
    if (void (*manager)(void*) = callable.field_8) {
        callable.Clear();
        manager(callable.field_20);
    }
}

// 0x7101210560
// 0x7101210b30
void Unk_2423640::vf1(const contents::pokecamp::pb::CookingMatchingData& data, u64 peer) {
    if (field_70 == nullptr)
        return;
    switch (data.message_type()) {
        case contents::pokecamp::pb::CookingMatchingData_Type_REQUEST:
            Unk_12108d0(this, data);
            if (field_140 == 0) {
                field_140 = 2;
                field_70->vf0(data);
            } else {
                field_70->vf1(data);
            }
            break;
        case contents::pokecamp::pb::CookingMatchingData_Type_ANSWER:
            if (field_140 == 1) {
                u8 index = Unk_1061800_call(Unk_27d1048, peer);
                contents::pokecamp::pb::CookingMatchingData_Status status =
                    data.message_flg() ? contents::pokecamp::pb::CookingMatchingData_Status_YES
                                       : contents::pokecamp::pb::CookingMatchingData_Status_NO;
                switch (index) {
                    case 1:
                        field_100.set_status_p1(status);
                        break;
                    case 2:
                        field_100.set_status_p2(status);
                        break;
                    case 3:
                        field_100.set_status_p3(status);
                        break;
                }
                Unk_12108d0(this, field_100);
                Unk_1210560_Send(peer);
                field_70->vf2(data.message_flg(), peer);
            } else if (field_140 == 0) {
                if (!data.message_flg())
                    Unk_1210560_Send(peer);
            }
            break;
        case contents::pokecamp::pb::CookingMatchingData_Type_CLOSE:
            switch (field_140) {
                case 2:
                case 3:
                case 5:
                case 7:
                    field_70->vf1(data);
                    field_70->vf4();
                    field_140 = 0;
                    break;
                case 4:
                case 6:
                    field_70->vf1(data);
                    field_70->vf4();
                    field_140 = 8;
                    break;
            }
            Unk_12108d0(this, data);
            Unk_1210560_Reset(field_1b0);
            break;
        case contents::pokecamp::pb::CookingMatchingData_Type_CANCEL:
            if (field_140 != 0)
                field_70->vf5();
            field_140 = 0;
            Unk_1210560_Reset(field_1b0);
            break;
        case contents::pokecamp::pb::CookingMatchingData_Type_APPEAL:
            field_70->vf6(peer);
            break;
        case contents::pokecamp::pb::CookingMatchingData_Type_RESPONSE:
            switch (field_140) {
                case 3:
                    field_140 = data.message_flg() ? 6 : 3;
                    break;
                case 4:
                    field_140 = data.message_flg() ? 7 : 4;
                    break;
                case 5:
                    field_140 = 7;
                    break;
            }
            Unk_12108d0(this, data);
            field_70->vf1(data);
            field_70->vf3(data.message_flg());
            Unk_1210560_Reset(field_1b0);
            break;
    }
}
