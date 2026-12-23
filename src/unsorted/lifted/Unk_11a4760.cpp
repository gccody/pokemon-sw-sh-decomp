// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_113c4b0;
struct Unk_241b640;
struct Unk_11a4760_Result;
struct Unk_11a4760_Arg1_0 {
    virtual Unk_11a4760_Result* vf0(u32, f32);
};
struct Unk_11a4760_Self {
    u32 _0[0x31];
    f32 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_11a4760_Self, field_c4, 0xc4);
struct Unk_1f2da68_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da68_Data, field_8, 0x8);
struct Unk_11a4760_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a4760_Result, field_8, 0x8);
struct Unk_11a4760_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a4760_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a4760_Return, field_8, 0x8);
bool Unk_113c4b0_update(Unk_113c4b0*);
void* Unk_1197110(Unk_241b640*);
void Unk_11a4a10(void*);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_116df70(void*, bool);
void* Unk_11971b0(Unk_241b640*);
void Unk_11973d0(void*, u64, u32);
extern u8 Unk_27eb7a0 __attribute__((visibility("hidden")));
extern Unk_1f2da68_Data Unk_1f2da68;

// 0x71011a4760
Unk_11a4760_Return Unk_11a4760(void* a0, void* a1) {
    Unk_11a4760_Self* self = static_cast<Unk_11a4760_Self*>(a0);
    Unk_11a4760_Arg1_0** p1_ = static_cast<Unk_11a4760_Arg1_0**>(a1);
    if (Unk_113c4b0_update(
            static_cast<Unk_113c4b0*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))))) {
        Unk_11a4a10(self);
        return {0x180cbf9cc8b593e6, 0};
    }
    f32 v0 = self->field_c4;
    if (v0 > 0.0f) {
        Unk_11a4760_Arg1_0* p0 = *p1_;
        s64 v1 = p0->vf0(1, v0)->field_8;
        f64 v2 = static_cast<f64>(v1) / -1000000000.0;
        f32 v3 = self->field_c4;
        f32 v4 = v3 + static_cast<f32>(v2);
        self->field_c4 = v4;
        if (v4 <= 0.0f) {
            self->field_c4 = 0;
            Unk_116f1d0(Unk_1197210(reinterpret_cast<Unk_241b640*>(self)), 0);
        }
    }
    Unk_116df70(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), false);
    Unk_11973d0(self, reinterpret_cast<u64>(&Unk_27eb7a0), 1);
    u64 v5 = Unk_1f2da68.field_0;
    u64 v6 = Unk_1f2da68.field_8;
    return {v5, v6};
}
