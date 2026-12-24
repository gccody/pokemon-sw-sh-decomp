// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_93cc50;
struct Unk_93cc80;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_93b8e0_Self {
    u64 _0[0xc4];
    void* field_620;
    bool field_628;
    u8 _629[0x17];
    u8 field_640;
};
PKMN_OFFSET_ASSERT(Unk_93b8e0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_93b8e0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_93b8e0_Self, field_640, 0x640);
struct Unk_946a90_Self {
    u64 _0[0xa1];
    void* field_508;
    u8 _510[0xfb0];
    u8 field_14c0;
    u8 _14c1[0x33f];
    u8 field_1800;
    u8 _1801[0x7];
    u8 field_1808[0x18];
    u8 field_1820;
};
PKMN_OFFSET_ASSERT(Unk_946a90_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_946a90_Self, field_14c0, 0x14c0);
PKMN_OFFSET_ASSERT(Unk_946a90_Self, field_1800, 0x1800);
PKMN_OFFSET_ASSERT(Unk_946a90_Self, field_1808, 0x1808);
PKMN_OFFSET_ASSERT(Unk_946a90_Self, field_1820, 0x1820);
struct Unk_946a90_S0;
struct Unk_946a90_S1 {
    u64 _0[0x25];
    Unk_946a90_S0* field_128;
    u8 _130[0x330];
};
PKMN_OFFSET_ASSERT(Unk_946a90_S1, field_128, 0x128);
struct Unk_946a90_S0 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_946a90_S0, field_170, 0x170);
struct Unk_946a90_S2;
struct Unk_946a90_S3 {
    u64 _0[0x47];
    Unk_946a90_S2* field_238;
    u8 _240[0x220];
};
PKMN_OFFSET_ASSERT(Unk_946a90_S3, field_238, 0x238);
struct Unk_946a90_S2 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_946a90_S2, field_170, 0x170);
struct Unk_94e8d0_S1 {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
};
struct Unk_94e8d0_S3 {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
};
struct Unk_94e8d0_S5 {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
};
struct Unk_94e8d0_S9;
struct Unk_94e8d0_S8 {
    u64 _0[0x1];
    Unk_94e8d0_S9* field_8;
    u8 _10[0x450];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S8, field_8, 0x8);
struct Unk_94e8d0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_94e8d0_S14;
struct Unk_94e8d0_S13 {
    u64 _0[0x1];
    Unk_94e8d0_S14* field_8;
    u8 _10[0x450];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S13, field_8, 0x8);
struct Unk_94e8d0_S15 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_94e8d0_S0 {
    u64 _0[0x69];
    Unk_94e8d0_S1* field_348;
    u8 _350[0x110];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S0, field_348, 0x348);
struct Unk_94e8d0_S2 {
    u64 _0[0x6a];
    Unk_94e8d0_S3* field_350;
    u8 _358[0x108];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S2, field_350, 0x350);
struct Unk_94e8d0_S4 {
    u64 _0[0x6b];
    Unk_94e8d0_S5* field_358;
    u8 _360[0x100];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S4, field_358, 0x358);
struct Unk_94e8d0_S6;
struct Unk_94e8d0_S7 {
    u64 _0[0x6d];
    Unk_94e8d0_S6* field_368;
    u8 _370[0xf0];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S7, field_368, 0x368);
struct Unk_94e8d0_S6 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S6, field_170, 0x170);
struct Unk_94e8d0_S11;
struct Unk_94e8d0_S12 {
    u64 _0[0x3];
    Unk_94e8d0_S11* field_18;
    u8 _20[0x440];
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S12, field_18, 0x18);
struct Unk_94e8d0_S11 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S11, field_170, 0x170);
struct Unk_94e8d0_S9 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S9, field_48, 0x48);
struct Unk_94e8d0_S14 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_94e8d0_S14, field_48, 0x48);
void Unk_93cc50_call(const Unk_93cc50*, bool);
void Unk_93cc80_call(const Unk_93cc80*, u32, u8);
bool Unk_c1f2b0(void*);
bool Unk_791560(void*);
bool Unk_95b660(void*);
bool Unk_95b790(void*);
bool Unk_95b8d0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_98e3e0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x710093b8e0
bool Unk_93b8e0(void* a0, bool a1, bool a2) {
    Unk_93b8e0_Self* self = static_cast<Unk_93b8e0_Self*>(a0);
    self->field_628 = a1;
    u8 v0 = self->field_640;
    void* p0 = self->field_620;
    if (v0 != 0) {
        Unk_93cc50_call(static_cast<const Unk_93cc50*>(p0), true);
        Unk_93cc80_call(static_cast<const Unk_93cc80*>(self->field_620), 2, 0xf);
        return true;
    }
    Unk_93cc50_call(static_cast<const Unk_93cc50*>(p0), false);
    void* p1 = self->field_620;
    u32 v2;
    u8 v3;
    if (a1) {
        v2 = 1;
        v3 = 0xf;
        Unk_93cc80_call(static_cast<const Unk_93cc80*>(p1), v2, v3);
        return false;
    } else {
        if (a2) {
            v2 = 2;
            v3 = 0;
            Unk_93cc80_call(static_cast<const Unk_93cc80*>(p1), v2, v3);
            return false;
        }
        v2 = 3;
        v3 = 0xf;
        Unk_93cc80_call(static_cast<const Unk_93cc80*>(p1), v2, v3);
        return false;
    }
}

// 0x7100946a90
bool Unk_946a90(void* a0) {
    Unk_946a90_Self* self = static_cast<Unk_946a90_Self*>(a0);
    if (Unk_c1f2b0(self->field_508)) {
        if (self->field_1800 == 0 || self->field_1820 == 0 || Unk_791560(self->field_1808)) {
            u8 v0 = self->field_14c0;
            Unk_946a90_S0* p0 =
                reinterpret_cast<Unk_ItemsAt<Unk_946a90_S1, 0xd20>*>(self)->Unk_At(v0).field_128;
            if (p0 == nullptr || p0->field_170 != 0) {
                Unk_946a90_S2* p1 = reinterpret_cast<Unk_ItemsAt<Unk_946a90_S3, 0xd20>*>(self)
                                        ->Unk_At(v0)
                                        .field_238;
                if (p1 == nullptr || p1->field_170 != 0) {
                    if (Unk_95b660(self)) {
                        if (Unk_95b790(self)) {
                            if (Unk_95b8d0(self)) {
                                return true;
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}

// 0x710094e8d0
void Unk_94e8d0(u64 a0, u8 a1) {
    if (a1 >= 2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = a1;
    Unk_94e8d0_S0* p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S0, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p0->field_348->vf50()) {
        Unk_98e3e0(p0->field_348);
    }
    Unk_94e8d0_S2* p1 =
        &reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S2, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p1->field_350->vf50()) {
        Unk_98e3e0(p1->field_350);
    }
    Unk_94e8d0_S4* p2 =
        &reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S4, 0x8c0>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(v0);
    if (p2->field_358->vf50()) {
        Unk_98e3e0(p2->field_358);
    }
    Unk_94e8d0_S6* p3 =
        reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S7, 0x8c0>*>(reinterpret_cast<void*>(a0))
            ->Unk_At(v0)
            .field_368;
    if (p3 != nullptr && p3->field_170 != 0) {
        Unk_94e8d0_S8* p4 =
            &reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S8, 0xc20>*>(reinterpret_cast<void*>(a0))
                 ->Unk_At(v0);
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), p4);
        Unk_94e8d0_S9* p5 = p4->field_8;
        p4->field_8 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_94e8d0_S10*>(&p5->field_48)->vf3();
        }
    }
    Unk_94e8d0_S11* p6 =
        reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S12, 0xd20>*>(reinterpret_cast<void*>(a0))
            ->Unk_At(v0)
            .field_18;
    if (p6 != nullptr) {
        if (p6->field_170 != 0) {
            Unk_94e8d0_S13* p7 =
                &reinterpret_cast<Unk_ItemsAt<Unk_94e8d0_S13, 0xd30>*>(reinterpret_cast<void*>(a0))
                     ->Unk_At(v0);
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), p7);
            Unk_94e8d0_S14* p8 = p7->field_8;
            p7->field_8 = nullptr;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_94e8d0_S15*>(&p8->field_48)->vf3();
            }
        }
    }
}
