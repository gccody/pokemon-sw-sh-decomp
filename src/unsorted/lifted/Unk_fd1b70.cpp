// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_fd1b70_Local38 {
    u32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local38, field_4, 0x4);
struct Unk_fd1b70_Local48 {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local48, field_4, 0x4);
struct Unk_fd1b70_Local50 {
    u32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fd1b70_Local50, field_4, 0x4);
struct Unk_fd1b70_Self_740;
struct Unk_fd1b70_Self {
    u64 _0[0xe6];
    u64 field_730;
    u8 _738[0x8];
    Unk_fd1b70_Self_740* field_740;
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_fd1b70_Self, field_740, 0x740);
struct Unk_fd1b70_Self_740 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Self_740, field_60, 0x60);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
void Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);
void Unk_14e1a00(void*, bool);

// 0x7100fd1b70
void Unk_fd1b70(void* a0, bool a1) {
    Unk_fd1b70_Self* self = static_cast<Unk_fd1b70_Self*>(a0);
    Unk_fd1b70_Local38 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    u64 v0 = self->field_730;
    void* p0 = self->field_740->field_60;
    Unk_fd1b70_Local48 l1;
    *reinterpret_cast<u64*>(&l1) = 0;
    Unk_14e62c0(v0, *static_cast<u64*>(p0), reinterpret_cast<Unk_14e62c0_Cell*>(&l0),
                reinterpret_cast<Unk_14e62c0_Cell*>(&l1));
    s32 v1 = l1.field_4;
    if (v1 >= 1) {
        s32 v2 = l0.field_4;
        u32 v3 = l0.field_0;
        s32 v4 = l1.field_0;
        s32 v5 = v4;
        s32 v6 = v2;
        u32 v7 = v3;
        s32 v8 = v2;
        s32 v9 = v1;
        do {
            s32 v10;
            s32 v11;
            s32 v12;
            u32 v13;
            if (v5 < 1) {
                v10 = v5;
                v11 = v9;
                v12 = v8;
                v13 = v7;
            } else {
                u32 v14 = v7;
                u32 v15;
                s32 v16;
                do {
                    Unk_fd1b70_Local50 l2;
                    l2.field_0 = v14;
                    l2.field_4 = v6;
                    Unk_14e6d90(v0, *reinterpret_cast<Unk_14e62c0_Cell*>(&l2), (a1 & 1) != 0);
                    v15 = l0.field_0;
                    v16 = l1.field_0;
                    u32 v17 = v14 + 1;
                    v14 = v17;
                } while (static_cast<s32>(v14) < static_cast<s32>(v16 + v15));
                s32 v18 = l0.field_4;
                s32 v19 = l1.field_4;
                v10 = v16;
                v11 = v19;
                v12 = v18;
                v13 = v15;
            }
            v5 = v10;
            v6 = v6 + 1;
            v7 = v13;
            v8 = v12;
            v9 = v11;
        } while (v6 < v8 + v9);
    }
    Unk_14e1a00(self->field_740, a1 & 1);
}
