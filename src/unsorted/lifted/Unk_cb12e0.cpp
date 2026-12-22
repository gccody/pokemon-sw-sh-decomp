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
struct Unk_23e36f8;
struct Unk_cb12e0_Self_78;
struct Unk_23e1168_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e1168 : Unk_236d378, Unk_23e1168_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23e1168(void*);
    u64 field_50;
    u16 field_58;
    bool field_5a;
    u8 _5b[0x1];
    u16 field_5c;
    u8 _5e[0x2];
    u64 field_60;
    Unk_23e36f8* field_68;
    bool field_70;
    u8 _71[0x7];
    Unk_cb12e0_Self_78* field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u32 field_98;
    u16 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_23e1168, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e1168, field_9c, 0x9c);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23e36f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_48, 0x48);
struct Unk_cb12e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cb12e0_Self_78_48 {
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
struct Unk_cb12e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cb12e0_Self_78, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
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

// 0x7100cb12e0
Unk_23e1168::Unk_23e1168(void* a0) : Unk_236d378() {
    field_5c = 0;
    field_5a = false;
    field_58 = 0;
    field_50 = 0;
    field_70 = false;
    field_60 = 0xcbf29ce484222645;
    field_68 = nullptr;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x71) = 0;
    field_88 = 0;
    field_90 = 0xcbf29ce484222645;
    field_98 = 0;
    field_9c = 0;
    field_78 = nullptr;
    field_80 = 0xcbf29ce484222645;
    Unk_23e36f8* r1 = Unk_New().Create<Unk_23e36f8>(static_cast<Unk_239a418_Allocator*>(a0));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_cb12e0_Self_68_48*>(&r1->field_48)->vf2();
    }
    Unk_23e36f8* p0 = field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cb12e0_Self_68_48*>(&p0->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_cb12e0_Self_78* p1 = field_78;
    field_68 = r1;
    field_78 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cb12e0_Self_78_48*>(&p1->field_48)->vf3();
    }
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x71) = 0x3640016;
}
