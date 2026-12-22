// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23f5c48;
struct Unk_23f5bf8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5bf8 : Unk_236d378, Unk_23f5bf8_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23f5bf8();
    Unk_23f5c48* field_50;
};
PKMN_OFFSET_ASSERT(Unk_23f5bf8, field_50, 0x50);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f5c48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5c48, field_48, 0x48);
struct Unk_eaa380_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace hid {
void SetPalmaBoostMode(bool);
}
}  // namespace nn
extern u32 Unk_2771620;
extern u8 Unk_27e0a28;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    void* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            void* p0 = reinterpret_cast<void**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
    Unk_27e0a28 = 1;
}

// 0x7100eaa380
Unk_23f5bf8::Unk_23f5bf8() : Unk_236d378() {
    field_50 = nullptr;
    nn::hid::SetPalmaBoostMode(true);
    Unk_23f5c48* r1 = Unk_New().Create<Unk_23f5c48>(static_cast<Unk_239a418_Allocator*>(field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_eaa380_Self_50_48*>(&r1->field_48)->vf2();
    }
    Unk_23f5c48* p2 = field_50;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eaa380_Self_50_48*>(&p2->field_48)->vf3();
        field_50 = nullptr;
    }
    field_50 = r1;
}
