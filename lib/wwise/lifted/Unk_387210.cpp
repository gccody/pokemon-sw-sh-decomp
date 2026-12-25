// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_NodeB;
struct Unk_237ff98 {
    bool Unk_356720(u32, void*);
};
struct Unk_387210_Self {
    u64 _0[0x3];
    u8 field_18[0x60];
    Unk_387210_Self* field_78;
    Unk_237ff98* field_80;
};
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_80, 0x80);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_3b36d0(Unk_NodeB*, u32, void*);

// 0x7100387210
bool Unk_387210(void* a0, u32 a1, void* a2, bool a3) {
    Unk_387210_Self* self = static_cast<Unk_387210_Self*>(a0);
    void* p0;
    u32 v0;
    u32 v1;
    Unk_387210_Self* p1;
    bool v2;
    Unk_237ff98* p2;
    Unk_387210_Self* p3;
    label0:;
    p0 = self->field_18;
    v0 = a1;
    v1 = a3;
    p1 = self;
    for (;;) {
        label1:;
        if (Unk_3b36d0(static_cast<Unk_NodeB*>(p0), v0, a2)) {
            label2:;
            label3:;
            return true;
        }
        label4:;
        if (v1 & 1) {
            label5:;
            v2 = true;
        } else {
            label6:;
            p2 = p1->field_80;
            if (p2 != nullptr) {
                label7:;
                if (p2->Unk_356720(a1, a2)) {
                    label8:;
                    return true;
                }
                label9:;
                v2 = true;
            } else {
                label10:;
                v2 = false;
            }
        }
        label11:;
        p3 = p1->field_78;
        if (p3 == nullptr) {
            break;
        }
        label12:;
        p0 = p3->field_18;
        v0 = a1;
        v1 = v2;
        p1 = p3;
    }
    label13:;
    label14:;
    return false;
}
