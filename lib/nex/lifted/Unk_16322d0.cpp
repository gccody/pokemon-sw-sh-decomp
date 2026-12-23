// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/String.h>

template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_244fd40 {
    virtual ~Unk_244fd40();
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
    Unk_244fd40(void*);
    u8 _8[0x40];
};
struct Unk_2454598_Base : Unk_244fd40 {
    ~Unk_2454598_Base();
    Unk_2454598_Base();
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
};
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2454598_Base, field_80, 0x80);
struct Unk_2454598 : Unk_2454598_Base {
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    void vf0();
    Unk_2454598(u64);
    u8 _84[0x4];
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2454598, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454598, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2454598, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2454598, field_a0, 0xa0);
struct Unk_2454670_Base : Unk_244fd40 {
    ~Unk_2454670_Base();
    Unk_2454670_Base();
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
};
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2454670_Base, field_80, 0x80);
struct Unk_2454670 : Unk_2454670_Base {
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    void vf0();
    Unk_2454670(u64);
    u8 _84[0x4];
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    void* field_a8;
    void* field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_2454670, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2454670, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2454670, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2454670, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2454670, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2454670, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2454670, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2454670, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2454670, field_c8, 0xc8);
void Unk_15d3020(void*, void*);
inline Unk_2454598_Base::Unk_2454598_Base() : Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>"))) {
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_68 = 0;
    field_70 = false;
    field_78 = 0;
    field_80 = 0;
}

inline Unk_2454670_Base::Unk_2454670_Base() : Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>"))) {
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_68 = 0;
    field_70 = false;
    field_78 = 0;
    field_80 = 0;
}

// 0x71016322d0
Unk_2454598::Unk_2454598(u64 a0) : Unk_2454598_Base() {
    field_90 = 0;
    field_88 = &field_90;
    field_60 = 9;
    field_98 = 0;
    field_a0 = a0;
    Unk_15d3020(this, Unk_Temporary(nn::nex::String("NintendoNotificationEventManager")));
}

// 0x7101632b30
Unk_2454670::Unk_2454670(u64 a0) : Unk_2454670_Base() {
    field_90 = 0;
    field_88 = &field_90;
    field_c8 = 0;
    field_98 = 0;
    field_a0 = a0;
    field_a8 = &field_a8;
    field_b0 = &field_a8;
    field_60 = 9;
    field_b8 = 0;
    field_c0 = 0;
    Unk_15d3020(this, Unk_Temporary(nn::nex::String("NotificationEventManager")));
}
