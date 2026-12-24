// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_2435cb8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2435cb8();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2435cb8, field_88, 0x88);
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
void Unk_13d3660(void*, u64);
u64 Unk_65d700();
extern u32 Unk_2771620;

template <class T>
inline T Unk_Current() {
    Unk_17e9010_Result* stack = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (stack != nullptr && stack->field_80 != 0) {
        T top = reinterpret_cast<T*>(reinterpret_cast<u8*>(stack) - 0x8)[stack->field_80];
        if (top != 0) {
            return top;
        }
    }
    return Unk_65d700();
}

// 0x71013d35d0
Unk_2435cb8::Unk_2435cb8() : Unk_239a418() {
    void* p0 = &field_60;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    u64 v2 = Unk_Current<u64>();
    field_78 = v2;
    field_80 = 0;
    field_88 = 0;
    Unk_13d3660(p0, 0xa);
}
