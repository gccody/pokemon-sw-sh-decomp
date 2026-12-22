// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_239a418;
struct Unk_685250;
struct Unk_762930;
struct Unk_762fd0;
struct Unk_7847d0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c40230_Return_0;
struct Unk_c40230_Return {
    Unk_c40230_Return() {}
    Unk_c40230_Return(const Unk_c40230_Return&);
    Unk_c40230_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c40230_Return, field_0, 0x0);
struct Unk_c40230_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c40230_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c40230_Return_0, field_48, 0x48);
struct Unk_c40250_Self_a0;
struct Unk_c40250_Return {
    Unk_c40250_Return() {}
    Unk_c40250_Return(const Unk_c40250_Return&);
    Unk_c40250_Self_a0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c40250_Return, field_0, 0x0);
struct Unk_c40250_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c40250_Self {
    u64 _0[0x14];
    Unk_c40250_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c40250_Self, field_a0, 0xa0);
struct Unk_c40250_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c40250_Self_a0, field_48, 0x48);
struct Unk_c40270_Self_b0;
struct Unk_c40270_Return {
    Unk_c40270_Return() {}
    Unk_c40270_Return(const Unk_c40270_Return&);
    Unk_c40270_Self_b0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c40270_Return, field_0, 0x0);
struct Unk_c40270_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c40270_Self {
    u64 _0[0x16];
    Unk_c40270_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c40270_Self, field_b0, 0xb0);
struct Unk_c40270_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c40270_Self_b0, field_48, 0x48);
struct Unk_c40290_Self_78;
struct Unk_c40290_Return {
    Unk_c40290_Return() {}
    Unk_c40290_Return(const Unk_c40290_Return&);
    Unk_c40290_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c40290_Return, field_0, 0x0);
struct Unk_c40290_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c40290_Self {
    u64 _0[0xf];
    Unk_c40290_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c40290_Self, field_78, 0x78);
struct Unk_c40290_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c40290_Self_78, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c40fc0_Local58 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c40fc0_Local58, field_0, 0x0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c40fc0_Result1;
struct Unk_27d9488_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c40fc0_Result1* vf2(u64, u64);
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
};
struct Unk_c40fc0_Result1 {
    u64 _0[0x1];
    Unk_27d9488_Data_0_8* field_8;
    Unk_c40fc0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c40fc0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c40fc0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c40fc0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c40fc0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c40fc0_Result1, field_48, 0x48);
struct Unk_c40fc0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    void Unk_1379700(const Unk_762fd0*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x18];
    Unk_2432ae0* field_1f8;
    u8 _200[0x20];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_c40fc0_Self {
    u64 _0[0x15];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c40fc0_Self, field_a8, 0xa8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_27d9488_Data_0 {
    u64 _0[0x1];
    Unk_27d9488_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27d9488_Data_0, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_c44210_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c44210_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c44210_S0, field_48, 0x48);
struct Unk_c44310_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c44310_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c44310_S0, field_48, 0x48);
struct Unk_c443a0_Self_60;
struct Unk_c443a0_Self {
    u64 _0[0xc];
    Unk_c443a0_Self_60* field_60;
    u8 _68[0x10];
    u32 field_78;
    u32 field_7c;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_c443a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c443a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c443a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c443a0_Self, field_80, 0x80);
struct Unk_c443a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c443a0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c443a0_Self_60, field_48, 0x48);
struct Unk_c443f0_Return_0;
struct Unk_c443f0_Return {
    Unk_c443f0_Return() {}
    Unk_c443f0_Return(const Unk_c443f0_Return&);
    Unk_c443f0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c443f0_Return, field_0, 0x0);
struct Unk_c443f0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c443f0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c443f0_Return_0, field_48, 0x48);
struct Unk_c44730_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c44730_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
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
    virtual bool vf22();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c44730_S0, field_48, 0x48);
struct Unk_c45b10_Self {
    u64 _0[0xb9];
    void* field_5c8;
    u32 field_5d0;
    u32 field_5d4;
    u8 _5d8[0x4];
    u32 field_5dc;
    u64 field_5e0;
    u32 field_5e8;
    u8 _5ec[0x4];
    u64 field_5f0;
    u32 field_5f8;
    u8 _5fc[0x4];
    u64 field_600;
    u64 field_608;
    u8 _610[0x41];
    u8 field_651;
};
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_c45b10_Self, field_651, 0x651);
struct Unk_685250_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
struct Unk_c466c0_Self {
    u64 _0[0xc8];
    float32x4_t field_640;
    u8 field_650;
    bool field_651;
};
PKMN_OFFSET_ASSERT(Unk_c466c0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_c466c0_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_c466c0_Self, field_651, 0x651);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_c4aa00_Return_0;
struct Unk_c4aa00_Return {
    Unk_c4aa00_Return() {}
    Unk_c4aa00_Return(const Unk_c4aa00_Return&);
    Unk_c4aa00_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c4aa00_Return, field_0, 0x0);
struct Unk_c4aa00_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c4aa00_Local38 {
    Unk_c4aa00_Local38() {}
    Unk_c4aa00_Local38(const Unk_c4aa00_Local38&);
    Unk_c4aa00_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c4aa00_Local38, field_0, 0x0);
struct Unk_c4aa00_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4aa00_Return_0, field_48, 0x48);
struct Unk_c4cd20_Self {
    u64 _0[0x55];
    void* field_2a8;
    u32 field_2b0;
    u32 field_2b4;
    u8 _2b8[0x4];
    u32 field_2bc;
    u64 field_2c0;
    u32 field_2c8;
    u8 _2cc[0x4];
    u64 field_2d0;
    u32 field_2d8;
    u8 _2dc[0x4];
    u64 field_2e0;
    u64 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2b4, 0x2b4);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2bc, 0x2bc);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_c4cd20_Self, field_2e8, 0x2e8);
bool Unk_1367890(void*, u16, u16);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_1351510(u64, void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f700(void*, void*, void*);
Unk_239a418_Ref<void> Unk_770910(void*, void*);
void Unk_1367510(Unk_239a418*, u16, u16);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d9488_Data_0* Unk_27d9488;
extern u32 Unk_2771620;
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
bool Unk_685a50(void*, u32);
void Unk_6859b0(void*, u32);
void Unk_c46200(void*, u32, u32);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_c4aa00_Local38 Unk_5cff50(Unk_236d838*, const char*);
Unk_c4aa00_Return_0* Unk_5e6770();
extern void* Unk_24ba100;

// 0x7100c40230
Unk_c40230_Return Unk_c40230(u64 a0, u32 a1) {
    Unk_c40230_Return result;
    Unk_c40230_Return_0* p0 = reinterpret_cast<Unk_c40230_Return_0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x80)[static_cast<s32>(a1)];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c40230_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c40250
Unk_c40250_Return Unk_c40250(void* a0) {
    Unk_c40250_Self* self = static_cast<Unk_c40250_Self*>(a0);
    Unk_c40250_Return result;
    Unk_c40250_Self_a0* p0 = self->field_a0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c40250_Self_a0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c40270
Unk_c40270_Return Unk_c40270(void* a0) {
    Unk_c40270_Self* self = static_cast<Unk_c40270_Self*>(a0);
    Unk_c40270_Return result;
    Unk_c40270_Self_b0* p0 = self->field_b0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c40270_Self_b0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c40290
Unk_c40290_Return Unk_c40290(void* a0) {
    Unk_c40290_Self* self = static_cast<Unk_c40290_Self*>(a0);
    Unk_c40290_Return result;
    Unk_c40290_Self_78* p0 = self->field_78;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c40290_Self_78_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c40fc0
void Unk_c40fc0(void* a0) {
    Unk_c40fc0_Self* self = static_cast<Unk_c40fc0_Self*>(a0);
    Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    bool r0 = Unk_1367890(p0, 4, 1);
    if (r0 && Unk_762930_call(static_cast<const Unk_762930*>(self->field_a8)) == 0x123) {
        Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
        }
        Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
        }
        Unk_27d9488_Data_0_8* p3 = Unk_27d9488->field_8;
        u32 r1 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p2));
        if (r1 != 6) {
            if (r1 == 5) {
                Unk_24ba4e0_Data_0_220* p4 = Unk_24ba4e0->field_220;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p4->field_48)->vf2();
                }
                u32 l1;
                Unk_c40fc0_Local58 l0;
                l0.field_0 = 0;
                l1 = 0;
                bool r2 = Unk_1351510(reinterpret_cast<u64>(p4), &l0, &l1, p3);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p4->field_48)->vf3();
                }
                if (!r2) {
                    if (p2 != nullptr) {
                        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
                    }
                    if (p0 == nullptr) {
                        return;
                    }
                    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
                    return;
                }
            }
            void* p5 = self->field_a8;
            Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v0 = r3->field_80;
            if (v0 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r3)[v0] = reinterpret_cast<u64>(p3);
            ++r3->field_80;
            Unk_c40fc0_Result1* r4 = p3->vf2(0xb8, 8);
            if (r4 == nullptr) {
                p3->vf23();
            }
            Unk_76f700(r4, p3, p5);
            r4->field_8 = p3;
            r4->field_10 = r4;
            r4->field_18 = 0xb8;
            r4->field_20 = 8;
            --r3->field_80;
            if (r4 != nullptr) {
                reinterpret_cast<Unk_c40fc0_Result1_48*>(&r4->field_48)->vf2();
            }
            {
                Unk_239a418_Ref<void> l2 = Unk_770910(p3, r4);
                p2->vf5(l2.m_ptr);
                Unk_1367510(reinterpret_cast<Unk_239a418*>(p0), 4, 1);
                Unk_2432ae0* p6 = Unk_24ba4e0->field_1f8;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p6->field_48)->vf2();
                    reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p6->field_48)->vf3();
                }
                p6->Unk_1379700(static_cast<const Unk_762fd0*>(l2.m_ptr), 0);
            }
            if (r4 != nullptr) {
                reinterpret_cast<Unk_c40fc0_Result1_48*>(&r4->field_48)->vf3();
            }
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
}

// 0x7100c44210
bool Unk_c44210(u64 a0, u32 a1) {
    Unk_c44210_S0* p0 = reinterpret_cast<Unk_c44210_S0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[a1];
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_c44210_S1*>(&p0->field_48)->vf2();
    bool v0;
    if (p0->vf6()) {
        v0 = p0->vf16();
    } else {
        v0 = true;
    }
    reinterpret_cast<Unk_c44210_S1*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100c44310
bool Unk_c44310(u64 a0, u32 a1) {
    Unk_c44310_S0* p0 = reinterpret_cast<Unk_c44310_S0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[a1];
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_c44310_S1*>(&p0->field_48)->vf2();
    bool v0;
    if (p0->vf6()) {
        v0 = p0->vf15();
    } else {
        v0 = true;
    }
    reinterpret_cast<Unk_c44310_S1*>(&p0->field_48)->vf3();
    return v0;
}

// 0x7100c443a0
u64 Unk_c443a0(u64 a0, u32 a1) {
    Unk_c443a0_Self_60* p0 = reinterpret_cast<Unk_c443a0_Self*>(a0)->field_60;
    reinterpret_cast<Unk_c443a0_Self*>(a0)->field_60 = nullptr;
    u64 v0;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c443a0_Self_60_48*>(&p0->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = 0;
    }
    reinterpret_cast<Unk_c443a0_Self*>(a0)->field_7c = a1;
    reinterpret_cast<Unk_c443a0_Self*>(a0)->field_80 = 0;
    reinterpret_cast<Unk_c443a0_Self*>(a0)->field_78 = 1;
    return v0;
}

// 0x7100c443f0
Unk_c443f0_Return Unk_c443f0(u64 a0, u32 a1) {
    Unk_c443f0_Return result;
    Unk_c443f0_Return_0* p0 = reinterpret_cast<Unk_c443f0_Return_0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[a1];
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_c443f0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100c44730
bool Unk_c44730(u64 a0, u32 a1) {
    Unk_c44730_S0* p0 = reinterpret_cast<Unk_c44730_S0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x50)[a1];
    bool v1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c44730_S1*>(&p0->field_48)->vf2();
        bool v0;
        if (p0->vf6()) {
            v0 = p0->vf22();
        } else {
            v0 = false;
        }
        reinterpret_cast<Unk_c44730_S1*>(&p0->field_48)->vf3();
        v1 = v0;
    } else {
        v1 = false;
    }
    return v1;
}

// 0x7100c45b10
void Unk_c45b10(void* a0) {
    Unk_c45b10_Self* self = static_cast<Unk_c45b10_Self*>(a0);
    if (self->field_5d0 != 1) {
        self->field_608 = 0;
    }
    if (self->field_5d4 == 3) {
        if (self->field_651 != 0) {
            self->field_5d4 = 4;
            self->field_651 = 0;
            return;
        }
        u64 v0 = self->field_5f0;
        if (v0 != 0) {
            Unk_685250_Result* r0 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_5c8), v0);
            if (r0 != nullptr) {
                r0->field_58_0 = false;
            }
            self->field_5f0 = 0;
        }
        u32 v1 = self->field_5e8;
        if (v1 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_5c8, v1)) {
                Unk_6859b0(self->field_5c8, v1);
            }
            self->field_5e8 = static_cast<u32>(-1);
        }
    }
    if (self->field_5d4 == 2) {
        u64 v2 = self->field_5e0;
        if (v2 != 0) {
            Unk_685250_Result* r1 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_5c8), v2);
            if (r1 != nullptr) {
                r1->field_58_0 = false;
            }
            self->field_5e0 = 0;
        }
        u32 v3 = self->field_5dc;
        if (v3 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_5c8, v3)) {
                Unk_6859b0(self->field_5c8, v3);
            }
            self->field_5dc = static_cast<u32>(-1);
        }
        u64 v4 = self->field_600;
        if (v4 != 0) {
            Unk_685250_Result* r2 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_5c8), v4);
            if (r2 != nullptr) {
                r2->field_58_0 = false;
            }
            self->field_600 = 0;
        }
        u32 v5 = self->field_5f8;
        if (v5 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_5c8, v5)) {
                Unk_6859b0(self->field_5c8, v5);
            }
            self->field_5f8 = static_cast<u32>(-1);
        }
    }
    self->field_5d4 = 1;
}

// 0x7100c466c0
void Unk_c466c0(void* a0, void* a1, bool a2, u32 a3) {
    Unk_c466c0_Self* self = static_cast<Unk_c466c0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    self->field_651 = (a2 & 1) != 0;
    self->field_650 = 1;
    reinterpret_cast<Unk_Vector&>(self->field_640) = reinterpret_cast<Unk_Vector&>(*p1_);
    Unk_c46200(self, 0, a3);
}

// 0x7100c470e0
Unk_d0c0_String Unk_c470e0(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100c4aa00
Unk_c4aa00_Return Unk_c4aa00(const char* a0, const char* a1) {
    Unk_c4aa00_Return result;
    u64 r0 = strlen(a0);
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + strlen(a1) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), a0);
    strcat(reinterpret_cast<char*>(p0), a1);
    u8 v0 = *p0;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_c4aa00_Local38 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_c4aa00_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c4aa00_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}

// 0x7100c4cd20
void Unk_c4cd20(void* a0) {
    Unk_c4cd20_Self* self = static_cast<Unk_c4cd20_Self*>(a0);
    if (self->field_2b0 != 1) {
        self->field_2e8 = 0;
    }
    if (self->field_2b4 == 3) {
        u64 v0 = self->field_2d0;
        if (v0 != 0) {
            Unk_685250_Result* r0 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), v0);
            if (r0 != nullptr) {
                r0->field_58_0 = false;
            }
            self->field_2d0 = 0;
        }
        u32 v1 = self->field_2c8;
        if (v1 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_2a8, v1)) {
                Unk_6859b0(self->field_2a8, v1);
            }
            self->field_2c8 = static_cast<u32>(-1);
        }
    }
    if (self->field_2b4 == 2) {
        u64 v2 = self->field_2c0;
        if (v2 != 0) {
            Unk_685250_Result* r1 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), v2);
            if (r1 != nullptr) {
                r1->field_58_0 = false;
            }
            self->field_2c0 = 0;
        }
        u32 v3 = self->field_2bc;
        if (v3 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_2a8, v3)) {
                Unk_6859b0(self->field_2a8, v3);
            }
            self->field_2bc = static_cast<u32>(-1);
        }
        u64 v4 = self->field_2e0;
        if (v4 != 0) {
            Unk_685250_Result* r2 =
                Unk_685250_call(static_cast<const Unk_685250*>(self->field_2a8), v4);
            if (r2 != nullptr) {
                r2->field_58_0 = false;
            }
            self->field_2e0 = 0;
        }
        u32 v5 = self->field_2d8;
        if (v5 != static_cast<u32>(-1)) {
            if (Unk_685a50(self->field_2a8, v5)) {
                Unk_6859b0(self->field_2a8, v5);
            }
            self->field_2d8 = static_cast<u32>(-1);
        }
    }
    self->field_2b4 = 1;
}
