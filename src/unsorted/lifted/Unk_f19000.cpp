// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1064e20;
struct Unk_106bb20;
struct Unk_106bb30;
struct Unk_106bb40;
struct Unk_106bb50;
struct Unk_106dc30;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_f19000_Locala0 {
    u64 _0[0x5];
};
struct Unk_f19000_Local78 {
    u64 _0[0x5];
};
struct Unk_f19000_Local78_ {
    Unk_f19000_Local78_() {}
    Unk_f19000_Local78_(const Unk_f19000_Local78_&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f19000_Local78_, field_0, 0x0);
struct Unk_106bb30_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb30_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb30_Result, field_48, 0x48);
struct Unk_106bb20_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb20_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb20_Result, field_48, 0x48);
struct Unk_106bb10_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb10_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb10_Result, field_48, 0x48);
struct Unk_106bb40_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb40_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb40_Result, field_48, 0x48);
struct Unk_106bb50_Result {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_106bb50_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_106bb50_Result, field_48, 0x48);
struct Unk_f19000_Self {
    u64 _0[0x1b84];
    u8 field_dc20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f19000_Self, field_dc20, 0xdc20);
Unk_106bb30_Result* Unk_106bb30_getFieldc0Ptr(Unk_106bb30*);
void* Unk_1064e20_getFieldc0Ptr(Unk_1064e20*);
struct Unk_106dcb0_Return;
bool Unk_106de30(const Unk_106dcb0_Return&);
bool Unk_106dfe0(const Unk_106dcb0_Return&, const Unk_106dcb0_Return&);
void Unk_106dc30_set(Unk_106dc30*);
Unk_106bb20_Result* Unk_106bb20_getField60Ptr(Unk_106bb20*);
Unk_f19000_Local78_ Unk_1064970(void*, void*);
struct Unk_f17ad0_Self;
void Unk_f18630(Unk_f17ad0_Self*, void*, bool);
Unk_106bb10_Result* Unk_106bb10();
Unk_106bb40_Result* Unk_106bb40_getField120Ptr(Unk_106bb40*);
Unk_106bb50_Result* Unk_106bb50_getField180Ptr(Unk_106bb50*);
struct Unk_24ba708_Data;
void Unk_f19250(Unk_24ba708_Data*, void*);
extern void* Unk_24ba5b8;

// 0x7100f19000
void Unk_f19000(void* a0) {
    Unk_f19000_Self* self = static_cast<Unk_f19000_Self*>(a0);
    void* p0 = Unk_24ba5b8;
    Unk_106bb30_Result* r0 = Unk_106bb30_getFieldc0Ptr(
        static_cast<Unk_106bb30*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v0 = r0->field_48;
    if (v0 != 0) {
        void* p1 = r0->field_40;
        void* p2 = static_cast<Unk_Stride<0x28>*>(p1) + v0;
        void* p3 = p1;
        do {
            Unk_f19000_Local78 l1;
            Unk_f19000_Locala0 l0;
            {
                *reinterpret_cast<Unk_Block<0x28>*>(&l0) = *static_cast<Unk_Block<0x28>*>(p3);
                void* p4 = self->field_dc20;
                u64 v1 = 0;
                for (;;) {
                    bool r1 = Unk_106de30(*reinterpret_cast<const Unk_106dcb0_Return*>(p4));
                    if (r1 && Unk_106dfe0(*reinterpret_cast<const Unk_106dcb0_Return*>(p4),
                                          *reinterpret_cast<const Unk_106dcb0_Return*>(&l0))) {
                        Unk_106dc30_set(reinterpret_cast<Unk_106dc30*>(&l1));
                        *static_cast<Unk_Block<0x28>*>(p4) =
                            *reinterpret_cast<Unk_Block<0x28>*>(&l1);
                        break;
                    }
                    if (v1 + 1 >= 0x64) {
                        break;
                    }
                    p4 = static_cast<u8*>(p4) + 0xa0;
                    v1 = v1 + 1;
                }
            }
            p3 = static_cast<u8*>(p3) + 0x28;
        } while (p3 != p2);
    }
    Unk_106bb20_Result* r2 = Unk_106bb20_getField60Ptr(
        static_cast<Unk_106bb20*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v2 = r2->field_48;
    if (v2 != 0) {
        void* p5 = Unk_24ba5b8;
        void* p6 = r2->field_40;
        void* p7 =
            static_cast<Unk_Stride<0x8>*>(p6) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v2)) + v2);
        void* p8 = p6;
        do {
            void* p9;
            {
                Unk_f19000_Local78_ l2 = Unk_1064970(p5, p8);
                p9 = l2.field_0;
            }
            if (p9 != nullptr) {
                Unk_f18630(reinterpret_cast<Unk_f17ad0_Self*>(self), p9, false);
            }
            p8 = static_cast<u8*>(p8) + 0x28;
        } while (p8 != p7);
    }
    Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0));
    Unk_106bb10_Result* r3 = Unk_106bb10();
    u64 v3 = r3->field_48;
    if (v3 != 0) {
        void* p10 = Unk_24ba5b8;
        void* p11 = r3->field_40;
        void* p12 =
            static_cast<Unk_Stride<0x8>*>(p11) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v3)) + v3);
        void* p13 = p11;
        do {
            void* p14;
            {
                Unk_f19000_Local78_ l3 = Unk_1064970(p10, p13);
                p14 = l3.field_0;
            }
            if (p14 != nullptr) {
                Unk_f18630(reinterpret_cast<Unk_f17ad0_Self*>(self), p14, false);
            }
            p13 = static_cast<u8*>(p13) + 0x28;
        } while (p13 != p12);
    }
    Unk_106bb40_Result* r4 = Unk_106bb40_getField120Ptr(
        static_cast<Unk_106bb40*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v4 = r4->field_48;
    if (v4 != 0) {
        void* p15 = Unk_24ba5b8;
        void* p16 = r4->field_40;
        void* p17 =
            static_cast<Unk_Stride<0x8>*>(p16) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v4)) + v4);
        void* p18 = p16;
        do {
            void* p19;
            {
                Unk_f19000_Local78_ l4 = Unk_1064970(p15, p18);
                p19 = l4.field_0;
            }
            if (p19 != nullptr) {
                Unk_f18630(reinterpret_cast<Unk_f17ad0_Self*>(self), p19, false);
            }
            p18 = static_cast<u8*>(p18) + 0x28;
        } while (p18 != p17);
    }
    Unk_106bb50_Result* r5 = Unk_106bb50_getField180Ptr(
        static_cast<Unk_106bb50*>(Unk_1064e20_getFieldc0Ptr(static_cast<Unk_1064e20*>(p0))));
    u64 v5 = r5->field_48;
    if (v5 == 0) {
        return;
    }
    void* p20 = Unk_24ba5b8;
    void* p21 = r5->field_40;
    void* p22 =
        static_cast<Unk_Stride<0x8>*>(p21) +
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(v5)) + v5);
    void* p23 = p21;
    do {
        void* p24;
        {
            Unk_f19000_Local78_ l5 = Unk_1064970(p20, p23);
            p24 = l5.field_0;
        }
        if (p24 != nullptr) {
            Unk_f19250(reinterpret_cast<Unk_24ba708_Data*>(self), p24);
        }
        p23 = static_cast<u8*>(p23) + 0x28;
    } while (p23 != p22);
}
