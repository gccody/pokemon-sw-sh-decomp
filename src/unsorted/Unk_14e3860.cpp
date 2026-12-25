// Scope: common
#include <types.h>

struct Unk_14e3860_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};

struct Unk_14e3860_Entry {
    void* field_0;
    Unk_14e3860_Name field_8;
};

struct Unk_14e3860_Self {
    u8 _0[0x228];
    void* field_228[17];
    Unk_14e3860_Entry field_2b0[14];
    u8 _470[0x8];
    bool field_478[14];
};
PKMN_OFFSET_ASSERT(Unk_14e3860_Self, field_478, 0x478);

// 0x71014e3860
void Unk_14e3860(Unk_14e3860_Self* self, u32 a1) {
    self->field_228[a1] = nullptr;
    if (self->field_478[a1]) {
        self->field_2b0[a1].field_8 = {0x2d329dd9170feaaf, "Play_UI_common_decide", 0x15};
        self->field_478[a1] = false;
    }
}
