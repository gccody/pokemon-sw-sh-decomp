// Scope: common
#include <string.h>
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
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40_Base : Unk_236d378, Unk_239aa40_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_239aa40_Base() : field_50(0) {}
    u32 field_50;
};
struct Unk_239aa40 : Unk_239aa40_Base {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_239aa40(u32, u64, void*);
    u8 _54[0x4];
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_239aa40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239aa40, field_138, 0x138);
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
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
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

// 0x710068cb70
Unk_239aa40::Unk_239aa40(u32 a0, u64 a1, void* a2) {
    Unk_5f6f50(field_58);
    Unk_5f6f50(field_c8);
    field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(field_58, a0, a1, 1, a2);
    Unk_5f6fe0(field_c8, a0, a1, 1, a2);
}
