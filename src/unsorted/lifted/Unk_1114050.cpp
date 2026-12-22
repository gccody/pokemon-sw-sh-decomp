// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5c83e0;
struct Unk_5c83f0;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2418a20 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2418a20(void*);
    u64 field_60;
    bool field_68;
    u8 _69[0x23];
    u32 field_8c;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 _170[0x4];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_2418a20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_2418a20, field_180, 0x180);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1115800_Self {
    u32 _0[0x5d];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_1115800_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1115800_Self, field_180, 0x180);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1115800_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1115800_Local38_0;
struct Unk_1115800_Local38 {
    Unk_1115800_Local38() {}
    Unk_1115800_Local38(const Unk_1115800_Local38&);
    Unk_1115800_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1115800_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1115800_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1115800_Local38_0, field_48, 0x48);
struct Unk_11165f0_Self_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11165f0_Self_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11165f0_Self_0_58, field_60, 0x60);
struct Unk_11165f0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_11165f0_Self_0* vf3();
    u8 _8[0x50];
    Unk_11165f0_Self_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11165f0_Self_0, field_58, 0x58);
struct Unk_1116a20_Self_0_58_60 {
    virtual u64 vf0();
};
struct Unk_1116a20_Self_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_1116a20_Self_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1116a20_Self_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1116a20_Self_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1116a20_Self_0_58, field_60, 0x60);
struct Unk_1116a20_Self_0 {
    u64 _0[0xb];
    Unk_1116a20_Self_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1116a20_Self_0, field_58, 0x58);
struct Unk_1116a80_Self_0_58_60 {
    virtual u64 vf0();
};
struct Unk_1116a80_Self_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_1116a80_Self_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1116a80_Self_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1116a80_Self_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1116a80_Self_0_58, field_60, 0x60);
struct Unk_1116a80_Self_0 {
    u64 _0[0xb];
    Unk_1116a80_Self_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1116a80_Self_0, field_58, 0x58);
struct Unk_1116c70_Self_80;
struct Unk_1116c70_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_1116c70_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1116c70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1116c70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1116c70_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1116c70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1116c70_Self, field_a0, 0xa0);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    virtual Unk_239a418_Type* vf0();
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u8 _8[0x58];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);
struct Unk_1116c70_Self_80 {
    u64 _0[0xc];
    Unk_23991b0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1116c70_Self_80, field_60, 0x60);
struct Unk_1116ef0_Self_58;
struct Unk_1116ef0_Self_68;
struct Unk_1116ef0_Self_80;
struct Unk_1116ef0_Self {
    u64 _0[0xb];
    Unk_1116ef0_Self_58* field_58;
    u8 _60[0x8];
    Unk_1116ef0_Self_68* field_68;
    u8 _70[0x10];
    Unk_1116ef0_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self, field_8c, 0x8c);
struct Unk_1116ef0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116ef0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116ef0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1116ef0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self_80, field_48, 0x48);
struct Unk_1116ef0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self_68, field_48, 0x48);
struct Unk_1116ef0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1116ef0_Self_58, field_48, 0x48);
struct Unk_2418ad0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2418ad0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2418ad0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2418ad0 : Unk_2418ad0_0, Unk_2418ad0_48, Unk_2418ad0_50 {
    void vf0();
    Unk_2418ad0() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_1117b10_Arg1_30_m20_20;
struct Unk_1117b10_Arg1_30_m20 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1117b10_Arg1_30_m20_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1_30_m20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1_30_m20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1_30_m20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1_30_m20, field_20, 0x20);
struct Unk_1117b10_Arg1_30_m20_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1117b10_Arg1_30_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1117b10_Arg1_18;
struct Unk_1117b10_Arg1_30;
struct Unk_1117b10_Arg1_48;
struct Unk_1117b10_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1117b10_Arg1_18* field_18;
    u8 _20[0x10];
    Unk_1117b10_Arg1_30* field_30;
    Unk_1117b10_Arg1_30* field_38;
    u64 field_40;
    Unk_1117b10_Arg1_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1117b10_Arg1, field_48, 0x48);
struct Unk_1117b10_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1117b10_Arg1_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1117b10_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1117b10_Arg1_30;
struct Unk_1117b10_Self {
    Unk_1117b10_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1117b10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1117b10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1117b10_Self, field_10, 0x10);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_1114150(void*);
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_1114250(void*, void*);
void Unk_1114480(void*, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
bool Unk_11190e0();
Unk_1115800_Local38 Unk_e910e0(void*);
void Unk_e46a40(void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_5c8220(void*, void*);
void Unk_5c83e0_call(const Unk_5c83e0*, void*);
bool Unk_5c8300(void*, void*);
void Unk_5c83f0_call(const Unk_5c83f0*, void*);
void Unk_1117330(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101114050
Unk_2418a20::Unk_2418a20(void* a0) : Unk_239a418() {
    field_60 = 0;
    field_68 = false;
    field_8c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x7c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x74) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x6c) = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_90 = v3;
    field_98 = 0;
    field_a0 = 0;
    field_b8 = 0;
    field_a8 = 0;
    field_160 = 0;
    field_168 = 0;
    field_150 = 0;
    field_158 = 0;
    field_140 = 0;
    field_148 = 0;
    field_130 = 0;
    field_138 = 0;
    field_120 = 0;
    field_128 = 0;
    field_110 = 0;
    field_118 = 0;
    field_100 = 0;
    field_108 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    void* p0 = &field_b0;
    field_b0 = 0;
    Unk_1114150(p0);
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_174),
               static_cast<nn::os::EventClearMode>(1), false);
    field_180 = 0;
    Unk_1114250(this, a0);
    Unk_1114480(this, a0);
}

// 0x7101115800
void Unk_1115800(u64 a0) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_1115800_Self*>(a0)->field_180, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_1115800_Self*>(a0)->field_174));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_1115800_Self*>(a0)->field_180,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    if (Unk_11190e0()) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        Unk_1115800_Local38 l0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
            new (&l0) Unk_1115800_Local38(Unk_e910e0(p0));
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        } else {
            new (&l0) Unk_1115800_Local38(Unk_e910e0(nullptr));
        }
        Unk_e46a40(l0.field_0);
        Unk_1115800_Local38_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1115800_Local38_0_48*>(&p1->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    __atomic_exchange_n(&*&reinterpret_cast<Unk_1115800_Self*>(a0)->field_180, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(
        reinterpret_cast<Unk_1115800_Self*>(a0)->field_174));
}

// 0x71011165f0
Unk_11165f0_Self_0* Unk_11165f0(void* a0) {
    Unk_11165f0_Self_0** self = static_cast<Unk_11165f0_Self_0**>(a0);
    Unk_11165f0_Self_0* p0 = *self;
    if (p0 != nullptr) {
        Unk_11165f0_Self_0_58* p1 = p0->field_58;
        Unk_11165f0_Self_0* p2;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            Unk_11165f0_Self_0* r0 = p0->vf3();
            p2 = r0;
        } else {
            p2 = p0;
        }
        *self = nullptr;
        return p2;
    }
    return p0;
}

// 0x7101116a20
void Unk_1116a20(void* a0, void* a1) {
    Unk_1116a20_Self_0** self = static_cast<Unk_1116a20_Self_0**>(a0);
    Unk_1116a20_Self_0** p1_ = static_cast<Unk_1116a20_Self_0**>(a1);
    Unk_1116a20_Self_0* p0 = *self;
    *p1_ = p0;
    if (p0 == nullptr) {
        return;
    }
    Unk_1116a20_Self_0_58* p1 = p0->field_58;
    if (p1->field_58 == 0) {
        p1->field_58 = p1->field_60->vf0();
    }
    __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7101116a80
void Unk_1116a80(void* a0, void* a1) {
    Unk_1116a80_Self_0** self = static_cast<Unk_1116a80_Self_0**>(a0);
    Unk_1116a80_Self_0** p1_ = static_cast<Unk_1116a80_Self_0**>(a1);
    Unk_1116a80_Self_0* p0 = *self;
    *p1_ = p0;
    if (p0 == nullptr) {
        return;
    }
    Unk_1116a80_Self_0_58* p1 = p0->field_58;
    if (p1->field_58 == 0) {
        p1->field_58 = p1->field_60->vf0();
    }
    __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
}

// 0x7101116c70
void Unk_1116c70(void* a0) {
    Unk_1116c70_Self* self = static_cast<Unk_1116c70_Self*>(a0);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u32 v0;
    Unk_1116c70_Self_80* p0;
    Unk_1116c70_Self_80* p1;
    Unk_23991b0* p2;
    Unk_1116c70_Self_80* p3;
    Unk_23991b0* p4;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    if (self->field_a0 == nullptr) {
        return;
    }
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_98, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_98, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    v0 = self->field_78;
    if (v0 != 2) {
        if (v0 == 1 && Unk_5c8220(self->field_a0, &self->field_80)) {
            Unk_5c83e0_call(static_cast<const Unk_5c83e0*>(self->field_a0), &self->field_80);
            p0 = self->field_80;
            if (p0 != nullptr) {
                p1 = p0;
                goto label0;
            }
            p2 = nullptr;
        label1:;
            p2->vf7();
            p2->field_60 = 1;
        }
    label2:;
        __atomic_exchange_n(&*&self->field_98, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
        return;
    }
    if (Unk_5c8300(self->field_a0, &self->field_80)) {
        Unk_5c83f0_call(static_cast<const Unk_5c83f0*>(self->field_a0), &self->field_80);
        p3 = self->field_80;
        if (p3 != nullptr) {
            p1 = p3;
            goto label0;
        }
        p2 = nullptr;
        goto label1;
    }
    goto label2;
label0:;
    p4 = p1->field_60;
    if (p4 != nullptr) {
        r1 = p4->vf0();
        p5 = Unk_23991b0::Unk_GetType();
        p6 = r1;
        for (;;) {
            if (p6 == nullptr) {
                p2 = nullptr;
                goto label1;
            }
            if (p6 == p5) {
                break;
            }
            p7 = p6->field_0;
            p6 = p7;
        }
        p2 = reinterpret_cast<Unk_23991b0*>(reinterpret_cast<u8*>(p4) - 0x50);
    } else {
        p2 = p4;
    }
    goto label1;
}

// 0x7101116ef0
Unk_1116ef0_Self_58* Unk_1116ef0(void* a0) {
    Unk_1116ef0_Self* self = static_cast<Unk_1116ef0_Self*>(a0);
    new (self) Unk_2418ad0;
    Unk_1117330(self);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
    Unk_1116ef0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1116ef0_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_1116ef0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1116ef0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_1116ef0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1116ef0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1116ef0_Self_58*>(r0);
    }
    return p2;
}

// 0x7101117b10
void Unk_1117b10(void* a0, void* a1) {
    Unk_1117b10_Self* self = static_cast<Unk_1117b10_Self*>(a0);
    Unk_1117b10_Arg1* p1_ = static_cast<Unk_1117b10_Arg1*>(a1);
    Unk_1117b10_Arg1_30* p0 = p1_->field_30;
    if (p0 != nullptr) {
        Unk_1117b10_Arg1_30* p1 = p1_->field_38;
        if (p1 != p0) {
            Unk_1117b10_Arg1_30* p2 = p1;
            Unk_1117b10_Arg1_30* p3 = p1;
            do {
                Unk_1117b10_Arg1_30_m20* p4 =
                    *reinterpret_cast<Unk_1117b10_Arg1_30_m20**>(reinterpret_cast<u8*>(p2) - 0x20);
                *reinterpret_cast<Unk_1117b10_Arg1_30_m20**>(reinterpret_cast<u8*>(p2) - 0x20) =
                    nullptr;
                if (p4 != nullptr) {
                    u64 v0 = p4->field_8;
                    if (v0 != 0) {
                        p4->field_10 = v0;
                        p4->field_20->vf3(v0, p4->field_18 - v0, 2);
                    }
                    (*reinterpret_cast<Unk_1117b10_Arg1_30_m18**>(reinterpret_cast<u8*>(p3) - 0x18))
                        ->vf3(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8));
                }
                p3 = reinterpret_cast<Unk_1117b10_Arg1_30*>(reinterpret_cast<u8*>(p2) - 0x20);
                p2 = reinterpret_cast<Unk_1117b10_Arg1_30*>(reinterpret_cast<u8*>(p2) - 0x20);
            } while (p0 != p2);
        }
        void* p5 = p1_->field_30;
        p1_->field_38 = p0;
        p1_->field_48->vf3(p5, p1_->field_40 - reinterpret_cast<u64>(p5), 8);
    }
    u64 v1 = p1_->field_0;
    if (v1 != 0) {
        p1_->field_8 = v1;
        p1_->field_18->vf3(v1, p1_->field_10 - v1, 4);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}
