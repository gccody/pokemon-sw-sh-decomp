// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3d800;
struct Unk_f3daf0;
struct Unk_f51f10_Result;
struct Unk_f51f10_Self_68_60 {
    virtual Unk_f51f10_Result* vf0();
};
struct Unk_f51f10_Self_68;
struct Unk_f51f10_Self {
    u64 _0[0xd];
    Unk_f51f10_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f51f10_Self, field_a8, 0xa8);
struct Unk_f51f10_Self_68 {
    u64 _0[0xc];
    Unk_f51f10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f51f10_Self_68, field_60, 0x60);
struct Unk_f51f10_Result {
    Unk_f51f10_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f51f10_Result, field_0, 0x0);
struct Unk_23fd658 {
    static Unk_f51f10_Result* Unk_GetType();
};
bool Unk_f434e0_call(void*);
bool Unk_f4b430_call(void*);
bool Unk_f4c7f0_call(void*);
bool Unk_f4e980_call(void*);
bool Unk_f52e70_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f496c0_call(void*);
bool Unk_f3daf0_call(const Unk_f3daf0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);

// 0x7100f51f10
bool Unk_f51f10(void* a0) {
    Unk_f51f10_Self* self = static_cast<Unk_f51f10_Self*>(a0);
    Unk_f51f10_Self_68* p0;
    Unk_f51f10_Self_68_60* p1;
    Unk_f51f10_Self_68_60* p2;
    Unk_f51f10_Result* r0;
    Unk_f51f10_Result* r1;
    Unk_f51f10_Result* p3;
    Unk_f51f10_Result* p4;
    Unk_f51f10_Result* p5;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            p2 = p1;
        label0:;
            if (!Unk_f434e0_call(self->field_78)) {
                return false;
            }
            if (!Unk_f4b430_call(self->field_80)) {
                return false;
            }
            if (!Unk_f4c7f0_call(self->field_88)) {
                return false;
            }
            if (!Unk_f4e980_call(self->field_90)) {
                return false;
            }
            if (!Unk_f52e70_call(self->field_98)) {
                return false;
            }
            if (!Unk_f4a350_call(self->field_a0)) {
                return false;
            }
            if (!Unk_f496c0_call(self->field_a8)) {
                return false;
            }
            if (!Unk_f3daf0_call(reinterpret_cast<const Unk_f3daf0*>(p2))) {
                return false;
            }
            Unk_f3d800_setField6c(reinterpret_cast<Unk_f3d800*>(p2), 2);
            return true;
        }
        r0 = p1->vf0();
        r1 = Unk_23fd658::Unk_GetType();
        p3 = r0;
    } else {
        p3 = nullptr;
    }
    if (p3 != nullptr) {
        p4 = p3;
        for (;;) {
            if (p4 == r1) {
                break;
            }
            p5 = p4->field_0;
            if (p5 == nullptr) {
                p2 = nullptr;
                goto label0;
            }
            p4 = p5;
        }
        p2 = reinterpret_cast<Unk_f51f10_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
    } else {
        p2 = nullptr;
    }
    goto label0;
}
