// Scope: common
#include <types.h>
struct Unk_1654890;
namespace nn { namespace pia { namespace transport { struct ProtocolManager; } } }
struct nn::pia::transport::ProtocolManager {
    void Unk_173d9d0(u32);
};
struct Unk_27fc2e8_Data {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc2e8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fc2e8_Data, field_8, 0x8);
struct Unk_174d290_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_174d290_Self_8 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*);
    virtual void vf18(void*);
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
    virtual void vf27(void*);
    virtual void vf28(u64);
};
struct Unk_174d290_Self_68;
struct Unk_174d290_Self_88;
struct Unk_174d290_Self_90;
struct Unk_174d290_Self_98;
struct Unk_174d290_Self_a8;
struct Unk_174d290_Self {
    u64 _0[0x1];
    Unk_174d290_Self_8* field_8;
    u8 field_10[0x50];
    Unk_174d290_Self_60* field_60;
    Unk_174d290_Self_68* field_68;
    u8 _70[0x18];
    Unk_174d290_Self_88* field_88;
    Unk_174d290_Self_90* field_90;
    Unk_174d290_Self_98* field_98;
    u64 field_a0;
    Unk_174d290_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_174d290_Self, field_a8, 0xa8);
struct Unk_174d290_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_174d290_Self_a8 {
    virtual void vf0();
};
struct Unk_174d290_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_174d290_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_174d290_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
void* Unk_16540f0_get();
void Unk_1654890_set(Unk_1654890*);
void Unk_174ea90_update(void*);
void Unk_1716390(void*);
void Unk_173d560(void*);
extern u64 Unk_27fc2f0 __attribute__((visibility("hidden")));
extern Unk_27fc2e8_Data Unk_27fc2e8 __attribute__((visibility("hidden")));

// 0x710174d290
void Unk_174d290(void* a0) {
    Unk_174d290_Self* self = static_cast<Unk_174d290_Self*>(a0);
    if (Unk_27fc2f0 != 0) {
        if (Unk_16540f0_get() != nullptr) {
            Unk_1654890_set(static_cast<Unk_1654890*>(Unk_16540f0_get()));
        }
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(self->field_10)->Unk_173d9d0(Unk_27fc2e8.field_0);
        Unk_27fc2e8.field_8 = 0;
    }
    Unk_27fc2e8.field_0 = 0;
    if (self->field_8 == nullptr) {
        return;
    }
    if (self->field_a0 != 0) {
        Unk_174ea90_update(reinterpret_cast<void*>(self->field_a0));
    }
    Unk_174d290_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        p0->vf3();
        self->field_8->vf17(self->field_60);
        self->field_60 = nullptr;
    }
    Unk_174d290_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        p1->vf3();
        self->field_8->vf18(self->field_68);
        self->field_68 = nullptr;
    }
    Unk_174d290_Self_a8* p2 = self->field_a8;
    if (p2 != nullptr) {
        p2->vf0();
        Unk_1716390(p2);
        self->field_a8 = nullptr;
    }
    Unk_174d290_Self_90* p3 = self->field_90;
    if (p3 != nullptr) {
        p3->vf3();
    }
    Unk_174d290_Self_98* p4 = self->field_98;
    if (p4 != nullptr) {
        p4->vf3();
    }
    Unk_173d560(reinterpret_cast<nn::pia::transport::ProtocolManager*>(self->field_10));
    Unk_174d290_Self_88* p5 = self->field_88;
    if (p5 != nullptr) {
        p5->vf2(0);
        Unk_174d290_Self_88* p6 = self->field_88;
        if (p6 != nullptr) {
            p6->vf0();
            Unk_1716390(p6);
        }
        self->field_88 = nullptr;
    }
    Unk_174d290_Self_90* p7 = self->field_90;
    if (p7 != nullptr) {
        self->field_8->vf26(p7);
        self->field_90 = nullptr;
    }
    Unk_174d290_Self_98* p8 = self->field_98;
    if (p8 != nullptr) {
        self->field_8->vf27(p8);
        self->field_98 = nullptr;
    }
    u64 v0 = self->field_a0;
    if (v0 != 0) {
        self->field_8->vf28(v0);
        self->field_a0 = 0;
    }
    self->field_8->vf14();
    Unk_174d290_Self_8* p9 = self->field_8;
    p9->vf11(p9);
    self->field_8 = nullptr;
}
