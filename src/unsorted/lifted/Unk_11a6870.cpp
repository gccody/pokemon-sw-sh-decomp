// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1164130;
struct Unk_239a418;
struct Unk_241c218_Pair;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x49];
};
struct Unk_241eca8 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241eca8();
    Unk_241eca8(u8);
    bool field_a1;
    u8 _a2[0xa];
    bool field_ac;
    u8 _ad[0x3];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u8 _c8[0x18];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241eca8, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_241eca8, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_241eca8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241eca8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241eca8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241eca8, field_e0, 0xe0);
struct Unk_11a84e0_Self {
    u8 _0[0xa1];
    bool field_a1;
};
PKMN_OFFSET_ASSERT(Unk_11a84e0_Self, field_a1, 0xa1);
struct Unk_11a86c0_Self {
    u8 _0[0xa1];
    bool field_a1;
};
PKMN_OFFSET_ASSERT(Unk_11a86c0_Self, field_a1, 0xa1);
struct Unk_11a8cf0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a8cf0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a8cf0_Local30, field_8, 0x8);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_11973a0(void*);
void Unk_1170840(void*);
void* Unk_11971e0(Unk_241b640*);
u64 Unk_1164130_getField140(const Unk_1164130*);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void* Unk_1197110(Unk_241b640*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);

// 0x71011a6870
Unk_241eca8::Unk_241eca8(u8 a0) : Unk_241b640(a0) {
    field_a1 = false;
    field_e0 = 0;
    field_ac = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xa4) = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_b0 = 0;
    field_b8 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
}

// 0x71011a84e0
void Unk_11a84e0(void* a0) {
    Unk_11a84e0_Self* self = static_cast<Unk_11a84e0_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 0;
    self->field_a1 = false;
}

// 0x71011a84f0
void Unk_11a84f0(void* a0) {
    Unk_11973a0(a0);
    Unk_1170840(Unk_11971e0(static_cast<Unk_241b640*>(a0)));
}

// 0x71011a86c0
void Unk_11a86c0(void* a0, void* a1) {
    Unk_11a86c0_Self* self = static_cast<Unk_11a86c0_Self*>(a0);
    if (Unk_1164130_getField140(static_cast<const Unk_1164130*>(a1)) != 0x67c18a105c50861a) {
        return;
    }
    self->field_a1 = false;
}

// 0x71011a8cf0
void Unk_11a8cf0(void* a0) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(p0)), 0);
    void* r0 = Unk_1197110(static_cast<Unk_241b640*>(p0));
    Unk_11a8cf0_Local30 l0;
    l0.field_0 = 0xc89d8a312dc270ad;
    l0.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0), *reinterpret_cast<Unk_241c218_Pair*>(&l0),
                0);
}
