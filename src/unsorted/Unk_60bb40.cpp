// Scope: common
#include <string.h>
#include <types.h>
struct Unk_2399708_Arg;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_2399708_0 {
    virtual ~Unk_2399708_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399708 : Unk_2399708_0, Unk_2399708_48, Unk_2399708_50 {
    ~Unk_2399708();
    Unk_2399708(Unk_2399708_Arg*, bool);
    u8 _58[0x248];
};
struct Unk_239c310 : Unk_2399708 {
    ~Unk_239c310();
    Unk_239c310(u64, bool);
    u8 field_2a0[0x30];
    u64 field_2d0;
    u64 field_2d8;
    u32 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_239c310, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_239c310, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239c310, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_239c310, field_2e0, 0x2e0);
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
void Unk_60bbe0(void*);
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

// 0x710060bb40
Unk_239c310::Unk_239c310(u64 a0, bool a1)
    : Unk_2399708(reinterpret_cast<Unk_2399708_Arg*>(a0), a1) {
    memset(field_2a0, 0, 0x30);
    u64 v2 = Unk_Current<u64>();
    field_2d0 = v2;
    field_2d8 = 0;
    field_2e0 = 0;
    Unk_60bbe0(this);
}
