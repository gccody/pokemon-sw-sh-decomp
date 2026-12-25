// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5a6de0_Item;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct __vector_base;
}
}  // namespace std
struct Unk_5a6650_Self_10;
struct Unk_5a6650_Self_28;
struct Unk_5a6650_Self_40;
struct Unk_5a6650_Self_58;
struct Unk_5a6650_Self_70;
struct Unk_5a6650_Self_88;
struct Unk_5a6650_Self {
    u64 _0[0x2];
    Unk_5a6650_Self_10* field_10;
    Unk_5a6650_Self_10* field_18;
    u64 field_20;
    Unk_5a6650_Self_28* field_28;
    u8 _30[0x10];
    Unk_5a6650_Self_40* field_40;
    Unk_5a6650_Self_40* field_48;
    u64 field_50;
    Unk_5a6650_Self_58* field_58;
    u8 _60[0x10];
    Unk_5a6650_Self_70* field_70;
    Unk_5a6650_Self_70* field_78;
    u64 field_80;
    Unk_5a6650_Self_88* field_88;
    u8 _90[0x10];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_a0, 0xa0);
template <>
struct std::__1::__vector_base<Unk_5a6de0_Item, Unk_2771620_Allocator<Unk_5a6de0_Item>> {
    ~__vector_base();
};
struct Unk_5a6650_Self_70_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_70;
struct Unk_5a6650_Self_70_m48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_40_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_40;
struct Unk_5a6650_Self_40_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_10_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_10;
struct Unk_5a6650_Self_10_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_70_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_70_m28, field_48, 0x48);
struct Unk_5a6650_Self_70_m48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_70_m48, field_48, 0x48);
struct Unk_5a6650_Self_40_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_40_m10, field_48, 0x48);
struct Unk_5a6650_Self_40_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_40_m30, field_48, 0x48);
struct Unk_5a6650_Self_10_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_10_m10, field_48, 0x48);
struct Unk_5a6650_Self_10_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_10_m30, field_48, 0x48);
struct Unk_23985e0 {
    virtual ~Unk_23985e0();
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
    Unk_23985e0() {}
};

// 0x71005a6650
void Unk_5a6650(void* a0) {
    Unk_5a6650_Self* self = static_cast<Unk_5a6650_Self*>(a0);
    new (self) Unk_23985e0;
    reinterpret_cast<
        std::__1::__vector_base<Unk_5a6de0_Item, Unk_2771620_Allocator<Unk_5a6de0_Item>>*>(
        self->field_a0)
        ->~__vector_base();
    Unk_5a6650_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_5a6650_Self_70* p1 = self->field_78;
        if (p1 != p0) {
            Unk_5a6650_Self_70* p2 = p1;
            do {
                Unk_5a6650_Self_70_m28* p3 =
                    *reinterpret_cast<Unk_5a6650_Self_70_m28**>(reinterpret_cast<u8*>(p2) - 0x28);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_70_m28_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_70_m28**>(reinterpret_cast<u8*>(p2) - 0x28) =
                        nullptr;
                }
                Unk_5a6650_Self_70_m48* p4 =
                    *reinterpret_cast<Unk_5a6650_Self_70_m48**>(reinterpret_cast<u8*>(p2) - 0x48);
                Unk_5a6650_Self_70* p5 =
                    reinterpret_cast<Unk_5a6650_Self_70*>(reinterpret_cast<u8*>(p2) - 0x70);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_70_m48_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_70_m48**>(reinterpret_cast<u8*>(p2) - 0x48) =
                        nullptr;
                }
                p2 = p5;
            } while (p0 != p2);
        }
        void* p6 = self->field_70;
        self->field_78 = p0;
        self->field_88->vf3(p6, self->field_80 - reinterpret_cast<u64>(p6), 0x10);
    }
    Unk_5a6650_Self_40* p7 = self->field_40;
    if (p7 != nullptr) {
        Unk_5a6650_Self_40* p8 = self->field_48;
        if (p8 != p7) {
            Unk_5a6650_Self_40* p9 = p8;
            do {
                Unk_5a6650_Self_40_m10* p10 =
                    *reinterpret_cast<Unk_5a6650_Self_40_m10**>(reinterpret_cast<u8*>(p9) - 0x10);
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_40_m10_48*>(&p10->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_40_m10**>(reinterpret_cast<u8*>(p9) - 0x10) =
                        nullptr;
                }
                Unk_5a6650_Self_40_m30* p11 =
                    *reinterpret_cast<Unk_5a6650_Self_40_m30**>(reinterpret_cast<u8*>(p9) - 0x30);
                Unk_5a6650_Self_40* p12 =
                    reinterpret_cast<Unk_5a6650_Self_40*>(reinterpret_cast<u8*>(p9) - 0x58);
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_40_m30_48*>(&p11->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_40_m30**>(reinterpret_cast<u8*>(p9) - 0x30) =
                        nullptr;
                }
                p9 = p12;
            } while (p7 != p9);
        }
        void* p13 = self->field_40;
        self->field_48 = p7;
        self->field_58->vf3(p13, self->field_50 - reinterpret_cast<u64>(p13), 8);
    }
    Unk_5a6650_Self_10* p14 = self->field_10;
    if (p14 == nullptr) {
        return;
    }
    Unk_5a6650_Self_10* p15 = self->field_18;
    if (p15 != p14) {
        Unk_5a6650_Self_10* p16 = p15;
        do {
            Unk_5a6650_Self_10_m10* p17 =
                *reinterpret_cast<Unk_5a6650_Self_10_m10**>(reinterpret_cast<u8*>(p16) - 0x10);
            if (p17 != nullptr) {
                reinterpret_cast<Unk_5a6650_Self_10_m10_48*>(&p17->field_48)->vf3();
                *reinterpret_cast<Unk_5a6650_Self_10_m10**>(reinterpret_cast<u8*>(p16) - 0x10) =
                    nullptr;
            }
            Unk_5a6650_Self_10_m30* p18 =
                *reinterpret_cast<Unk_5a6650_Self_10_m30**>(reinterpret_cast<u8*>(p16) - 0x30);
            Unk_5a6650_Self_10* p19 =
                reinterpret_cast<Unk_5a6650_Self_10*>(reinterpret_cast<u8*>(p16) - 0x58);
            if (p18 != nullptr) {
                reinterpret_cast<Unk_5a6650_Self_10_m30_48*>(&p18->field_48)->vf3();
                *reinterpret_cast<Unk_5a6650_Self_10_m30**>(reinterpret_cast<u8*>(p16) - 0x30) =
                    nullptr;
            }
            p16 = p19;
        } while (p14 != p16);
    }
    void* p20 = self->field_10;
    self->field_18 = p14;
    self->field_28->vf3(p20, self->field_20 - reinterpret_cast<u64>(p20), 8);
}
