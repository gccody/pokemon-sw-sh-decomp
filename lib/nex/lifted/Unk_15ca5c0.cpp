// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15baa10;
namespace nn { namespace nex { struct Buffer; } }
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
};
struct Unk_244f0b0 {
    Unk_244f0b0(u32, u32);
    ~Unk_244f0b0();
    Unk_244f0b0() {}
    u32 _0[0xf];
};
struct Unk_15ca5c0_Self {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_15ca5c0_Self, field_14, 0x14);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));
bool Unk_15ca6e0(bool, u32, bool, u64, u64, void*);
void Unk_15ca5b0_call(void*, u32);
void Unk_15baa10_set(Unk_15baa10*);
void Unk_15ca890(u32);
u32 Unk_15bc160(Unk_244f0b0*);
bool Unk_15baa20(void*, u64, u32, u64);

// 0x71015ca5c0
bool Unk_15ca5c0(void* a0, u32 a1) {
    Unk_15ca5c0_Self* self = static_cast<Unk_15ca5c0_Self*>(a0);
    bool l0;
    u32 v0;
    bool v1;
    u32 v2;
    u32 v3;
    u32 v4;
    label0:;
    v0 = self->field_14;
    if (v0 == 1) {
        label1:;
        l0 = false;
        if (Unk_15ca6e0(a1 != 0, a1, false, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15ca5b0_call)), reinterpret_cast<u64>(self), &l0)) {
            label2:;
            v1 = l0;
        } else {
            label3:;
            Unk_244f0b0 l1(0xa, a1);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&l1));
            for (;;) {
                label4:;
                if (self->field_14 != 1) {
                    break;
                }
                label5:;
                Unk_15ca890(Unk_15bc160(&l1));
                if (!Unk_15baa20(&l1, reinterpret_cast<u64>("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/CallContext.cpp"), 0x1d5, reinterpret_cast<u64>("GetState() == CallContext::CallInProgress"))) {
                    label6:;
                    break;
                }
            }
            label7:;
            v2 = self->field_14;
            v3 = (v2 | 1) == 3;
            v4 = v2 == 4;
            v1 = (v4 | v3) != 0;
        }
    } else {
        label8:;
        v1 = ((v0 | 1) == 3 | v0 == 4) != 0;
    }
    label9:;
    return v1;
}
