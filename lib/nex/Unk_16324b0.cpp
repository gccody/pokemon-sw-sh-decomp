// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_244fd40 {
    Unk_244fd40(void*);
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0x6];
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_244fd40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_244fd40, field_a0, 0xa0);
struct Unk_2454598 {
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
    virtual void vf24();
    Unk_2454598() {}
};
void Unk_15d3020(void*, void*);

// 0x71016324b0
Unk_244fd40* Unk_16324b0(u64 a0) {
    Unk_244fd40* r0 = static_cast<Unk_244fd40*>(Unk_15b6dc0(0xa8));
    if (r0 != nullptr) {
        new (r0) Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>")));
        r0->field_48 = 0;
        r0->field_50 = 0;
        r0->field_58 = 0;
        r0->field_68 = 0;
        r0->field_70 = false;
        r0->field_78 = 0;
        r0->field_80 = 0;
        new (r0) Unk_2454598;
        r0->field_90 = 0;
        r0->field_88 = &r0->field_90;
        r0->field_60 = 9;
        r0->field_98 = 0;
        r0->field_a0 = a0;
        Unk_15d3020(r0, Unk_Temporary(nn::nex::String("NintendoNotificationEventManager")));
        return r0;
    }
    return r0;
}
