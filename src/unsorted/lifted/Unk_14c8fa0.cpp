// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u64 field_8;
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
struct Unk_14c8fa0_Self_60;
struct Unk_2443568_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443568 : Unk_236d378, Unk_2443568_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2443568(void*);
    u32 field_50;
    u8 _54[0x4];
    void* field_58;
    Unk_14c8fa0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2443568, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443568, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443568, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2443568, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443568, field_70, 0x70);
struct Unk_14c8fa0_Local48 {
    void* field_0;
    Unk_14c8fa0_Self_60* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c8fa0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c8fa0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c8fa0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c8fa0_Local48, field_18, 0x18);
struct Unk_14c8fa0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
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
Unk_14c8fa0_Local48 Unk_14c90e0(void*, void*);
struct Unk_2443660 {
    ~Unk_2443660();  // 0x71014ca6b0
};
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_20 = 0;
    field_28 = 0;
    field_30 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x71014c8fa0
Unk_2443568::Unk_2443568(void* a0) : Unk_236d378() {
    field_50 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = nullptr;
    field_60 = nullptr;
    Unk_14c8fa0_Local48 l0 = Unk_14c90e0(a0, &a0);
    void* p0 = l0.field_0;
    l0.field_0 = nullptr;
    void* p1 = field_58;
    field_58 = p0;
    if (p1 != nullptr) {
        static_cast<Unk_2443660*>(p1)->~Unk_2443660();
        field_60->vf3(p1, field_68, field_70);
        void* p2 = l0.field_0;
        Unk_14c8fa0_Self_60* p3 = l0.field_8;
        u64 v3 = l0.field_10;
        u64 v4 = l0.field_18;
        field_60 = p3;
        field_70 = v4;
        field_68 = v3;
        l0.field_0 = nullptr;
        if (p2 == nullptr) {
            return;
        }
        static_cast<Unk_2443660*>(p2)->~Unk_2443660();
        l0.field_8->vf3(p2, l0.field_10, l0.field_18);
        return;
    }
    Unk_14c8fa0_Self_60* p4 = l0.field_8;
    u64 v5 = l0.field_10;
    u64 v6 = l0.field_18;
    field_70 = v6;
    field_60 = p4;
    field_68 = v5;
    l0.field_0 = nullptr;
}
