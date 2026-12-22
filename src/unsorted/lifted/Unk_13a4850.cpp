// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_668_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60_668;
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xcd];
    Unk_24ba5a8_Data_0_90_60_668* field_668;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_668, 0x668);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_668 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x90];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_668, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_668, field_e0, 0xe0);
struct Unk_13a4c20_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4c20_Return_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_13a4c20_Return_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, m_ptr, 0x0);
struct Unk_13a4c20_Return_0_60 {
    virtual void* vf0();
};
struct Unk_13a4c20_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4c20_Local60_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4c20_Local60_0;
struct Unk_13a4c20_Local60_8;
struct Unk_13a4c20_Local60 {
    Unk_13a4c20_Local60_0* field_0;
    Unk_13a4c20_Local60_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a4c20_Local60, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13a4c20_Result1;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13a4c20_Result1* vf2(u64, u64);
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
struct Unk_13a4c20_Result1 {
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_13a4c20_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a4c20_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a4c20_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a4c20_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a4c20_Result1, field_48, 0x48);
struct Unk_13a4c20_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4c20_S1 {
    u64 _0[0x99];
    Unk_13a4c20_Result1* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_S1, field_4c8, 0x4c8);
struct Unk_13a4c20_Self_68;
struct Unk_13a4c20_Self {
    u64 _0[0xd];
    Unk_13a4c20_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Self, field_68, 0x68);
struct Unk_13a4c20_Return_0 {
    u64 _0[0xc];
    Unk_13a4c20_Return_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Return_0, field_60, 0x60);
struct Unk_13a4c20_S0 {
    u64 _0[0xe];
    Unk_13a4c20_Local60_0* field_70;
    Unk_13a4c20_Local60_8* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13a4c20_S0, field_78, 0x78);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13a4c20_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Self_68, field_48, 0x48);
struct Unk_13a4c20_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Local60_0, field_48, 0x48);
struct Unk_13a4c20_Local60_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a4c20_Local60_8, field_48, 0x48);
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2433de0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c1b030(void*, void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;

// 0x71013a4850
u64 Unk_13a4850() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60_668* p1 = p0->field_60->field_668;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_668_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_668_48*>(&p1->field_48)->vf3();
    }
    u64 v0 = p1->field_e0 == 0;
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x71013a4c20
Unk_239a418_Ref<Unk_239a418_Handle> Unk_13a4c20(void* a0, u64 a1) {
    Unk_13a4c20_Self* self = static_cast<Unk_13a4c20_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> result;
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_13a4c20_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Self_68_48*>(&p1->field_48)->vf2();
    }
    new (&result) Unk_239a418_Ref<Unk_239a418_Handle>(
        Unk_8e1ef0<Unk_2433de0>(reinterpret_cast<Unk_8e1ef0_Manager*>(p1)));
    Unk_13a4c20_Return_0* p2 = result.m_ptr;
    Unk_13a4c20_S0* p4;
    if (p2 != nullptr) {
        Unk_13a4c20_Return_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2433de0::Unk_GetType())) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<Unk_13a4c20_S0*>(reinterpret_cast<u64>(p3) - 0x50);
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_13a4c20_Local60_0* p5 = p4->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Local60_0_48*>(&p5->field_48)->vf2();
    }
    Unk_13a4c20_Local60_8* p6 = p4->field_78;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Local60_8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_13a4c20_Local60_8_48*>(&p6->field_48)->vf3();
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Local60_0_48*>(&p5->field_48)->vf3();
    }
    Unk_13a4c20_Local60 l0;
    l0.field_0 = p5;
    l0.field_8 = p6;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    Unk_13a4c20_Result1* r2 = p0->vf2(0x588, 8);
    if (r2 == nullptr) {
        p0->vf23();
    }
    Unk_c1b030(r2, reinterpret_cast<void*>(a1), &l0);
    r2->field_8 = p0;
    r2->field_10 = r2;
    r2->field_18 = 0x588;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Result1_48*>(&r2->field_48)->vf2();
    }
    Unk_13a4c20_Return_0* p7 = result.m_ptr;
    Unk_13a4c20_S1* p9;
    if (p7 != nullptr) {
        Unk_13a4c20_Return_0_60* p8 = p7->field_60;
        if (p8 != nullptr) {
            void* r3 = p8->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_2433de0::Unk_GetType())) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_13a4c20_S1*>(reinterpret_cast<u64>(p8) - 0x50);
            }
        } else {
            p9 = nullptr;
        }
    } else {
        p9 = nullptr;
    }
    Unk_13a4c20_Result1* p10 = p9->field_4c8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_13a4c20_Result1_48*>(&p10->field_48)->vf3();
        p9->field_4c8 = nullptr;
    }
    p9->field_4c8 = r2;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_13a4c20_Self_68_48*>(&p1->field_48)->vf3();
    return result;
}
