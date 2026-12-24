// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_239a498;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_2409398_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
};
struct Unk_2409398_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2409398 : Unk_236d378, Unk_2409398_48, Unk_2409398_50 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_2409398();
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_2409398, field_58, 0x58);
struct Unk_24092b8 : Unk_2409398 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    ~Unk_24092b8();
    Unk_24092b8();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x8];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_24092b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_24092b8, field_a0, 0xa0);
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
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>*, Unk_239a498*);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u64 Unk_65d700();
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

inline Unk_2409398::Unk_2409398() : Unk_236d378() {
    void* p0 = reinterpret_cast<u8*>(static_cast<Unk_24092b8*>(this)) + 0x50;
    void* p1 = &field_58;
    field_58 = 0;
    Unk_102a330(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p1),
                static_cast<Unk_239a498*>(p0));
}

inline u64 Unk_Current() {
    Unk_17e9010_Result* r0 =
        static_cast<Unk_17e9010_Result*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (r0 != nullptr && r0->field_80 != 0) {
        u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[r0->field_80];
        if (v0 != 0) {
            return v0;
        }
    }
    return Unk_65d700();
}

// 0x710102b350
Unk_24092b8::Unk_24092b8() : Unk_2409398() {
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = Unk_Current();
    field_80 = 0;
    field_88 = 0;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_94),
               static_cast<nn::os::EventClearMode>(1), false);
    field_a0 = 0;
}
