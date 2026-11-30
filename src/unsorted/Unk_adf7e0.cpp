// Scope: common
//
// The matchmaking card Unk_23ca2e0's (src/unsorted/Unk_adfc90.h) other rank
// texts (src/unsorted/Unk_adf320.h), and what its nodes' callables call with
// their button (src/unsorted/Unk_adebe0.cpp). Placeholder names: rename once
// the classes are known.
#include "unsorted/Unk_adf320.h"

void Unk_14ab0c0(u64 self, u64 key);
void Unk_ec9400(Unk_239a418* object);
void Unk_ec9430(Unk_239a418* object);
u64 Unk_ec8f00(void* self);
void Unk_8f19b0(void* self,
                const u64& arg1,
                Unk_239a418_Ref<Unk_239a418> object,
                const u64& arg3,
                u32 kind);
void Unk_1500c40(u64);

// 0x7100adf7e0
void Unk_adf7e0(Unk_23ca2e0* self, u32 value) {
    Unk_adf320_SetText(self, 0x6ebef06bc30fc531);
    Unk_adf320(self, value, 7);
    Unk_adf320_SetPane(self, "pane_T_matchmake_r_05");
}

// 0x7100adf910
void Unk_adf910(Unk_23ca2e0* self, u32 value) {
    Unk_adf320_SetText(self, 0x6ebef46bc30fcbfd);
    Unk_adf320(self, value, 7);
    Unk_adf320_SetPane(self, "pane_T_matchmake_r_09");
}

// 0x7100adfa40
void Unk_adfa40(Unk_23ca2e0* self, u32 value) {
    Unk_adf320_SetText(self, 0x6ebeee6bc30fc1cb);
    Unk_adf320(self, value, 4);
    Unk_adf320_SetPane(self, "pane_T_matchmake_r_07");
}

// What the card's +0x5d0 holds, as Unk_adfb70 reads it.
class Unk_adfb70_5d0 : public Unk_239a418 {
public:
    u8 _60[0x120 - 0x60];
    Unk_239a418* field_120;
};
PKMN_OFFSET_ASSERT(Unk_adfb70_5d0, field_120, 0x120);

// The card's +0x100 member (Unk_23f4760, opaque in its header) as
// Unk_adfb70 reads it.
struct Unk_adfb70_Body {
    u8 _0[0x3c0];
    u64 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_adfb70_Body, field_3c0, 0x3c0);

// 0x7100adfb70: a node's button pressed (0x80000000 or 0x20000000, the
// buttons Unk_adefa0 gives its nodes).
void Unk_adfb70(Unk_23ca2e0* self, const u64& button) {
    switch (button) {
        case 0x80000000: {
            u64 target = reinterpret_cast<u64>(self->field_5f8.m_ptr);
            u64 key = 0xd270c15a8de0ef89;
            Unk_14ab0c0(target, reinterpret_cast<u64>(&key));
            Unk_ec9430(static_cast<Unk_adfb70_5d0*>(self->field_5d0.m_ptr)->field_120);
            break;
        }
        case 0x20000000: {
            u64 target = reinterpret_cast<u64>(self->field_5f8.m_ptr);
            u64 key = 0x01f17051c7f9e37c;
            Unk_14ab0c0(target, reinterpret_cast<u64>(&key));
            Unk_ec9400(static_cast<Unk_adfb70_5d0*>(self->field_5d0.m_ptr)->field_120);
            break;
        }
    }
    Unk_8f19b0(&self->field_100, 0x0dc198db74f16809, self->field_850,
               Unk_ec8f00(static_cast<Unk_adfb70_5d0*>(self->field_5d0.m_ptr)->field_120), 10);
    if (u64 root = reinterpret_cast<Unk_adfb70_Body*>(&self->field_100)->field_3c0)
        Unk_1500c40(root);
}
