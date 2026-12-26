// Scope: common
// Which Pokémon of its party a trainer sends out next: a score for each
// (Unk_23bb228's walk asks the conditions one after another). Placeholder names.
#include "unsorted/unk_8bf520/Unk_8c6550.h"

struct Unk_8c1d30;
// What 0x71008c1b50's run came to.
struct Unk_8c1d30_Result {
    s32 field_0;
    bool field_4 : 1;
};
Unk_8c1d30_Result* Unk_8c1d30_getFieldacPtr(Unk_8c1d30* self);
bool Unk_8c1c10(Unk_23bab98* self);
u8 Unk_7d7cf0(void* self, void* indexes);
bool Unk_7d7600(void* self, u8 index);
u64 Unk_7f8c20(void* random, u64 max);
void Unk_8c8b10(void* self);

// A Pokémon that can be sent out, and its score.
struct Unk_8c88e0_Entry {
    u8 field_0;
    bool field_1;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_8c88e0_Entry, 8);

// The one that was picked.
struct Unk_8c88e0_Pick {
    bool field_0;
    s32 field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_8c88e0_Pick, 0xc);

class Unk_23bb318 : public Unk_23bb228 {
public:
    ~Unk_23bb318() override;
    void vf5() override;
    bool vf6() override;

    void* field_68;
    void* field_70;
    void* field_78;
    u64 field_80;
    u64 field_88[2];
    u64 field_98;
    u64 field_a0;
    Unk_8c6550_Ref<Unk_239a4c0> field_a8;
    Unk_8c6550_Ref<Unk_239a4c0> field_b0;
    Unk_8c6550_Ref<Unk_239a4c0> field_b8;
    u32 field_c0;
    u8 field_c4;
    u8 field_c5;
    u8 field_c6;
    Unk_8c88e0_Entry field_c8[6];
    Unk_8c88e0_Pick field_f8;

private:
    s32 Unk_Pick();
};
PKMN_SIZE_ASSERT(Unk_23bb318, 0x108);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_f8, 0xf8);

// 0x71008c85a0
Unk_23bb318::~Unk_23bb318() {
    field_b0.Reset();
    field_b8.Reset();
}

// One of those with the best score, or -1.
inline s32 Unk_23bb318::Unk_Pick() {
    s32 best = 0;
    s32 count = 0;
    s32 indexes[6];
    for (u32 i = 0; i < field_c5; i++) {
        if (!field_c8[i].field_1)
            continue;
        s32 score = field_c8[i].field_4;
        if (count == 0 || best < score) {
            indexes[0] = i;
            count = 1;
            best = score;
        } else if (best == score) {
            indexes[count++] = i;
        }
    }
    if (count < 1)
        return -1;
    return indexes[count == 1 ? 0 : Unk_7f8c20(field_88, count)];
}

// 0x71008c88e0
// NON_MATCHING: the first loop counts down before it moves its pointer on.
void Unk_23bb318::vf5() {
    switch (field_c0) {
        case 0: {
            u8 indexes[6];
            u8 count = Unk_7d7cf0(field_70, indexes);
            field_c5 = 0;
            if (count == 0) {
                field_c0 = 6;
                break;
            }
            for (u32 i = 0; i < count; i++) {
                u8 index = indexes[i];
                if (Unk_7d7600(field_70, index))
                    continue;
                field_c8[field_c5].field_0 = index;
                field_c8[field_c5].field_1 = false;
                field_c8[field_c5].field_4 = 100;
                field_c5++;
            }
            field_c0 = field_c5 == 0 ? 6 : 1;
            break;
        }
        case 1:
            if (Unk_8c68b0()) {
                field_c0 = 6;
                break;
            }
            Unk_8c8b10(this);
            field_c0++;
            break;
        case 2:
            if (Unk_8c1c10(static_cast<Unk_23bab98*>(field_b0.m_ptr)))
                field_c0++;
            break;
        case 3: {
            const Unk_8c1d30_Result result =
                *Unk_8c1d30_getFieldacPtr(reinterpret_cast<Unk_8c1d30*>(field_b0.m_ptr));
            field_c8[field_c6].field_1 = result.field_4;
            field_c8[field_c6].field_4 += result.field_0;
            field_c0++;
            break;
        }
        case 4:
            field_c6++;
            field_c0 = field_c6 < field_c5 ? 1 : 5;
            break;
        case 5:
            Unk_8c6870();
            field_c0 = 1;
            break;
        case 6: {
            s32 index = Unk_Pick();
            if (index >= 0) {
                field_f8.field_0 = true;
                field_f8.field_4 = field_c8[index].field_4;
                field_f8.field_8 = field_c8[index].field_0;
            } else {
                field_f8.field_0 = false;
            }
            field_c4 = 1;
            break;
        }
    }
}
