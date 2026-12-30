// Scope: common
//
// Works out the way to where the target is again, unless it hasn't moved. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"

struct Unk_ca92c0_Mode {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca92c0_Mode, field_54, 0x54);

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
    virtual float32x4_t vf47();
    virtual void vf48();
    virtual bool vf49();

    u8 _60[0x338];
    Unk_239a418_Ref<Unk_239a418_Handle> field_398;
    u8 _3a0[0x110];
    const Unk_ca92c0_Mode* field_4b0;
    u8 _4b8[0x58];
    bool field_510;
    u8 _511[0x6f];
    float32x4_t field_580;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_580, 0x580);

template <typename T, size_t N>
struct Unk_caf250_Array {
    T field_0[N];
};
struct Unk_caf250_Entry {
    alignas(16) u64 field_0[2];
    u64 field_10[2];
    u64 field_20 = 0;
};
PKMN_OFFSET_ASSERT(Unk_caf250_Entry, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_caf250_Entry, 0x30);

struct Unk_caf250_Self {
    u8 _0[0x290];
    bool field_290;
    bool field_291;
    u8 _292[6];
    Unk_caf250_Array<u64, 8> field_298;
    s32 field_2d8;
    std::vector<u64> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_caf250_Self, field_2e0, 0x2e0);

struct alignas(16) Unk_ca92c0_Vector {
    float32x4_t Get() const { return *reinterpret_cast<const float32x4_t*>(this); }

    u64 field_0[2] = {0, 0};
};
PKMN_SIZE_ASSERT(Unk_ca92c0_Vector, 0x10);

// One piece of the way.
struct Unk_ca92c0_Piece {
    s32 field_0 = 0;
    alignas(16) u8 field_10[0x60];
    s32 field_70 = 0;
};
PKMN_OFFSET_ASSERT(Unk_ca92c0_Piece, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_ca92c0_Piece, 0x80);

struct Unk_ca92c0_Way {
    Unk_ca92c0_Vector field_0;
    Unk_caf250_Array<Unk_caf250_Entry, 8> field_10;
    s32 field_190 = 0;  // entries
    s32 field_194 = 0;  // pieces
    s32 field_198 = 0;
    u64 field_1a0 = 0xcbf29ce484222645;
    Unk_ca92c0_Piece field_1b0;
    s32 field_230 = 0;
    Unk_ca92c0_Vector field_240;
    u64 field_250[8];
    Unk_ca92c0_Piece field_290[8];
    bool field_690 = false;
    Unk_ca92c0_Way() {
        for (u64& name : field_250)
            name = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Way, field_690, 0x690);
PKMN_SIZE_ASSERT(Unk_ca92c0_Way, 0x6a0);

struct Unk_ca92c0_Self {
    u8 _0[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> field_50;
    u8 _58[0x14];
    u32 field_6c;
    u8 _70[0x30];
    Unk_caf250_Self* field_a0;
    u8 _a8[8];
    Unk_ca92c0_Way field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca92c0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca92c0_Self, field_b0, 0xb0);

struct Unk_d369b0;
Unk_239a418_Ref<Unk_23e9640> Unk_946e90(void* self);
bool Unk_d369b0_get(const Unk_d369b0* self);
s32 Unk_caef10(void* self, void* place, void* entries);
bool Unk_caf250(const Unk_caf250_Self* self,
                Unk_caf250_Array<Unk_caf250_Entry, 8>* entries,
                s32* count);
void Unk_ca95f0(void* self, void* way, void* last, u32 now);
void Unk_ca9e40(void* self, void* way, void* last, bool now);

namespace {
// Whether what the handle is for is still there.
template <class Ref>
inline bool IsThere(const Ref& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}
}  // namespace

// 0x7100ca92c0
void Unk_ca92c0(void* a0, bool now) {
    Unk_ca92c0_Self* self = static_cast<Unk_ca92c0_Self*>(a0);
    if (self->field_6c != 0)
        return;
    if (!IsThere(self->field_50))
        return;
    if (self->field_a0 == nullptr || !self->field_a0->field_290 || !self->field_a0->field_291)
        return;
    Unk_239a418_Ref<Unk_23e9640> object = Unk_946e90(&self->field_50);
    if (!object.m_ptr->vf49())
        return;
    if (object.m_ptr->field_4b0->field_54 != 3 ||
        Unk_d369b0_get(reinterpret_cast<Unk_d369b0*>(object.m_ptr))) {
        Unk_ca92c0_Way last = self->field_b0;
        Unk_ca92c0_Way way;
        Unk_caf250_Array<Unk_caf250_Entry, 8> entries;
        s32 count = 0;
        Unk_239a418_Ref2<Unk_239a418_Handle> target(object.m_ptr->field_398);
        if (!IsThere(target))
            return;
        float32x4_t place = object.m_ptr->vf47() + object.m_ptr->field_580;
        const float32x4_t before = last.field_0.Get();
        if (!(place[0] != before[0] || place[1] != before[1] || place[2] != before[2] || now))
            return;
        count = Unk_caef10(self->field_a0, &place, &entries);
        way.field_0 = reinterpret_cast<const Unk_ca92c0_Vector&>(place);
        target.Reset();  // not needed from here on
        if (self->field_a0->field_2d8 > 0 || static_cast<s32>(self->field_a0->field_2e0.size()) > 0)
            Unk_caf250(self->field_a0, &entries, &count);
        way.field_190 = count;
        way.field_10 = entries;
        Unk_ca95f0(self, &way, &last, 0);
        Unk_ca9e40(self, &way, &last, now);
        self->field_b0 = way;
    } else {
        object.m_ptr->field_510 = false;
    }
}
