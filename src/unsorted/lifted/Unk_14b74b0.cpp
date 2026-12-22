// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_685250;
struct Unk_685250_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
struct Unk_14b74b0_Self_388;
struct Unk_14b74b0_Self {
    u8 _0[0xc0];
    void* field_c0;
    u8 _c8[0x2c0];
    Unk_14b74b0_Self_388* field_388;
};
PKMN_OFFSET_ASSERT(Unk_14b74b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14b74b0_Self, field_388, 0x388);
struct Unk_14b74b0_Self_388 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14b74b0_Self_388, field_58, 0x58);
struct Unk_14b7bd0_S2;
struct Unk_14b7bd0_S0;
struct Unk_14b7bd0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7bd0_S0, field_48, 0x48);
struct Unk_14b7bd0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7bd0_S2, field_48, 0x48);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
void Unk_6855a0(void*, u32, const char*, bool);
Unk_14b74b0_Self_388* Unk_685360(void*, const char*);
void Unk_6856d0(void*, void*, u32, const char*, bool);
extern u8 Unk_1ac8a33 __attribute__((visibility("hidden")));

// 0x71014b74b0
void Unk_14b74b0(void* a0) {
    Unk_14b74b0_Self* self = static_cast<Unk_14b74b0_Self*>(a0);
    void* p0 = self->field_c0;
    Unk_685250_Result* r0 =
        Unk_685250_call(static_cast<const Unk_685250*>(p0), reinterpret_cast<u64>(&Unk_1ac8a33));
    u8 v0 = r0->field_58;
    r0->field_58 = v0 & 0xfe;
    void* p1 = self->field_c0;
    Unk_6855a0(p1, 0, "msg_sys_01_in.bflan", false);
    void* p2 = self->field_c0;
    Unk_6855a0(p2, 1, "msg_sys_01_out.bflan", false);
    void* p3 = self->field_c0;
    Unk_14b74b0_Self_388* r1 = Unk_685360(p3, "L_cursor_00");
    void* p4 = self->field_c0;
    Unk_6856d0(p4, r1, 2, "message_cursor_00_keep.bflan", false);
    void* p5 = self->field_c0;
    Unk_14b74b0_Self_388* r2 = Unk_685360(p5, "L_timer_00");
    void* p6 = self->field_c0;
    Unk_6856d0(p6, r2, 3, "common_timer_small_00_in.bflan", false);
    void* p7 = self->field_c0;
    Unk_6856d0(p7, r2, 4, "common_timer_small_00_keep.bflan", false);
    void* p8 = self->field_c0;
    Unk_6856d0(p8, r2, 5, "common_timer_small_00_out.bflan", false);
    self->field_388 = r2;
    u8 v1 = r2->field_58;
    r2->field_58 = v1 & 0xfe;
}
