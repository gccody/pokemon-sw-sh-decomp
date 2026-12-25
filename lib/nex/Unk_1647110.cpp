// Scope: common
// NEX 4.6.8: what an HTTP request's job does with the answer: it follows
// redirections, tries again after an error of the server's, or ends.
#include <vector>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/String.h>
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_1580450.h"
#include "Unk_2455740.h"

// 0x7101646f00: sends the request (again).
void Unk_1646f00(void* job);
// 0x7101646810: ends the job with the result.
void Unk_1646810(void* job, void* result);

class Unk_1647110_Self : public nn::nex::StepSequenceJob {
public:
    ~Unk_1647110_Self() override;

    // (inline helpers; the names aren't the executable's)
    void Unk_End(const Unk_15bbc10& result) {
        Unk_1646810(this, const_cast<Unk_15bbc10*>(&result));
    }
    void Unk_End(u32 code) { Unk_End(Unk_15bbc10(code)); }
    Unk_15bbc10 Unk_GetResult() const { return m_context.m_result; }
    void Unk_SendAgain() { Unk_15cc060(Unk_2455740_Step(&Unk_1646f00, "")); }

    u8 field_a0[8];
    u32 field_a8;
    nn::nex::String m_url;
    u64 field_d8[2];
    Unk_244f928 m_context;
    u64 field_178;
    u32 m_tries;
    s32 m_status;
    std::vector<char, nn::nex::MemAllocator<char>> m_body;
    bool m_failed;
    nn::nex::String m_location;
};
PKMN_OFFSET_ASSERT(Unk_1647110_Self, m_url, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1647110_Self, m_context, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1647110_Self, m_body, 0x188);
PKMN_OFFSET_ASSERT(Unk_1647110_Self, m_location, 0x1a8);

struct Unk_1647110_Jobs {
    u8 _0[0x18];
    void* field_18;
};

// 0x7101647110
void Unk_1647110(void* a0) {
    Unk_1647110_Self* self = static_cast<Unk_1647110_Self*>(a0);
    if (Unk_15c5e40(reinterpret_cast<Unk_1647110_Jobs*>(GetInstance()->m_holder)->field_18,
                    self->field_a8) == nullptr) {
        self->Unk_End(0x80010004);
        return;
    }
    if (self->m_context.m_state != 2) {
        self->Unk_End(self->Unk_GetResult());
        return;
    }
    if (self->m_status >= 1 && self->m_status < 300) {
        self->Unk_End(0x10001);
        return;
    }
    self->m_body.push_back('\0');
    if (self->m_failed) {
        self->Unk_End(0x8005001a);
        return;
    }
    switch (self->m_status) {
    case 500:
    case 409:
        if (self->m_tries >= 3) {
            self->Unk_End(0x80050019);
        } else {
            self->Unk_SendAgain();
        }
        break;
    case 307:
        if (Unk_15bc5d0(self->m_location.m_ptr, "") || self->m_tries >= 5) {
            self->Unk_End(0x8005001a);
        } else {
            self->m_url = self->m_location;
            self->Unk_SendAgain();
        }
        break;
    case 404:
        self->Unk_End(0x80050018);
        break;
    default:
        self->Unk_End(0x8005001a);
        break;
    }
}
