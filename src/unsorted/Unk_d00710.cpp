// Scope: common
// A moving object is made with its shape: its place in the field's table is looked up, the
// parameter that says it has berries is set unless the table says it's done, and the shape is
// put where the field's own is. Placeholder names: rename once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_239a418.h"

struct Unk_5d1b50;
struct Unk_d021f0;
struct Unk_d021f0_arg1;
struct Unk_d02200;
struct Unk_d02200_arg1;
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
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d00710_Self_8;
struct Unk_2399928;
// A name with its hash and what keeps its text.
struct Unk_d00710_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_d00710_Entry {
    u64 field_0;
    bool field_8;
    bool Unk_Is(u64 value) const { return field_0 == value; }
};
class Unk_d00710_Table : public Unk_239a418 {
public:
    Unk_d00710_Entry field_60[0x28];
};
PKMN_OFFSET_ASSERT(Unk_d00710_Table, field_60, 0x60);
struct Unk_24ba4e0_Data {
    u8 _0[0x258];
    Unk_239a418_Ref<Unk_d00710_Table> field_258;

    template <typename T>
    const Unk_d00710_Entry& Unk_At(const T& index) const {
        Unk_239a418_Ref<Unk_d00710_Table> table(field_258);
        return table.m_ptr->field_60[index];
    }
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_258, 0x258);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_d00710_Self {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50(const Unk_d00710_Name& name, bool on);
    Unk_d00710_Self_8* field_8;
    u8 _10[0x38];
    u8 field_48[0x158];
    u64 field_1a0;
    u8 _1a8[0x1d8];
    Unk_2399928* field_380;
    u8 _388[0x328];
    s32 field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_d00710_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d00710_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_d00710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d00710_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d00710_Self, field_380, 0x380);
struct Unk_d00710_Self_380_48 {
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
struct Unk_d00710_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399928* vf2(u64, u64);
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
struct Unk_2399928 {
    Unk_2399928(Unk_239a458*, bool);
    u64 _0[0x1];
    Unk_d00710_Self_8* field_8;
    Unk_2399928* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x140];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399928, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399928, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399928, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399928, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399928, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_2399928, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399928, field_2c0, 0x2c0);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60_128;
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xd8];
    Unk_24ba5a8_Data_0_60_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_128, 0x128);
struct Unk_24ba5a8_Data_0_60_128_298;
struct Unk_24ba5a8_Data_0_60_128 {
    u64 _0[0x53];
    Unk_24ba5a8_Data_0_60_128_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128, field_298, 0x298);
struct Unk_24ba5a8_Data_0_60_128_298 {
    u64 _0[0x24];
    Unk_24ba5a8_Data_0_60_128_298* field_120;
    Unk_24ba5a8_Data_0_60_128_298* field_128;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60_128_298, field_128, 0x128);
class Unk_23ddd68;
bool Unk_c85770(Unk_23ddd68*,
                void*,
                Unk_239a418_Ref<Unk_239a418>,
                Unk_239a418_Ref<Unk_239a418>,
                Unk_239a418_Ref<Unk_239a418>,
                u64,
                u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_d01e00(void*) __attribute__((visibility("hidden")));
void Unk_d021e0_update() __attribute__((visibility("hidden")));
void Unk_d021f0_set(const Unk_d021f0*, Unk_d021f0_arg1*) __attribute__((visibility("hidden")));
void Unk_d02200_set(const Unk_d02200*, Unk_d02200_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x7100d00710
bool Unk_d00710(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_d00710_Self* self = static_cast<Unk_d00710_Self*>(a0);
    using Ref = Unk_239a418_Ref<Unk_239a418>;
    bool r0 = Unk_c85770(static_cast<Unk_23ddd68*>(a0), a1, *static_cast<Ref*>(a2),
                         *static_cast<Ref*>(a3), *static_cast<Ref*>(a4), a5, a6);
    if (!r0) {
        return false;
    }
    Unk_24ba4e0_Data* tables = Unk_24ba4e0;
    for (u64 i = 0; i < 0x28; i++) {
        if (tables->Unk_At(i).Unk_Is(self->field_1a0)) {
            self->field_6b0 = static_cast<s32>(i);
            break;
        }
    }
    if (self->field_6b0 == -1 || !Unk_24ba4e0->Unk_At(self->field_6b0).field_8) {
        self->vf50(Unk_d00710_Name{0x6db9e7ee071bcdad, "fi_have_kinomi_parameter", 0x18, {}}, true);
    }
    Unk_24ba5a8_Data_0_60* p6 = Unk_24ba5a8->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf2();
    }
    Unk_2399928* p7 = self->field_380;
    self->field_380 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d00710_Self_380_48*>(&p7->field_48)->vf3();
    }
    Unk_d00710_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p8);
    ++r1->field_80;
    Unk_2399928* r2 = p8->vf2(0x320, 0x10);
    if (r2 == nullptr) {
        p8->vf23();
    }
    new (r2) Unk_2399928(reinterpret_cast<Unk_239a458*>(self->field_48), true);
    r2->field_8 = p8;
    r2->field_10 = r2;
    r2->field_18 = 0x320;
    r2->field_20 = 0x10;
    --r1->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r2));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_d00710_Self_380_48*>(&r2->field_48)->vf2();
    }
    Unk_2399928* p9 = self->field_380;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_d00710_Self_380_48*>(&p9->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_380 = r2;
    u64 v1 = r2->field_2a8;
    Unk_d00710_Self** p10;
    if (v1 != 0) {
        r2->field_2b0 = 0;
        r2->field_2b8 = 0;
        r2->field_2a0 = 0;
        r2->field_2a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_d00710_Self**>(r2->field_2c0));
        p10 = reinterpret_cast<Unk_d00710_Self**>(r2->field_2c0);
    } else {
        p10 = reinterpret_cast<Unk_d00710_Self**>(r2->field_2c0);
    }
    *p10 = self;
    r2->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d01e00));
    r2->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d021e0_update));
    r2->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d021f0_set));
    r2->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_d02200_set));
    Unk_2399928* p11 = self->field_380;
    Unk_24ba5a8_Data_0_60_128* p12 = p6->field_128;
    u64 r3 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p11->field_158, &c0, r3, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p13;
    if (b0) {
        p13 = p11->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p11->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p11->field_158, &c1, r3, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p13 = p11->field_14c;
    }
    Unk_24ba5a8_Data_0_60_128_298* p14 = p12->field_298;
    Unk_24ba5a8_Data_0_60_128_298* p15 = p14->field_120;
    Unk_24ba5a8_Data_0_60_128_298* p16 = p14->field_128;
    Unk_5d2010(p11, reinterpret_cast<u64>(p15 == nullptr ? p14 : p15),
               reinterpret_cast<u64>(p16 == nullptr ? p14 : p16));
    __atomic_exchange_n(&*&p11->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p13));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p6->field_48)->vf3();
    }
    return true;
}
