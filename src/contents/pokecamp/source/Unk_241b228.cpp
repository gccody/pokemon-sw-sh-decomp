// Scope: common
// The camp's Unk_241b228 (vtable 0x710241b228): its constructors.
#include <types.h>

#include "contents/pokecamp/source/Unk_113cb80.h"
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399590.h"

struct Unk_115a2e0_Arg {
    Unk_1f2da68_Data field_0;
    Unk_239a418_Ref2<Unk_239a418> field_10, field_18, field_20;
};
void Unk_115f490(void*);
void Unk_115f4b0(void*);
u8 Unk_1061800_call(void* self, u64 key);
extern void* Unk_27d1048;
struct Unk_115a520 : Unk_239a418 {};
struct Unk_115a2e0_State {
    Unk_115a2e0_State() { ::Unk_115f490(this); }
    alignas(4) u8 _0[0x24];
};
struct Unk_115a2e0_Tween {
    f32 field_0, field_4, field_8, field_c;
    u32 field_10;
    Unk_115a2e0_Tween() : field_0(0), field_4(0), field_8(0), field_c(0), field_10(0) {}
};
// Copied field_8 first.
struct Unk_115a2e0_Rotation {
    Unk_115a2e0_Rotation(const Unk_115a2e0_Rotation& o) {
        field_8 = o.field_8;
        field_0 = o.field_0;
    }
    Unk_115a2e0_Rotation(u64 x, u64 y) : field_0(x), field_8(y) {}
    u64 field_0, field_8;
};
struct Unk_115a2e0_Turn {
    Unk_115a2e0_Turn() : Unk_115a2e0_Turn(Unk_ConstantAs<Unk_115a2e0_Rotation>(Unk_1f07bd0)) {}
    explicit Unk_115a2e0_Turn(Unk_115a2e0_Rotation q)
        : field_0(q),
          field_10(q),
          field_20(0),
          field_24(1.0f),
          field_28(0),
          field_30(0),
          field_38(0),
          field_40(q.field_0, q.field_8),
          field_50(q),
          field_60(0),
          field_64(0) {}
    Unk_115a2e0_Rotation field_0, field_10;
    f32 field_20, field_24;
    u64 field_28, field_30, field_38;
    Unk_115a2e0_Rotation field_40, field_50;
    f32 field_60, field_64;
};
class Unk_241b228 : public Unk_241b428 {
public:
    Unk_241b228(u64 a, u8 b, const Unk_115a2e0_Arg& c);
    Unk_241b228(u64 a, const Unk_115a2e0_Arg& c);
    Unk_241b228(u8 b, const Unk_115a2e0_Arg& c);
    ~Unk_241b228() override;
    const Unk_239a418_Type* vf_type() override;
    void vf11() override;
    void vf15(const Unk_23c1b18_Context& context) override;
    void vf16(const Unk_23c1b18_Arg13* arg) override;
    void vf19() override;
    u64 field_308;
    u8 field_310;
    Unk_115a2e0_Arg field_318;
    Unk_241b428_Vector<Unk_239a418_Ref2<Unk_115a520>> field_340;
    Unk_241b428_Vector<Unk_239a418_Ref2<Unk_115a520>> field_370;
    u64 field_3a0, field_3a8;
    u8 field_3b0, field_3b1;
    f32 field_3b4, field_3b8;
    u32 field_3bc;
    u8 field_3c0;
    u64 field_3c8;
    Unk_2399590_Lock field_3d0;
    u8 _3e8[8];
    u64 field_3f0, field_3f8, field_400, field_408, field_410;
    u8 field_418, field_419, field_41a;
    Unk_115a2e0_Turn field_420;
    u8 field_488;
    Unk_115a2e0_State field_48c, field_4b0;
    u32 field_4d4;
    Unk_115a2e0_Tween field_4d8;
    f32 field_4ec, field_4f0, field_4f4, field_4f8;
    u64 field_500;
    u8 field_508, field_509;
};
PKMN_OFFSET_ASSERT(Unk_241b228, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_241b228, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_241b228, field_48c, 0x48c);
PKMN_OFFSET_ASSERT(Unk_241b228, field_500, 0x500);
// 0x710115a290
Unk_241b228::Unk_241b228(u64 a, const Unk_115a2e0_Arg& c)
    : Unk_241b228(a, Unk_1061800_call(Unk_27d1048, a), c) {}

// 0x710115a2e0
Unk_241b228::Unk_241b228(u64 a, u8 b, const Unk_115a2e0_Arg& c)
    : field_308(a),
      field_310(b),
      field_318(c),
      field_340(Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_115a520>>(field_8)),
      field_370(Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_115a520>>(field_8)),
      field_3a0(0),
      field_3a8(0),
      field_3b0(0),
      field_3b1(0),
      field_3b4(0),
      field_3b8(0),
      field_3bc(0),
      field_3c0(1),
      field_3c8(0),
      field_3f0(0),
      field_3f8(0),
      field_400(0),
      field_408(0),
      field_410(0),
      field_418(0),
      field_419(0),
      field_41a(0),
      field_488(0),
      field_4d4(0),
      field_500(0),
      field_508(0),
      field_509(0) {
    field_340.reserve(6);
    field_370.reserve(2);
    ::Unk_115f4b0(&field_48c);
    ::Unk_115f4b0(&field_4b0);
    field_4d8.field_0 = 0.95f;
    field_4d8.field_4 = 0.95f;
    field_4d8.field_8 = 1.0f;
    field_4d8.field_c = 0;
    field_4d8.field_10 = 0;
    field_4ec = 500.0f;
    field_4f0 = 500.0f;
    field_4f4 = 20.0f;
    field_4f8 = 20.0f;
}

// 0x710115a510
Unk_241b228::Unk_241b228(u8 b, const Unk_115a2e0_Arg& c) : Unk_241b228(0, b, c) {}
