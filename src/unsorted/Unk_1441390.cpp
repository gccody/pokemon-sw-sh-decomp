// Scope: common
//
// A tournament's first state: what its view shows of the wins so far, one mark for each of the
// eight cups. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_23f4660;
void Unk_e806b0(Unk_23f4660* view, bool show, bool now);
void Unk_14425e0(void* view, void* result);
void Unk_1442c50(void* view, u32 index, u32 wins, bool now);

// The save's work numbers, by their names' hashes.
s32 Unk_135a760(void* self, u64 key);

// The result the state is told: which cup, and how many wins.
struct Unk_1441390_Result {
    u32 field_0;
    s32 field_4;
};
class Unk_243bc40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1441390_Result* field_60;
};
PKMN_OFFSET_ASSERT(Unk_243bc40, field_60, 0x60);

struct Unk_1441390_Self {
    const Unk_1441390_Result* Result() const {
        return Unk_DynamicCast<Unk_243bc40>(field_68->field_60)->field_60;
    }

    struct Owner {
        u8 _0[0x60];
        Unk_239a498* field_60;
    };
    u8 _0[0x68];
    Owner* field_68;
    u8 _70[8];
    Unk_23f4660* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1441390_Self, field_78, 0x78);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
extern Unk_24ba5a8_Type* Unk_24ba5a8;
struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The hash of a name with a number in it.
static inline u64 Unk_HashNumbered(const char* format, u32 number) {
    char name[0x40];
    snprintf(name, sizeof(name), format, number);
    return Unk_5cfaf0_Name::Hash(name);
}

static inline Unk_239a418_Ref<Unk_239a418> Unk_Work() {
    Unk_239a418_Ref<Unk_239a418> save = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// 0x7101441390
void Unk_1441390(void* a0) {
    Unk_1441390_Self* self = static_cast<Unk_1441390_Self*>(a0);
    Unk_e806b0(self->field_78, true, true);
    Unk_14425e0(self->field_78, const_cast<Unk_1441390_Result*>(self->Result()));
    if (self->Result()->field_4 <= 0)
        return;
    Unk_239a418_Ref<Unk_239a418> work = Unk_Work();
    const s32 wins = self->Result()->field_4;
    for (u32 i = 0; i < 8; ++i) {
        const s32 value =
            Unk_135a760(work.m_ptr, Unk_HashNumbered("SYS_WORK_TOURNAMENT_WIN%02d", i + 1));
        Unk_1442c50(self->field_78, i, value, value == wins);
    }
}
