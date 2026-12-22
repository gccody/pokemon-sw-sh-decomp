// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16a56c0;
struct Unk_173e5e0;
struct Unk_174de50;
struct Unk_174de60;
namespace nn { namespace pia { namespace transport { struct Station; } } }
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nn::pia::transport::Station* vf9(u32);
};
struct Unk_16c2980_Result1_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_174de60_Result {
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
    virtual void vf11(void*);
};
struct nn::pia::transport::Station {
    void Unk_17495e0();
    u64 _0[0x15];
    Unk_16c2980_Result1_a8* field_a8;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_a8, 0xa8);
struct Unk_16c2da0_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual bool vf24();
    u8 _8[0x108];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16c2da0_Self, field_110, 0x110);
struct Unk_16c2da0_Arg1 {
    u8 _0[0x39];
    u8 field_39;
};
PKMN_OFFSET_ASSERT(Unk_16c2da0_Arg1, field_39, 0x39);
void Unk_16a54e0(void*, u32);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
void Unk_169de40(void*, u64);
void* Unk_16a56c0_get(const Unk_16a56c0*);
void Unk_16aff40(void*);
void Unk_174e2e0(void*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
u64 Unk_173e5e0_get(const Unk_173e5e0*);

// 0x71016c2980
void Unk_16c2980(void*, u32 a1) {
    Unk_16a54e0(Unk_27fb2d8, a1);
    void* p0 = Unk_27fc2d8;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0));
    nn::pia::transport::Station* r1 = r0->vf9(a1);
    if (r1 == nullptr) {
        return;
    }
    r1->field_a8->vf6(r1);
    Unk_174de60_Result* r2 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    r2->vf11(r1);
    Unk_169de40(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), reinterpret_cast<u64>(r1));
    Unk_16aff40(r1);
    r1->Unk_17495e0();
    Unk_174de50_Result* r3 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0));
    r3->vf5(r1);
    Unk_174e2e0(p0);
}

// 0x71016c2da0
bool Unk_16c2da0(void* a0, void* a1) {
    Unk_16c2da0_Self* self = static_cast<Unk_16c2da0_Self*>(a0);
    Unk_16c2da0_Arg1* p1_ = static_cast<Unk_16c2da0_Arg1*>(a1);
    if (self->vf24()) {
        return true;
    }
    u8 v0 = p1_->field_39;
    if (v0 & 2) {
        if (!(v0 & 1)) {
            return false;
        }
        if (Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_)) >> 0x20 != 0) {
            return false;
        }
        u32 v1 = self->field_110;
        if (v1 == 0) {
            return true;
        }
        u32 r0 = Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_));
        u32 v2 = self->field_110;
        return (r0 & ~v2) != 0;
    }
    if (!(v0 & 1)) {
        return false;
    }
    if (Unk_173e5e0_get(reinterpret_cast<const Unk_173e5e0*>(p1_)) >> 0x20 != 0) {
        return false;
    }
    u32 v3 = self->field_110;
    return v3 == 0;
}
