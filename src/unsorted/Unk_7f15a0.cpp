// Scope: common
#include <types.h>
struct Unk_7ee6b0;
u8 Unk_7f8960(const u64*);
u16 Unk_7f89e0(const u64*);
u64 Unk_7f8780_get();
struct Unk_7f15a0_Row {
    u32 field_0;
    u8 _4[0x18];
};
struct Unk_7f15a0_Self {
    u8 _0[0x90];
    u64 field_90[45];
    u8 field_1f8[45];
    u8 _225[0xaf];
    Unk_7f15a0_Row field_2d4[4];
    bool Has(u32 v) const {
        for (u32 i = 0; i < 4; ++i) {
            if (field_2d4[i].field_0 == v) {
                return true;
            }
        }
        return false;
    }
    void Reset(u32 i, bool* done) {
        field_90[i] = Unk_7f8780_get();
        field_1f8[i] = 0;
        if (done != nullptr) {
            *done = true;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_7f15a0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_7f15a0_Self, field_2d4, 0x2d4);
struct Unk_7f15a0_E {
    u64 v;
};
struct Unk_7f15a0_F {
    u8 _0[0x90];
    Unk_7f15a0_E e[45];
};
struct Unk_7f15a0_B {
    u64 a : 3, : 5, b : 6;
};
// 0x71007f15a0
bool Unk_7f15a0(Unk_7ee6b0* a0, u32 a1, const u64* a2, bool* a3) {
    Unk_7f15a0_Self* self = reinterpret_cast<Unk_7f15a0_Self*>(a0);
    if (a1 == 2 || a1 == 6 || (self->field_90[a1] & 7) == 0) {
        return false;
    }
    u8 n = Unk_7f8960(&reinterpret_cast<Unk_7f15a0_F*>(self)->e[a1].v);
    u64 v = self->field_90[a1];
    if (a2 != nullptr) {
        *const_cast<u64*>(a2) = v;
    }
    if (a3 != nullptr) {
        *a3 = false;
    }
    if (a1 == 0x1c && !self->Has(Unk_7f89e0(&v))) {
        self->Reset(a1, a3);
    }
    if (n != 0) {
        ++self->field_1f8[a1];
        if (self->field_1f8[a1] >= n) {
            self->Reset(a1, a3);
        }
    } else if ((self->field_90[a1] & 7) == 1 && (self->field_90[a1] & 0x3f00) != 0) {
        if (self->field_1f8[a1] < (static_cast<u32>(self->field_90[a1]) >> 8 & 0x3f)) {
            ++self->field_1f8[a1];
        }
    }
    return true;
}
