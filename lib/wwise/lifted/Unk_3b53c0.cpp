// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3b53c0_Self_10 {
    Unk_3b53c0_Self_10* field_0;
    void* field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self_10, field_8, 0x8);
struct Unk_3b53c0_Self {
    u64 _0[0x2];
    Unk_3b53c0_Self_10* field_10;
    Unk_3b53c0_Self_10* field_18;
    Unk_3b53c0_Self_10* field_20;
    Unk_3b53c0_Self_10* field_28;
    u32 field_30;
    u32 field_34;
    u8 field_38;
    bool field_39;
};
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3b53c0_Self, field_39, 0x39);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x71003b53c0
bool Unk_3b53c0(u64 a0, void* a1) {
    Unk_3b53c0_Self_10* p0 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_10;
    if (p0 == nullptr) {
        return true;
    }
    Unk_3b53c0_Self_10* p1 = p0;
    Unk_3b53c0_Self_10* p2 = nullptr;
    do {
        void* p3 = p1->field_8;
        Unk_3b53c0_Self_10* p5;
        Unk_3b53c0_Self_10* p6;
        if (p3 != a1) {
            Unk_3b53c0_Self_10* p4 = p1->field_0;
            p5 = p1;
            p6 = p4;
        } else {
            u8 v0 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_38;
            if (v0 != 0) {
                Unk_3b53c0_Self_10* p7 = p1->field_0;
                p1->field_8 = nullptr;
                reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_39 = 1 != 0;
                p5 = p1;
                p6 = p7;
            } else {
                Unk_3b53c0_Self_10* p8 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_10;
                Unk_3b53c0_Self_10* p9 = p1->field_0;
                (p8 == p1 ? reinterpret_cast<Unk_3b53c0_Self_10*>(&reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_10) : p2)->field_0 = p9;
                Unk_3b53c0_Self_10* p10 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_18;
                if (p10 == p1) {
                    reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_18 = p2;
                }
                Unk_3b53c0_Self_10* p11 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_28;
                if (p11 <= p1 && &p11[reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_30] > p1) {
                    Unk_3b53c0_Self_10* p12 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_20;
                    p1->field_0 = p12;
                    reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_20 = p1;
                } else {
                    u32 v1 = Unk_237e820;
                    Unk_3047c0(v1, p1);
                }
                u32 v2 = reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_34;
                reinterpret_cast<Unk_3b53c0_Self*>(a0)->field_34 = v2 - 1;
                p5 = p2;
                p6 = p9;
            }
        }
        p1 = p6;
        p2 = p5;
    } while (p1 != nullptr);
    return true;
}
