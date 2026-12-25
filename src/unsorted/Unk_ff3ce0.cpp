// Scope: common
#include <stdlib.h>
#include <types.h>
#include <functional>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ff3ce0_Self_0;
struct Unk_ff3ce0_Local80_30;
struct Unk_ff3ce0_Local80 {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_ff3ce0_Local80_30* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Local80, field_30, 0x30);
struct Unk_ff3ce0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ff3ce0_Local80_30* vf2();
    virtual void vf3(void*);
};
struct Unk_ff3ce0_Self {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    void* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Self, field_50, 0x50);
struct Unk_ff3ce0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_ff3ce0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_ff3ce0_Arg1 {
    Unk_ff3ce0_Self_0* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_ff3ce0_Arg1_30* field_30;
    u8 _38[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff3ce0_Arg1, field_48, 0x48);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100ff3ce0
void Unk_ff3ce0(Unk_ff3ce0_Self* a0, Unk_ff3ce0_Arg1* a1) {
    Unk_ff3ce0_Self* self = a0;
    Unk_ff3ce0_Arg1* p1_ = a1;
    Unk_ff3ce0_Self_0* p0 = p1_->field_0;
    u64 v0 = p1_->field_8;
    Unk_ff3ce0_Local80 l0;
    l0.field_0 = p0;
    l0.field_8 = v0;
    Unk_ff3ce0_Arg1_30* p1 = p1_->field_30;
    Unk_ff3ce0_Local80_30* p2;
    if (p1 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_ff3ce0_Arg1_30*>(p1_->field_10)) != p1) {
            Unk_ff3ce0_Local80_30* r0 = p1->vf2();
            l0.field_30 = r0;
        } else {
            l0.field_30 = reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10);
            p1->vf3(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10));
        }
    } else {
        l0.field_30 = nullptr;
    }
    Unk_ff3ce0_Self_0* p4 = l0.field_0;
    u64 v1 = l0.field_8;
    p2 = l0.field_30;
    u64 v2 = p1_->field_48;
    self->field_0 = p4;
    self->field_8 = v1;
    if (p2 == nullptr) {
        self->field_30 = nullptr;
    } else {
        if (static_cast<void*>(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10)) != p2) {
            self->field_30 = p2->vf2();
        } else {
            self->field_30 = self->field_10;
            p2->vf3(self->field_10);
        }
    }
    self->field_40 = nullptr;
    self->field_48 = v2;
    self->field_50 = 0;
    if (v2 != 0) {
        if (self->field_8 < v2) {
            abort();
        }
        self->field_40 = self->field_0->vf2(
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v2)) + v2)
                << 3,
            4);
        self->field_50 = v2;
    }
    reinterpret_cast<std::function<void()>*>(reinterpret_cast<Unk_ff3ce0_Local80_30*>(l0.field_10))
        ->~function();
    u64 v3 = p1_->field_48;
    if (v3 == 0) {
        return;
    }
    memmove(self->field_40, static_cast<const void*>(p1_->field_40),
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v3)) + v3)
                << 3);
}
