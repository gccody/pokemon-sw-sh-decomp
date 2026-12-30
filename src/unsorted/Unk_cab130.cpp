// Scope: common
//
// Starts following: puts the camera in place, turns off what was seen before it (the follower when
// there is one, else the object, whose way is forgotten) and turns the camera on. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Lock.h"

class Unk_23de150 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23e4008 : public Unk_239a418 {
public:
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
    virtual void vf48(bool isOn);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};
class Unk_23e7b38 : public Unk_239a418 {
public:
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
    virtual void vf48(bool isOn);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};
class Unk_23e9640 : public Unk_239a418 {
public:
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
    virtual void vf48(bool isOn);

    u8 _60[0x4b0];
    bool field_510;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_510, 0x510);

constexpr u64 Unk_cab130_NoName = 0xcbf29ce484222645;

// The way to where the target is (as src/unsorted/Unk_ca92c0.cpp's).
struct Unk_cab130_Entry {
    float32x4_t field_0;
    u8 _10[0x10];
    u64 field_20;

    void Clear() {
        field_0 = vdupq_n_f32(0.0f);
        field_20 = Unk_cab130_NoName;
    }
};
PKMN_OFFSET_ASSERT(Unk_cab130_Entry, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_cab130_Entry, 0x30);
struct alignas(16) Unk_cab130_Piece {
    u64 field_0[14] = {};
    s32 field_70 = 0;
};
PKMN_OFFSET_ASSERT(Unk_cab130_Piece, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_cab130_Piece, 0x80);
struct Unk_cab130_Way {
    float32x4_t field_0;
    Unk_cab130_Entry field_10[8];
    s32 field_190;  // entries
    s32 field_194;  // pieces
    s32 field_198;
    u64 field_1a0;
    Unk_cab130_Piece field_1b0;
    s32 field_230;
    float32x4_t field_240;
    u64 field_250[8];
    Unk_cab130_Piece field_290[8];
    bool field_690;

    void Clear() {
        field_190 = 0;
        field_194 = 0;
        for (Unk_cab130_Entry& entry : field_10)
            entry.Clear();
        field_198 = 0;
        field_1a0 = Unk_cab130_NoName;
        field_1b0 = Unk_cab130_Piece();
        field_230 = 0;
        field_240 = vdupq_n_f32(0.0f);
        for (u64& name : field_250)
            name = Unk_cab130_NoName;
        for (Unk_cab130_Piece& piece : field_290)
            piece = Unk_cab130_Piece();
    }
};
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_cab130_Way, field_290, 0x290);
PKMN_SIZE_ASSERT(Unk_cab130_Way, 0x6a0);

struct Unk_cab6b0_Self {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    Unk_239a418_Ref<Unk_239a418_Handle> field_60;
    bool field_68;
    u8 _69[3];
    u32 field_6c;
    u8 _70[0x40];
    Unk_cab130_Way field_b0;
};
PKMN_OFFSET_ASSERT(Unk_cab6b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cab6b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cab6b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_cab6b0_Self, field_b0, 0xb0);

void Unk_cab6b0(Unk_cab6b0_Self* self);
Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* self);

namespace {
template <class T>
inline Unk_239a418_Ref<T> Unk_Get(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}
}  // namespace

// 0x7100cab130
void Unk_cab130(void* a0) {
    Unk_cab6b0_Self* self = static_cast<Unk_cab6b0_Self*>(a0);
    if (self->field_6c != 0)
        return;
    Unk_cab6b0(self);
    if (self->field_68) {
        Unk_Get<Unk_23e4008>(self->field_58).m_ptr->vf48(false);
    } else {
        Unk_239a418_Ref<Unk_23e9640> object = Unk_946e90(&self->field_50);
        object.m_ptr->vf48(false);
        object.m_ptr->field_510 = false;
        self->field_b0.Clear();
    }
    Unk_Get<Unk_23e7b38>(self->field_60).m_ptr->vf48(true);
    self->field_6c = 1;
}
