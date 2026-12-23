// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a7ea0;
struct Unk_16a8380;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17120e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u8);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x26];
    u8 field_86;
    u8 _87[0x9];
    u8 field_90;
    u8 _91[0x21];
    bool field_b2;
    u8 _b3[0xc5];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_b2, 0xb2);
PKMN_OFFSET_ASSERT(Unk_17120e0_Self, field_178, 0x178);
struct Unk_1712d30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1712d30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1712d30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1712d30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1712d30_Self, field_58, 0x58);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_16c1160(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
u64* Unk_165c6b0();
void Unk_17113e0(void*);
extern void* Unk_27fb2d8;
void Unk_1712d80(void*);

// 0x71017120e0
u32 Unk_17120e0(void* a0) {
    Unk_17120e0_Self* self = static_cast<Unk_17120e0_Self*>(a0);
    self->field_90 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    self->field_b2 = false;
    u64 v0 = 0;
    do {
        if (*reinterpret_cast<u32*>(self->field_178 + v0) != 0) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), *reinterpret_cast<u32*>(self->field_178 + v0));
            *reinterpret_cast<u32*>(self->field_178 + v0) = 0;
        }
        v0 = v0 + 4;
    } while (v0 != 0x80);
    self->vf14(self->field_86);
    u64* r0 = Unk_165c6b0();
    u64 v1 = self->field_58;
    u64 v2 = *r0;
    self->field_58 = v1 + v2 * -3000;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17113e0)), "NexProcessHostMigrationJob::NexPrepareForBecomingHost");
    return 5;
}

// 0x7101712d30
bool Unk_1712d30(void* a0) {
    Unk_1712d30_Self* self = static_cast<Unk_1712d30_Self*>(a0);
    u64* r0 = Unk_165c6b0();
    void* p0 = self->field_58;
    u64 v0 = *r0;
    self->field_58 = static_cast<Unk_Stride<0x7d0>*>(p0) + v0;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1712d80)), "NexProcessHostMigrationJob::UpdateSessionOpenStatus");
    return true;
}
