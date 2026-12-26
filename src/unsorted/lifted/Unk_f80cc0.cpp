// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_67bdb0;
struct Unk_e7ea90_Self;
struct Unk_e7f7e0;
struct Unk_e83b20;
struct Unk_f6c9c0;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_f80cc0_Self_5e0 {
    virtual void vf0(void*);
};
struct Unk_f80cc0_Local24 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local24, field_0, 0x0);
struct Unk_f80cc0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    Unk_f80cc0_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_f80cc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Self, field_5e0, 0x5e0);
struct Unk_f80cc0_Local58 {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f80cc0_Local58, field_1e, 0x1e);
struct Unk_1f28ae0_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30[0x8];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u8 field_48[0x8];
    u8 field_50[0x8];
    u8 field_58[0x8];
    u8 field_60[0x8];
    u8 field_68[0x8];
    u8 field_70[0x8];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1f28ae0_Data, field_78, 0x78);
struct Unk_f80f20_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f80f20_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f80f20_Self_2b0;
struct Unk_f80f20_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_f80f20_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f80f20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f80f20_Self, field_2b0, 0x2b0);
struct Unk_f80f20_Self_2b0_2e8;
struct Unk_f80f20_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f80f20_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f80f20_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f80f20_Self_2b0, field_2e8, 0x2e8);
struct Unk_f80f20_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f80f20_Self_2b0_2e8, field_48, 0x48);
struct Unk_239a418;
struct Unk_f81330_Self_70;
struct Unk_23f43c8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
    Unk_f81330_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_70, 0x70);
struct Unk_2400a60_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};
struct Unk_2400a60 : Unk_23f43c8, Unk_2400a60_78 {
    virtual void vf11();
    void vf0();
    Unk_2400a60(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u64 field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    u64 field_130;
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_2400a60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_138, 0x138);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f81330_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f81330_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f81330_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f81330_Self_70, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_f82c20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_f82c20_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_f82c20_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f82c20_Self {
    u64 _0[0x1];
    Unk_f82c20_Self_8* field_8;
    u8 _10[0x5d0];
    Unk_23a0e68* field_5e0;
    Unk_23a0e68* field_5e8;
    Unk_23a0e68* field_5f0;
    Unk_23a0e68* field_5f8;
    Unk_23a0e68* field_600;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f82c20_Self, field_600, 0x600);
struct Unk_f82c20_Local60;
struct Unk_5cfad0_Literal {
    Unk_f82c20_Local60 Unk_5cfad0() const;
};
struct Unk_f82c20_Local60_18;
struct Unk_f82c20_Local60 {
    u64 _0[0x3];
    Unk_f82c20_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Local60, field_18, 0x18);
struct Unk_f82c20_Local38_0;
struct Unk_f82c20_Local38 {
    Unk_f82c20_Local38() {}
    Unk_f82c20_Local38(const Unk_f82c20_Local38&);
    Unk_f82c20_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Local38, field_0, 0x0);
struct Unk_f82c20_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f82c20_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f82c20_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f82c20_Local38_0_60;
struct Unk_f82c20_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f82c20_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f82c20_Local38_0, field_60, 0x60);
struct Unk_f82c20_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Local38_0_60, field_48, 0x48);
struct Unk_f82c20_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f82c20_Local60_18, field_48, 0x48);
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
extern Unk_1f28ae0_Data Unk_1f28ae0 __attribute__((visibility("hidden")));
void Unk_67bfa0(void*);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_f6c9c0_set(Unk_f6c9c0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_f82c20_Local38 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7e0_get(const Unk_e7f7e0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;
extern Unk_5cfad0_Literal Unk_2400d38 __attribute__((visibility("hidden")));
extern u8 Unk_1f28b80 __attribute__((visibility("hidden")));
extern u8 Unk_1f28b88 __attribute__((visibility("hidden")));

// 0x7100f80cc0
void Unk_f80cc0(void* a0) {
    Unk_f80cc0_Self* self = static_cast<Unk_f80cc0_Self*>(a0);
    Unk_f80cc0_Self_5e0* p0 = self->field_5e0;
    if (p0 == nullptr) {
        return;
    }
    Unk_f80cc0_Local24 l1;
    Unk_f80cc0_Local58 l0;
    p0->vf0(&l0);
    u16 v0 = l0.field_0;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v0;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), &Unk_1f28ae0, &l1, 0xa);
    u16 v1 = l0.field_2;
    void* p1 = Unk_1f28ae0.field_8;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v1;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p1, &l1, 0xa);
    u16 v2 = l0.field_4;
    void* p2 = Unk_1f28ae0.field_10;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v2;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p2, &l1, 0xa);
    u16 v3 = l0.field_6;
    void* p3 = Unk_1f28ae0.field_18;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v3;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p3, &l1, 0xa);
    u16 v4 = l0.field_8;
    void* p4 = Unk_1f28ae0.field_20;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v4;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p4, &l1, 0xa);
    u16 v5 = l0.field_a;
    void* p5 = Unk_1f28ae0.field_28;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v5;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p5, &l1, 0xa);
    u16 v6 = l0.field_c;
    void* p6 = Unk_1f28ae0.field_30;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v6;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p6, &l1, 0xa);
    u16 v7 = l0.field_e;
    void* p7 = Unk_1f28ae0.field_38;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v7;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p7, &l1, 0xa);
    u16 v8 = l0.field_10;
    void* p8 = Unk_1f28ae0.field_40;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v8;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p8, &l1, 0xa);
    u16 v9 = l0.field_12;
    void* p9 = Unk_1f28ae0.field_48;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v9;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p9, &l1, 0xa);
    u16 v10 = l0.field_14;
    void* p10 = Unk_1f28ae0.field_50;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v10;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p10, &l1, 0xa);
    u16 v11 = l0.field_16;
    void* p11 = Unk_1f28ae0.field_58;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v11;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p11, &l1, 0xa);
    u16 v12 = l0.field_18;
    void* p12 = Unk_1f28ae0.field_60;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v12;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p12, &l1, 0xa);
    u16 v13 = l0.field_1a;
    void* p13 = Unk_1f28ae0.field_68;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v13;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p13, &l1, 0xa);
    u16 v14 = l0.field_1c;
    void* p14 = Unk_1f28ae0.field_70;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v14;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p14, &l1, 0xa);
    u16 v15 = l0.field_1e;
    void* p15 = Unk_1f28ae0.field_78;
    *reinterpret_cast<u32*>(&l1) = 0;
    l1.field_0 = v15;
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self->field_100), p15, &l1, 0xa);
}

// 0x7100f80f20
void Unk_f80f20(void* a0) {
    Unk_f80f20_Self* self = static_cast<Unk_f80f20_Self*>(a0);
    Unk_f80f20_Self_2b0* p0 = self->field_2b0;
    void* p1 = self->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f80f20_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f80f20_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f80f20_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67bfa0(p2);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), &Unk_1f28ae0,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_8,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_10,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_18,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_20,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_28,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_30,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_38,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_40,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_48,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_50,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_58,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_60,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_68,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_70,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p1), Unk_1f28ae0.field_78,
                    Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p2)), 0xa);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f80f20_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_f80f20_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100f81330
Unk_2400a60::Unk_2400a60(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
    Unk_f6c9c0_set(reinterpret_cast<Unk_f6c9c0*>(field_a0));
    field_130 = 0;
    field_138 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveComplete");
}

// 0x7100f82c20
u64 Unk_f82c20(void* a0) {
    Unk_f82c20_Self* self = static_cast<Unk_f82c20_Self*>(a0);
    Unk_f82c20_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x400);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p1->field_48)->vf3();
        self->field_5e0 = nullptr;
    }
    self->field_5e0 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
        ++r2->field_80;
        Unk_23a0e68* r3 = p0->vf2(0x80, 8);
        if (r3 == nullptr) {
            p0->vf23();
        }
        new (r3) Unk_23a0e68(0x400);
        r3->field_8 = p0;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p2 = self->field_5e8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p2->field_48)->vf3();
            self->field_5e8 = nullptr;
        }
        self->field_5e8 = r3;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v2 = r4->field_80;
        if (v2 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p0);
            ++r4->field_80;
            Unk_23a0e68* r5 = p0->vf2(0x80, 8);
            if (r5 == nullptr) {
                p0->vf23();
            }
            new (r5) Unk_23a0e68(0x400);
            r5->field_8 = p0;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&r5->field_48)->vf2();
            }
            Unk_23a0e68* p3 = self->field_5f0;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p3->field_48)->vf3();
                self->field_5f0 = nullptr;
            }
            self->field_5f0 = r5;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v3 = r6->field_80;
            if (v3 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p0);
                ++r6->field_80;
                Unk_23a0e68* r7 = p0->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p0->vf23();
                }
                new (r7) Unk_23a0e68(0x400);
                r7->field_8 = p0;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&r7->field_48)->vf2();
                }
                Unk_23a0e68* p4 = self->field_5f8;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p4->field_48)->vf3();
                    self->field_5f8 = nullptr;
                }
                self->field_5f8 = r7;
                Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                u64 v4 = r8->field_80;
                if (v4 <= 0xf) {
                    reinterpret_cast<u64*>(r8)[v4] = reinterpret_cast<u64>(p0);
                    ++r8->field_80;
                    Unk_23a0e68* r9 = p0->vf2(0x80, 8);
                    if (r9 == nullptr) {
                        p0->vf23();
                    }
                    new (r9) Unk_23a0e68(0x400);
                    r9->field_8 = p0;
                    r9->field_10 = r9;
                    r9->field_18 = 0x80;
                    r9->field_20 = 8;
                    --r8->field_80;
                    if (r9 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&r9->field_48)->vf2();
                    }
                    Unk_23a0e68* p5 = self->field_600;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p5->field_48)->vf3();
                        self->field_600 = nullptr;
                    }
                    self->field_600 = r9;
                    {
                        Unk_f82c20_Local60 l0 = (&Unk_2400d38)->Unk_5cfad0();
                        Unk_f82c20_Local38_0_60* p6;
                        {
                            Unk_f82c20_Local38 l1 = Unk_e7ea90(
                                static_cast<Unk_e7ea90_Self*>(
                                    Unk_e7f7e0_get(reinterpret_cast<const Unk_e7f7e0*>(self))),
                                *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa);
                            p6 = l1.field_0->field_60;
                            if (p6 != nullptr) {
                                reinterpret_cast<Unk_f82c20_Local38_0_60_48*>(&p6->field_48)->vf2();
                            }
                            Unk_f82c20_Local38_0* p7 = l1.field_0;
                            if (p7 != nullptr) {
                                reinterpret_cast<Unk_f82c20_Local38_0_48*>(&p7->field_48)->vf3();
                                l1.field_0 = nullptr;
                            }
                        }
                        Unk_23a0e68* p8 = self->field_5f8;
                        if (p8 != nullptr) {
                            reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p8->field_48)->vf2();
                        }
                        Unk_67d450(reinterpret_cast<Unk_239a418*>(p6),
                                   reinterpret_cast<u64*>(&Unk_1f28b80),
                                   reinterpret_cast<Unk_239a418*>(p8));
                        if (p8 != nullptr) {
                            reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p8->field_48)->vf3();
                        }
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_f82c20_Local38_0_60_48*>(&p6->field_48)->vf3();
                        }
                        Unk_f82c20_Local60_18* p9 = l0.field_18;
                        if (p9 != nullptr) {
                            reinterpret_cast<Unk_f82c20_Local60_18_48*>(&p9->field_48)->vf3();
                            l0.field_18 = nullptr;
                        }
                    }
                    Unk_f82c20_Local60 l2 = (&Unk_2400d38)->Unk_5cfad0();
                    Unk_f82c20_Local38 l3 =
                        Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(
                                       Unk_e7f7e0_get(reinterpret_cast<const Unk_e7f7e0*>(self))),
                                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l2), 0xa);
                    Unk_f82c20_Local38_0_60* p10 = l3.field_0->field_60;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Local38_0_60_48*>(&p10->field_48)->vf2();
                    }
                    Unk_f82c20_Local38_0* p11 = l3.field_0;
                    if (p11 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Local38_0_48*>(&p11->field_48)->vf3();
                        l3.field_0 = nullptr;
                    }
                    Unk_23a0e68* p12 = self->field_600;
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p12->field_48)->vf2();
                    }
                    Unk_67d450(reinterpret_cast<Unk_239a418*>(p10),
                               reinterpret_cast<u64*>(&Unk_1f28b88),
                               reinterpret_cast<Unk_239a418*>(p12));
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Self_5e0_48*>(&p12->field_48)->vf3();
                    }
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_f82c20_Local38_0_60_48*>(&p10->field_48)->vf3();
                    }
                    Unk_f82c20_Local60_18* p13 = l2.field_18;
                    if (p13 == nullptr) {
                        return 0;
                    }
                    u64 r10 = reinterpret_cast<Unk_f82c20_Local60_18_48*>(&p13->field_48)->vf3();
                    l2.field_18 = nullptr;
                    return r10;
                }
            }
        }
    }
    abort();
}
