// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_c71600_Self_418;
struct Unk_c71600_Self {
    u64 _0[0x83];
    Unk_c71600_Self_418* field_418;
    Unk_c71600_Self_418* field_420;
};
PKMN_OFFSET_ASSERT(Unk_c71600_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_c71600_Self, field_420, 0x420);
struct Unk_c71600_Self_418 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c71600_Self_418, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c71600_Self_418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c71600_Self_418, field_10, 0x10);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
u32 Unk_135a760(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c71600
u64 Unk_c71600(void* a0) {
    Unk_c71600_Self* self = static_cast<Unk_c71600_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_1b8* p1;
    Unk_c71600_Self_418* p2;
    Unk_c71600_Self_418* p3;
    u64 v0;
    u64 v1;
    Unk_c71600_Self_418* p4;
    u64 v2;
    u64 v3;
    u64 v4;
    u64 v5;
    u64 v6;
    u64 v7;
    p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
        label0:;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        p2 = self->field_418;
        p3 = self->field_420;
        if (p2 != p3) {
            v0 = 0xcbf29ce484222645;
            v1 = 0xcbf29ce484222645;
            p4 = p2;
            for (;;) {
                v2 = p4->field_8;
                if (v0 == 0xcbf29ce484222645) {
                    if (v2 != 0xcbf29ce484222645 && Unk_135a760(p1, v2) != p4->field_10) {
                        v3 = p4->field_8;
                        v4 = v1;
                        v5 = v3;
                        label1:;
                        if (p3 == p4 + 1) {
                            v6 = v4;
                            break;
                        }
                        v0 = v5;
                        v1 = v4;
                        p4 = p4 + 1;
                        continue;
                    }
                } else {
                    if (v0 != v2) {
                        v6 = v1;
                        break;
                    }
                    if (Unk_135a760(p1, v0) != p4->field_10) {
                        v4 = v1;
                        v5 = v0;
                        goto label1;
                    }
                }
                v7 = p4->field_0;
                v4 = v7;
                v5 = 0xcbf29ce484222645;
                goto label1;
            }
        } else {
            v6 = 0xcbf29ce484222645;
        }
        if (p1 == nullptr) {
            return v6;
        }
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        return v6;
    }
    goto label0;
}
