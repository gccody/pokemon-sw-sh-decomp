// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e040;
struct Unk_1458120;
struct Unk_14bf2f0;
struct Unk_14bf490;
struct Unk_14cae60;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1463830_Local28;
struct Unk_1463830_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1463830_Local28 vf2();
};
struct Unk_1463830_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_1463830_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463830_Self {
    u8 _0[0x2c8];
    Unk_1463830_Self_2c8* field_2c8;
    u8 _2d0[0x490];
    void* field_760;
    void* field_768;
    void* field_770;
    u8 _778[0x10];
    void* field_788;
};
PKMN_OFFSET_ASSERT(Unk_1463830_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1463830_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_1463830_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_1463830_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_1463830_Self, field_788, 0x788);
struct Unk_1463830_Local28_0;
struct Unk_1463830_Local28 {
    Unk_1463830_Local28() {}
    Unk_1463830_Local28(const Unk_1463830_Local28&);
    Unk_1463830_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1463830_Local28, field_0, 0x0);
struct Unk_1463830_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_1463830_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1463830_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1463830_Local28_0, field_60, 0x60);
struct Unk_243d5a8 {
    static void* Unk_GetType();
};
struct Unk_14639c0_Self_760;
struct Unk_14639c0_Self_768;
struct Unk_14639c0_Self_770;
struct Unk_14639c0_Self_778;
struct Unk_14639c0_Self_780;
struct Unk_14639c0_Self_788;
struct Unk_14639c0_Self_798;
struct Unk_14639c0_Self {
    u8 _0[0x760];
    Unk_14639c0_Self_760* field_760;
    Unk_14639c0_Self_768* field_768;
    Unk_14639c0_Self_770* field_770;
    Unk_14639c0_Self_778* field_778;
    Unk_14639c0_Self_780* field_780;
    Unk_14639c0_Self_788* field_788;
    void* field_790;
    Unk_14639c0_Self_798* field_798;
    u64 field_7a0;
    u64 field_7a8;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_14639c0_Self, field_7a8, 0x7a8);
struct Unk_14639c0_Self_798 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14639c0_Self_788_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_780_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_768_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_760_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14639c0_Self_788 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_788, field_48, 0x48);
struct Unk_14639c0_Self_780 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_780, field_48, 0x48);
struct Unk_14639c0_Self_778 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_778, field_48, 0x48);
struct Unk_14639c0_Self_770 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_770, field_48, 0x48);
struct Unk_14639c0_Self_768 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_768, field_48, 0x48);
struct Unk_14639c0_Self_760 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14639c0_Self_760, field_48, 0x48);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
void Unk_14cae60_call(const Unk_14cae60*);
void Unk_1458120_call(const Unk_1458120*);
void Unk_1463910(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_133e930(void*);
bool Unk_1458260(void*);
bool Unk_14caf00(void*);
bool Unk_14bf490_call(const Unk_14bf490*);
void Unk_104e040_set(Unk_104e040*);
extern void* Unk_24ba598;

// 0x7101463830
void Unk_1463830(void* a0) {
    Unk_1463830_Self* self = static_cast<Unk_1463830_Self*>(a0);
    Unk_14bf2f0_call(static_cast<const Unk_14bf2f0*>(self->field_760));
    Unk_14cae60_call(static_cast<const Unk_14cae60*>(self->field_768));
    Unk_14cae60_call(static_cast<const Unk_14cae60*>(self->field_770));
    Unk_1458120_call(static_cast<const Unk_1458120*>(self->field_788));
    Unk_1463830_Local28 l0 = self->field_2c8->vf2();
    Unk_1463830_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1463830_Local28_0_60* p1 = p0->field_60;
        Unk_1463830_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1463830_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_1463830_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_1463910(p2);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71014639c0
bool Unk_14639c0(void* a0) {
    Unk_14639c0_Self* self = static_cast<Unk_14639c0_Self*>(a0);
    void* p0 = self->field_790;
    if (p0 != nullptr) {
        self->field_790 = nullptr;
        Unk_133e930(p0);
        self->field_798->vf3(p0, self->field_7a0, self->field_7a8);
    }
    Unk_14639c0_Self_788* p1 = self->field_788;
    if (p1 != nullptr) {
        if (!Unk_1458260(p1)) {
            return false;
        }
        Unk_14639c0_Self_788* p2 = self->field_788;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14639c0_Self_788_48*>(&p2->field_48)->vf3();
            self->field_788 = nullptr;
        }
    }
    Unk_14639c0_Self_780* p3 = self->field_780;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14639c0_Self_780_48*>(&p3->field_48)->vf3();
        self->field_780 = nullptr;
    }
    Unk_14639c0_Self_778* p4 = self->field_778;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14639c0_Self_778_48*>(&p4->field_48)->vf3();
        self->field_778 = nullptr;
    }
    Unk_14639c0_Self_770* p5 = self->field_770;
    if (p5 != nullptr) {
        if (!Unk_14caf00(p5)) {
            return false;
        }
        Unk_14639c0_Self_770* p6 = self->field_770;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_14639c0_Self_770_48*>(&p6->field_48)->vf3();
            self->field_770 = nullptr;
        }
    }
    Unk_14639c0_Self_768* p7 = self->field_768;
    if (p7 != nullptr) {
        if (!Unk_14caf00(p7)) {
            return false;
        }
        Unk_14639c0_Self_768* p8 = self->field_768;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_14639c0_Self_768_48*>(&p8->field_48)->vf3();
            self->field_768 = nullptr;
        }
    }
    Unk_14639c0_Self_760* p9 = self->field_760;
    if (p9 != nullptr) {
        if (!Unk_14bf490_call(reinterpret_cast<const Unk_14bf490*>(p9))) {
            return false;
        }
        Unk_14639c0_Self_760* p10 = self->field_760;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_14639c0_Self_760_48*>(&p10->field_48)->vf3();
            self->field_760 = nullptr;
        }
    }
    Unk_104e040_set(static_cast<Unk_104e040*>(Unk_24ba598));
    return true;
}
