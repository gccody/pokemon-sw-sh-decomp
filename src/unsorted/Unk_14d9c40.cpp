// Scope: common
//
// The step of what shows a rank changing in a netbattle (its sounds' names have it): the gauge
// runs to the rank's end, the rank goes up or down, and so on until both are what they should be.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_14d9c40_Task : public Unk_239a418 {
public:
    u8 _60[0x74 - 0x60];
    bool field_74;  // whether it's over
};
PKMN_OFFSET_ASSERT(Unk_14d9c40_Task, field_74, 0x74);

// Declared with its destructor in src/unsorted/virtual/Unk_14c4b80.cpp.
class Unk_2443e50 : public Unk_239a4c0 {
public:
    ~Unk_2443e50() override;

    u8 _54[0x80 - 0x54];
    // The layout's animations: up, down, and the two of the last rank.
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;  // the layout
    u8 _b0[0x15c - 0xb0];
    bool field_15c;
    // What's shown: the gauge, the number of a last rank, the rank.
    u32 field_160;
    u32 field_164;
    s32 field_168;
    // And what it has to become.
    u32 field_16c;
    u32 field_170;
    s32 field_174;
    u32 field_178;  // steps to wait
    u8 _17c[0xc];
    void* field_188;
    Unk_239a418_Ref<Unk_14d9c40_Task> field_190;  // what it waits for
    bool field_198;
};
PKMN_OFFSET_ASSERT(Unk_2443e50, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2443e50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2443e50, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_2443e50, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2443e50, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2443e50, field_198, 0x198);

static const Unk_5cfad0_Literal Unk_2443eb8("Stop_UI_netbattle_rank_count_loop");
static const Unk_5cfad0_Literal Unk_2443ed0("Play_UI_netbattle_player_layer_up");
static const Unk_5cfad0_Literal Unk_2443ee8("Play_UI_netbattle_rank_up");
static const Unk_5cfad0_Literal Unk_2443f00("Play_UI_netbattle_rank_down");

bool Unk_1502120(const Unk_5cfaf0_Name& name);
void Unk_142a480(void* self, u32 a1);
void Unk_14ab0c0(u64 layout, u64 key);
bool Unk_14ab2b0(u64 layout, u64 key);
void Unk_14d9790(u64 self, u32 rank, u32 gauge, u32 number, bool a4);
void Unk_14d9ee0(void* self, u32 from, u32 to);

// Plays one of the layout's animations, by its key; whether it's over.
inline void Unk_14d9c40_Play(u64 layout, const u64& key) {
    Unk_14ab0c0(layout, reinterpret_cast<u64>(&key));
}
inline bool Unk_14d9c40_IsOver(u64 layout, const u64& key) {
    return Unk_14ab2b0(layout, reinterpret_cast<u64>(&key));
}

inline bool Unk_14d9c40_AreOver(const Unk_2443e50* self) {
    return Unk_14d9c40_IsOver(self->field_a8, u64(self->field_88)) &&
           Unk_14d9c40_IsOver(self->field_a8, u64(self->field_80)) &&
           Unk_14d9c40_IsOver(self->field_a8, u64(self->field_90)) &&
           Unk_14d9c40_IsOver(self->field_a8, u64(self->field_98));
}

// Takes the shown values a step nearer to what they have to become.
static void Unk_14d9c40_Step(Unk_2443e50* self) {
    if (self->field_190.m_ptr != nullptr) {
        if (!self->field_190.m_ptr->field_74)
            return;
        Unk_1502120(Unk_2443eb8.Unk_5cfad0());
        self->field_190.Reset();
    } else if (self->field_178 != 0) {
        --self->field_178;
    }
    if (self->field_190.m_ptr != nullptr || self->field_178 != 0)
        return;
    if (self->field_168 == self->field_174) {
        if (self->field_168 == 11) {
            if (self->field_164 != self->field_170 && self->field_15c) {
                if (self->field_170 > self->field_164)
                    Unk_14d9c40_Play(self->field_a8, u64(self->field_90));
                else
                    Unk_14d9c40_Play(self->field_a8, u64(self->field_98));
                Unk_1502120(Unk_2443ed0.Unk_5cfad0());
                Unk_14d9790(reinterpret_cast<u64>(self), self->field_168, 0, self->field_170,
                            false);
                return;
            }
        } else if (self->field_160 != self->field_16c) {
            Unk_14d9ee0(self, self->field_160, self->field_16c);
            return;
        }
        if (Unk_14d9c40_AreOver(self))
            self->field_198 = false;
    } else if (self->field_174 > self->field_168) {
        if (self->field_160 == 100) {
            Unk_14d9790(reinterpret_cast<u64>(self), self->field_168 + 1, 0, self->field_170,
                        false);
            Unk_14d9c40_Play(self->field_a8, u64(self->field_80));
            Unk_1502120(Unk_2443ee8.Unk_5cfad0());
        } else {
            Unk_14d9ee0(self, self->field_160, 100);
        }
    } else {
        if (self->field_160 != 0) {
            Unk_14d9ee0(self, self->field_160, 0);
        } else {
            Unk_14d9790(reinterpret_cast<u64>(self), self->field_168 - 1, 100, self->field_170,
                        false);
            Unk_14d9c40_Play(self->field_a8, u64(self->field_88));
            Unk_1502120(Unk_2443f00.Unk_5cfad0());
        }
    }
}

// 0x71014d9c40
void Unk_14d9c40(Unk_2443e50* self) {
    if (self->field_198)
        Unk_14d9c40_Step(self);
    Unk_142a480(self->field_188, 1);
}
