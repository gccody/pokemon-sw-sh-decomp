// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_5cfaf0_Name;
struct Unk_23a0e68;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_a81e60_Self_70;
struct Unk_a81e60_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_a81e60_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_a81e60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_a81e60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a81e60_Self_60;
struct Unk_23c81e8;
struct Unk_a81e60_Self {
    u64 _0[0xc];
    Unk_a81e60_Self_60* field_60;
    u8 _68[0x8];
    Unk_a81e60_Self_70* field_70;
    Unk_23c81e8* field_78;
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a81e60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a81e60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a81e60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a81e60_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_a81e60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_a81e60_Local50_;
struct Unk_23c81e8 {
    Unk_a81e60_Local50_ Unk_aa5350();
};
struct Unk_a81e60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a81e60_Local50_ {
    Unk_a81e60_Local50_() {}
    Unk_a81e60_Local50_(const Unk_a81e60_Local50_&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Local50_, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a81e60_Self_60 {
    u64 _0[0xc];
    Unk_a81e60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Self_60, field_60, 0x60);
struct Unk_27d7008_Data_0 {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27d7008_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a81e60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Self_70, field_48, 0x48);
struct Unk_a81e60_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a81e60_Local50_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_e768a0(void*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
u64 Unk_1353600(u64, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
extern Unk_27d7008_Data_0* Unk_27d7008;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a81e60
void Unk_a81e60(void* a0) {
    Unk_a81e60_Self* self = static_cast<Unk_a81e60_Self*>(a0);
    {
        Unk_d0c0_String l0("input_trayname");
        Unk_a81e60_Self_70* p0 = self->field_70;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_a81e60_Self_70_48*>(&p0->field_48)->vf3();
            self->field_70 = nullptr;
        }
        self->field_70 = l0.field_0;
        Unk_a81e60_Self_60_60* p1 = self->field_60->field_60;
        Unk_239a418_Type* r0 = p1->vf0();
        Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            p3 = p4;
        }
        Unk_a7bb80_Views* p5 = p1->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_a81e60_Self_70*>(0x753f74378b49da9c);
        l0.field_8 = "View_Top";
        l0.field_10 = 8;
        l0.field_18 = nullptr;
        Unk_23c81e8* r1 = p5->Unk_a7bb80<Unk_23c81e8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_a81e60_Local50_18* p6 = l0.field_18;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_a81e60_Local50_18_48*>(&p6->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_78 = r1;
        if (r1 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    self->field_80 = Unk_e768a0(Unk_27d7008->field_88);
    Unk_a81e60_Local50_ l1 = self->field_78->Unk_aa5350();
    Unk_24ba5a8_Data_0_90* p7 = Unk_24ba5a8->field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p8 = Unk_24ba4e0->field_228;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p8->field_48)->vf2();
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p7->field_48)->vf3();
    }
    void* p9 = l1.field_0;
    Unk_67be60_call(static_cast<Unk_23a0e68*>(p9),
                    reinterpret_cast<const u16*>(Unk_1353600(
                        reinterpret_cast<u64>(p8),
                        Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p8)))));
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p8->field_48)->vf3();
        Unk_Release(l1.field_0);
        self->field_88 = 0;
        return;
    }
    Unk_Release(l1.field_0);
    self->field_88 = 0;
}
