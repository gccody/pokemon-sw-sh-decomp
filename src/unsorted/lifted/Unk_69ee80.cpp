// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
struct Unk_69ee80_Self_270;
struct Unk_23a23d0_0 {
    virtual ~Unk_23a23d0_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct __attribute__((visibility("hidden"))) Unk_23a23d0 : Unk_23a23d0_0 {
    ~Unk_23a23d0();
    u8 _8[0x8];
    u8 field_10[0x260];
    Unk_69ee80_Self_270* field_270;
};
PKMN_OFFSET_ASSERT(Unk_23a23d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a23d0, field_270, 0x270);
struct Unk_69ee80_Self_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct nn::bcat::DeliveryCacheProgress {
    ~DeliveryCacheProgress();
};
struct Unk_69ee80_Self_270 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69ee80_Self_270, field_48, 0x48);
struct Unk_69f1d0_Self_18;
struct Unk_69f1d0_Self_20;
struct Unk_23a2400_0 {
    virtual ~Unk_23a2400_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct __attribute__((visibility("hidden"))) Unk_23a2400 : Unk_23a2400_0 {
    ~Unk_23a2400();
    u8 _8[0x10];
    Unk_69f1d0_Self_18* field_18;
    Unk_69f1d0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a2400, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2400, field_20, 0x20);
struct Unk_69f1d0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69f1d0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69f1d0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69f1d0_Self_20, field_48, 0x48);
struct Unk_69f1d0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69f1d0_Self_18, field_48, 0x48);

// 0x710069ee80
Unk_23a23d0::~Unk_23a23d0() {
    Unk_69ee80_Self_270* p0 = field_270;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69ee80_Self_270_48*>(&p0->field_48)->vf3();
        field_270 = nullptr;
    }
    reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(field_10)->~DeliveryCacheProgress();
}

// 0x710069f1d0
Unk_23a2400::~Unk_23a2400() {
    Unk_69f1d0_Self_20* p0 = field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69f1d0_Self_20_48*>(&p0->field_48)->vf3();
        field_20 = nullptr;
    }
    Unk_69f1d0_Self_18* p1 = field_18;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_69f1d0_Self_18_48*>(&p1->field_48)->vf3();
    field_18 = nullptr;
}
