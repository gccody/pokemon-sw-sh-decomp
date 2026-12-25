// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8370;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
struct Unk_16b1b40_Result2;
struct Unk_174de50_Result {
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
    virtual Unk_16b1b40_Result2* vf11(void*);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual Unk_16b1b40_Result2* vf15(u64);
    u8 _8[0x90];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd30() const;
};
struct Unk_16b1b40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16b1b40_Self, field_8, 0x8);
struct Unk_16b1b40_Local40 {
    Unk_16b1b40_Local40() {}
    Unk_16b1b40_Local40(const Unk_16b1b40_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b1b40_Local40, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
    Unk_16b1b40_Local40 Unk_173caa0();
};
struct Unk_16b1b40_Result2 {
    u64 _0[0x2];
    u8 field_10[0x28];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16b1b40_Result2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b1b40_Result2, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b1b40_Result2, field_48, 0x48);
struct Unk_16b1b40_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b1b40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b1b40_Arg1, field_18, 0x18);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u64 Unk_173c720(void*, void*, u64, u32, bool, bool, bool);
void Unk_173ef30(u64, u8, u32);
void* Unk_16a8370_get(const Unk_16a8370*);
struct Unk_16bd550 {
    Unk_16b1b40_Local40 Unk_16bff90(u8);
};
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016b1b40
void Unk_16b1b40(void* a0, void* a1) {
    Unk_16b1b40_Self* self = static_cast<Unk_16b1b40_Self*>(a0);
    Unk_16b1b40_Arg1* p1_ = static_cast<Unk_16b1b40_Arg1*>(a1);
    if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 == 0) {
        return;
    }
    void* p0 = Unk_27fc2d8;
    u64 v0 = p1_->field_10;
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0));
    Unk_16b1b40_Result2* r1 = r0->vf15(v0);
    Unk_16b1b40_Result2* p2;
    if (r1 == nullptr) {
        Unk_174de50_Result* r2 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_16b1b40_Result2* r3 = r2->vf11(reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18));
        if (r3 == nullptr) {
            if (!reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18)->Unk_165fd30()) {
                return;
            }
            nn::pia::transport::PacketWriter* p1 = self->field_8;
            Unk_16b1b40_Local40 l0;
            l0.field_0 = self->vf3();
            u64 r4 = Unk_173c720(p1, &l0, reinterpret_cast<u64>(reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18)), 1, false, false, false);
            if (r4 == 0) {
                return;
            }
            Unk_173ef30(r4, 4, 0);
            new (&l0) Unk_16b1b40_Local40(p1->Unk_173caa0());
            return;
        }
        p2 = r3;
    } else {
        p2 = r1;
    }
    Unk_16b1b40_Local40 l1;
    if (reinterpret_cast<nn::pia::Unk_165fb30*>(p2->field_10)->Unk_165fd30()) {
        nn::pia::transport::PacketWriter* p3 = self->field_8;
        l1.field_0 = self->vf3();
        u64 r5 = Unk_173c720(p3, &l1, reinterpret_cast<u64>(reinterpret_cast<nn::pia::Unk_165fb30*>(p2->field_10)), 1, false, false, false);
        if (r5 != 0) {
            Unk_173ef30(r5, 4, 0);
            new (&l1) Unk_16b1b40_Local40(p3->Unk_173caa0());
        }
    }
    if (Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)) != nullptr && p2->field_38 <= 0x1f) {
        new (&l1) Unk_16b1b40_Local40(reinterpret_cast<Unk_16bd550*>(Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)))->Unk_16bff90(p2->field_38));
    }
    p2->field_48 = 6;
}
