// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162d5a0;
namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct StationURL; } }
struct Unk_15b5f00_Local48 {
    Unk_15b5f00_Local48* field_0;
    Unk_15b5f00_Local48* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15b5f00_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b5f00_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b5f00_Local48, field_10, 0x10);
struct nn::nex::StationURL {
    StationURL();
    ~StationURL();
    u64 _0[0xe];
};
struct Unk_15b5f00_Arg2 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*, void*);
};
struct nn::nex::Message {
    void Unk_1630a90(u32);
};
struct Unk_15b5f00_Local48_10 {
    virtual void vf0();
};
struct Unk_15b5f00_Self {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15b5f00_Self, field_8, 0x8);
struct Unk_15b5ff0_Self_10;
struct Unk_15b5ff0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_15b5ff0_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self, field_18, 0x18);
struct Unk_15b5ff0_Arg2 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(void*, void*, void*);
};
struct Unk_15b5ff0_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b5ff0_Self_10, field_28, 0x28);
void Unk_15b6860(void*, void*);
void Unk_162d5a0_read(nn::nex::ByteStream*, Unk_162d5a0&);
void Unk_15b9390(u64);
void Unk_15c8ce0_read(nn::nex::ByteStream*, bool&);

// 0x71015b5f00
void Unk_15b5f00(void* a0, void* a1, void* a2) {
    Unk_15b5f00_Self* self = static_cast<Unk_15b5f00_Self*>(a0);
    Unk_15b5f00_Arg2* p2_ = static_cast<Unk_15b5f00_Arg2*>(a2);
    Unk_15b5f00_Local48 l0;
    l0.field_0 = &l0;
    l0.field_10 = 0;
    l0.field_8 = &l0;
    Unk_15b6860(self, &l0);
    if (self->field_8 == 0) {
        nn::nex::StationURL l1;
        Unk_162d5a0_read(reinterpret_cast<nn::nex::ByteStream*>(self), *reinterpret_cast<Unk_162d5a0*>(&l1));
        if (self->field_8 == 0) {
            p2_->vf26(&l0, &l1);
            static_cast<nn::nex::Message*>(a1)->Unk_1630a90(0x8003);
        }
    }
    if (l0.field_10 == 0) {
        return;
    }
    Unk_15b5f00_Local48* p0 = l0.field_0;
    Unk_15b5f00_Local48* p1 = l0.field_8;
    Unk_15b5f00_Local48* p2 = p0->field_8;
    Unk_15b5f00_Local48* p3 = p1->field_0;
    p3->field_8 = p2;
    p0->field_8->field_0 = p3;
    l0.field_10 = 0;
    if (p1 == &l0) {
        return;
    }
    Unk_15b5f00_Local48* p4 = p1;
    do {
        Unk_15b5f00_Local48* p5 = p4->field_8;
        reinterpret_cast<Unk_15b5f00_Local48_10*>(&p4->field_10)->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p4));
        p4 = p5;
    } while (p4 != &l0);
}

// 0x71015b5ff0
void Unk_15b5ff0(void* a0, void* a1, void* a2) {
    Unk_15b5ff0_Self* self = static_cast<Unk_15b5ff0_Self*>(a0);
    Unk_15b5ff0_Arg2* p2_ = static_cast<Unk_15b5ff0_Arg2*>(a2);
    Unk_15b5ff0_Self_10* p0 = self->field_10;
    u64 v0 = self->field_18;
    u32 l0;
    if (p0->field_18 - v0 <= 3) {
        self->field_8 = 1;
        l0 = 0;
        return;
    }
    l0 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28 + v0);
    self->field_18 = v0 + 4;
    if (self->field_8 != 0) {
        return;
    }
    u8 l1;
    Unk_15c8ce0_read(reinterpret_cast<nn::nex::ByteStream*>(self), *reinterpret_cast<bool*>(&l1));
    if (self->field_8 != 0) {
        return;
    }
    Unk_15b5ff0_Self_10* p1 = self->field_10;
    u64 v1 = self->field_18;
    u32 l2;
    if (p1->field_18 - v1 <= 3) {
        self->field_8 = 1;
        l2 = 0;
        return;
    }
    l2 = *reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(p1->field_10)) + p1->field_28 + v1);
    self->field_18 = v1 + 4;
    p2_->vf27(&l0, &l1, &l2);
    static_cast<nn::nex::Message*>(a1)->Unk_1630a90(0x8004);
}
