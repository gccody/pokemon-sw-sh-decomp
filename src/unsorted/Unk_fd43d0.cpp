// Scope: common
// What a system message view does each frame.
#include <types.h>

#include <cstdlib>

#include <nn/os.h>

#include "contents/common/framework.h"

struct Unk_23f6218_Mode;
struct Unk_eb8ea0;
void Unk_eb7ef0(Unk_23f6218_Mode* view,
                const Unk_eb8930_Params& params,
                const Unk_eb8ec0_Params& messages);
bool Unk_eb8c60(u64 view);
void Unk_eb8a30(void* view, u32 kind);
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);

// Told the answer.
class Unk_fd43d0_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(const u32& answer);
};

inline s64 Unk_fd43d0_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// The view's fields after Unk_23f6328's.
struct Unk_fd43d0_Self {
    u64 Unk_View() { return reinterpret_cast<u64>(this); }

    // Leaves with the message's sound, if it was asked to.
    void Unk_Leave() {
        if (field_b89) {
            Unk_eb8a30(this, 1);
            field_b89 = false;
        }
    }

    u8 _0[0x6f8];
    u32 field_6f8;
    u8 _6fc[0x1f4];
    Unk_239a418* field_8f0;
    u8 _8f8[0x38];
    bool field_930;
    Unk_eb8930_Params field_938;
    Unk_eb8ec0_Params field_950;
    u8 _990[0x20];
    Unk_fd43d0_Listener* field_9b0;
    u8 _9b8[0x1b0];
    bool field_b68;
    s64 field_b70;
    s64 field_b78;
    f64 field_b80;
    u8 _b88;
    bool field_b89;
};
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_b78, 0xb78);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_fd43d0_Self, field_b89, 0xb89);

// 0x7100fd43d0
void Unk_fd43d0(void* a0) {
    Unk_fd43d0_Self* self = static_cast<Unk_fd43d0_Self*>(a0);
    switch (self->field_6f8) {
        case 0:
            self->field_6f8 = 1;
            break;
        case 1:
            if (self->field_930) {
                self->field_938.field_0 = self->field_8f0;
                self->field_930 = false;
                if (self->field_950.field_0.field_0 != nullptr) {
                    Unk_eb7ef0(reinterpret_cast<Unk_23f6218_Mode*>(self), self->field_938,
                               self->field_950);
                    self->field_950.field_0 = {};
                    self->field_950.field_38 = true;
                    self->field_6f8 = 5;
                } else {
                    reinterpret_cast<Unk_23f6218*>(self)->Unk_eb8930(self->field_938);
                    if (self->field_b68) {
                        self->field_b70 = Unk_fd43d0_Now();
                        self->field_6f8 = 3;
                    } else {
                        self->field_6f8 = 2;
                    }
                }
            }
            break;
        case 2:
            if (Unk_eb8e80(self->Unk_View())) {
                if (self->field_9b0 != nullptr)
                    self->field_9b0->vf6(999);
                self->field_b89 = false;
                self->field_6f8 = 1;
            }
            break;
        case 3:
            // A message that goes by itself after a while.
            if (self->field_b68) {
                self->field_b78 = Unk_fd43d0_Now() - self->field_b70;
                if (static_cast<f64>(self->field_b78) / 1000000000.0 > self->field_b80) {
                    if (self->field_b68)
                        self->field_b68 = false;
                    self->field_b80 = 0;
                }
            }
            if (!self->field_b68 && Unk_eb8c60(self->Unk_View())) {
                self->Unk_Leave();
                self->field_6f8 = 2;
            }
            break;
        case 4:
            if (Unk_eb8e80(self->Unk_View())) {
                self->field_b89 = false;
                self->field_6f8 = 1;
            }
            break;
        case 5:
            if (Unk_eb8c60(self->Unk_View())) {
                if (self->field_9b0 != nullptr) {
                    u32 answer = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self));
                    if (self->field_9b0 == nullptr)
                        abort();
                    self->field_9b0->vf6(answer);
                }
                self->Unk_Leave();
                self->field_6f8 = 6;
            }
            break;
        case 6:
            if (Unk_eb8e80(self->Unk_View()))
                self->field_6f8 = 1;
            break;
    }
}
