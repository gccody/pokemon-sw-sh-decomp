// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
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

template <class T>
struct Unk_d4a9f0_Ref {
    Unk_d4a9f0_Ref(const Unk_d4a9f0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_239a418_48*>(reinterpret_cast<u8*>(m_ptr) + 0x48)->vf48_2();
    }
    T* m_ptr;
};
struct Unk_d4a9f0_Target {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x4c0];
    float32x4_t field_580;
};
struct Unk_24ba560_Data {
    u64 _0[0xd];
    void* field_68;
};
struct Unk_24ba608_Data {
    u64 _0[0x72];
    u8 field_390[8];
};
extern Unk_24ba560_Data* Unk_24ba560;
extern Unk_24ba608_Data* Unk_24ba608;
extern u8 Unk_1f25068;
extern u8 Unk_1f25070;
void Unk_ea7620(void*, void*, void*);
struct Unk_d4a9f0_Vector {
    float32x4_t value;
    Unk_d4a9f0_Vector() { value = vdupq_n_f32(0.0f); }
};
struct Unk_23ea498_Base : Unk_239a418 {
    void vf0();
    Unk_23ea498_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
};
struct Unk_23ea498 : Unk_23ea498_Base {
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
    void vf0();
    Unk_23ea498(void* a1);
    u64 field_70, field_78, field_80, field_88;
    Unk_d4a9f0_Vector field_90;
    u64 _a0[4];
    u32 field_c0;
    bool field_c4;
    u64 field_c8[2];
    Unk_d4a9f0_Ref<Unk_d4a9f0_Target> field_d8;
    bool field_e0;
};
inline Unk_23ea498_Base::Unk_23ea498_Base() : Unk_239a418() {
    memset(&field_60, 0, 0xb);
}
// 0x7100d4a9f0
Unk_23ea498::Unk_23ea498(void* a1)
    : Unk_23ea498_Base(),
      field_70(0),
      field_78(0),
      field_80(0),
      field_88(0),
      field_c0(0),
      field_c4(false),
      field_c8{},
      field_d8(*static_cast<Unk_d4a9f0_Ref<Unk_d4a9f0_Target>*>(a1)),
      field_e0(false) {
    field_60 = 0;
    field_6a = false;
    field_90.value =
        field_d8.m_ptr->field_580 + field_d8.m_ptr->field_b0 + float32x4_t{0.0f, 2.0f, 0.0f, 0.0f};
    u8* list = Unk_24ba608->field_390;
    void* target = Unk_24ba560->field_68;
    Unk_ea7620(list, &Unk_1f25068, target);
    Unk_ea7620(list, &Unk_1f25070, target);
}
