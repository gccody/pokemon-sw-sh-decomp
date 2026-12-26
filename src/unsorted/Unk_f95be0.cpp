// Scope: common
// What a state's request for its numbers calls when it's answered.
#include <algorithm>

#include <types.h>

// A callable passed by value (src/unsorted/Unk_ece010.cpp).
struct Unk_eaa580_Func {
    struct Header {
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    Unk_eaa580_Func() : header() {}
    Unk_eaa580_Func(const Unk_eaa580_Func&);
    ~Unk_eaa580_Func() {
        if (header.field_8 != nullptr) {
            void (*destroy)(void*) = header.field_8;
            header = {};
            destroy(storage);
        }
    }

    Header header;
    u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_eaa580_Func, 0x80);

void Unk_ece0c0(Unk_eaa580_Func);

// An answer: which request it is for, its result and what came with it.
struct Unk_f95be0_Answer {
    u32 field_0;
    u32 field_4;
    union {
        u32 field_8;
        struct {
            u16 field_8_0;
            u64 field_10;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_f95be0_Answer, field_10, 0x10);

struct Unk_f95be0_Self {
    u8 _0[0x190];
    u32 field_190;
    u8 _194[0x344];
    u64 field_4d8;
    u64 field_4e0[11];
};
PKMN_OFFSET_ASSERT(Unk_f95be0_Self, field_4e0, 0x4e0);

inline u64 Unk_f95be0_Limit(u64 value) {
    return std::min<u64>(value, 999999999);
}

// Keeps a number that was asked for: 0 if there's none, and 999,999,999 at most. The cases
// have no breaks: every number after the one that came gets its value as well.
// 0x7100f95be0
void Unk_f95be0(void* a0, u64 /*unused*/, bool ok, const void* a3) {
    Unk_f95be0_Self* self = static_cast<Unk_f95be0_Self*>(a0);
    const Unk_f95be0_Answer& answer = *static_cast<const Unk_f95be0_Answer*>(a3);
    const bool error = answer.field_4 != 0;
    const bool failed = error || !ok;
    const bool good = !error && ok;
    if (!good && answer.field_0 != 2 && answer.field_0 != 15) {
        self->field_190 = 2;
        Unk_ece0c0(Unk_eaa580_Func());
        return;
    }
    self->field_190 = 1;
    switch (answer.field_0) {
        case 2: {
            const u64 came = answer.field_8;
            self->field_4d8 = Unk_f95be0_Limit(failed ? 0 : came);
            break;
        }
        case 15: {
            const u64 came = answer.field_10;
            const u64 own = failed ? 0 : came;
            const u16 which = answer.field_8_0;
            const u64 value = Unk_f95be0_Limit(own);
            switch (which) {
                case 0:
                    self->field_4e0[0] = value;
                case 1:
                    self->field_4e0[1] = value;
                case 2:
                    self->field_4e0[2] = value;
                case 3:
                    self->field_4e0[3] = value;
                case 6:
                    self->field_4e0[4] = value;
                case 7:
                    self->field_4e0[5] = value;
                case 8:
                    self->field_4e0[6] = value;
                case 9:
                    self->field_4e0[7] = value;
                case 10:
                    self->field_4e0[8] = value;
                case 11:
                    self->field_4e0[9] = value;
                case 12:
                    self->field_4e0[10] = value;
            }
            break;
        }
    }
}
