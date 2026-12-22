// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23b9c10;
struct Unk_8ad580_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b9c10* vf2(u32, u32);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23b9c10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_23b9c10(void*, void*);
};
struct Unk_8ad580_Self_88;
struct Unk_8ad580_Self {
    u8 _0[0x58];
    Unk_8ad580_Self_58* field_58;
    void* field_60;
    u8 _68[0x18];
    Unk_23b9c10* field_80;
    Unk_8ad580_Self_88* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8ad580_Self, field_98, 0x98);
struct Unk_8ad580_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
Unk_17e9010_Result* GetTlsValue(TlsSlot);
}  // namespace os
}  // namespace nn
extern u32 Unk_2771620;

// 0x71008ad580
void Unk_8ad580(void* a0) {
    Unk_8ad580_Self* self = static_cast<Unk_8ad580_Self*>(a0);
    Unk_8ad580_Self_58* p0 = self->field_58;
    Unk_23b9c10* r0 = p0->vf2(0x3500, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    new (r0) Unk_23b9c10(self->field_58, self->field_60);
    --r1->field_80;
    Unk_23b9c10* p1 = self->field_80;
    self->field_80 = r0;
    Unk_8ad580_Self_58** p2;
    u64* p3;
    u64* p4;
    if (p1 == nullptr) {
        p2 = reinterpret_cast<Unk_8ad580_Self_58**>(&self->field_88);
        p3 = &self->field_90;
        p4 = &self->field_98;
    } else {
        p1->vf8();
        Unk_8ad580_Self_88* p5 = self->field_88;
        p5->vf3(p1, self->field_90, self->field_98);
        p2 = reinterpret_cast<Unk_8ad580_Self_58**>(&self->field_88);
        p3 = &self->field_90;
        p4 = &self->field_98;
    }
    *p2 = p0;
    *p3 = 0x3500;
    *p4 = 0x10;
}

// 0x71008ad950
void Unk_8ad950(void* a0) {
    static_cast<u8*>(a0)[0x2545] = 1;
}
