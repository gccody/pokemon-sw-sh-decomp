// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_2399590;
struct Unk_27771c8;
struct Unk_619060_0;
struct Unk_987770;
struct Unk_987790;
struct Unk_987790_arg1;
struct Unk_9877a0;
struct Unk_9877a0_arg1;
struct Unk_b33500_Self;
struct Unk_ede180;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct LightEventType;
}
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
struct Unk_967970_Self_38;
struct Unk_967970_Self_40;
struct Unk_967970_Self_58;
struct Unk_967970_Self_60;
struct Unk_967970_Self {
    u64 _0[0x7];
    Unk_967970_Self_38* field_38;
    Unk_967970_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    Unk_967970_Self_58* field_58;
    Unk_967970_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_967970_Self, field_70, 0x70);
struct Unk_967970_Self_58_10;
struct Unk_967970_Self_58_18;
struct Unk_967970_Self_58 {
    u64 _0[0x2];
    Unk_967970_Self_58_10* field_10;
    Unk_967970_Self_58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_967970_Self_58, field_18, 0x18);
struct Unk_967970_Self_58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_967970_Self_58_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_967970_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_967970_Self_38_10;
struct Unk_967970_Self_38_a0;
struct Unk_967970_Self_38 {
    u64 _0[0x2];
    Unk_967970_Self_38_10* field_10;
    u8 _18[0x8];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    Unk_967970_Self_38_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_967970_Self_38, field_a0, 0xa0);
struct Unk_967970_Self_38_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_967970_Self_38_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_967970_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_967970_Self_58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_58_18, field_48, 0x48);
struct Unk_967970_Self_58_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_58_10, field_48, 0x48);
struct Unk_967970_Self_38_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_38_a0, field_48, 0x48);
struct Unk_967970_Self_38_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_967970_Self_38_10, field_48, 0x48);
struct Unk_23c1510 {
    virtual ~Unk_23c1510();
    Unk_23c1510() {}
};
struct Unk_23c1530 {
    virtual ~Unk_23c1530();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c1530() {}
};
struct Unk_2444238 {
    virtual ~Unk_2444238();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2444238() {}
};
struct Unk_24441f0 {
    virtual ~Unk_24441f0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_24441f0() {}
};
struct Unk_9682b0_Arg1_80_8;
struct Unk_9682b0_Arg1_80 {
    void* field_0;
    Unk_9682b0_Arg1_80_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1_80, field_18, 0x18);
struct Unk_9682b0_Arg1_80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9682b0_Arg1_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9682b0_Arg1_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_9682b0_Arg1_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_9682b0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9682b0_Arg1 {
    u64 _0[0x2];
    u8 field_10[0x20];
    Unk_9682b0_Arg1_30* field_30;
    u8 _38[0x8];
    Unk_9682b0_Arg1_40* field_40;
    u8 _48[0x8];
    u8 field_50[0x20];
    Unk_9682b0_Arg1_70* field_70;
    u8 _78[0x8];
    Unk_9682b0_Arg1_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_9682b0_Arg1, field_90, 0x90);
struct Unk_9682b0_Self {
    Unk_9682b0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9682b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9682b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9682b0_Self, field_10, 0x10);
struct Unk_9683c0_Arg1_18;
struct Unk_9683c0_Arg1_30;
struct Unk_9683c0_Arg1_38;
struct Unk_9683c0_Arg1_90;
struct Unk_9683c0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    Unk_9683c0_Arg1_18* field_18;
    u8 _20[0x10];
    Unk_9683c0_Arg1_30* field_30;
    Unk_9683c0_Arg1_38* field_38;
    u8 _40[0x30];
    u8 field_70[0x20];
    Unk_9683c0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1, field_90, 0x90);
struct Unk_9683c0_Arg1_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_9683c0_Arg1_30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9683c0_Arg1_30_18;
struct Unk_9683c0_Arg1_30 {
    Unk_9683c0_Arg1_30* field_0;
    u8 _8[0x10];
    Unk_9683c0_Arg1_30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1_30, field_18, 0x18);
struct Unk_9683c0_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9683c0_Arg1_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_9683c0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_9683c0_Self {
    Unk_9683c0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9683c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9683c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9683c0_Self, field_10, 0x10);
struct Unk_9683c0_Arg1_30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9683c0_Arg1_30_18, field_48, 0x48);
struct Unk_23c1578 {
    virtual ~Unk_23c1578();
    Unk_23c1578() {}
};
struct Unk_968900_Arg1_18;
struct Unk_968900_Arg1_30;
struct Unk_968900_Arg1_38;
struct Unk_968900_Arg1_90;
struct Unk_968900_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    Unk_968900_Arg1_18* field_18;
    u8 _20[0x10];
    Unk_968900_Arg1_30* field_30;
    Unk_968900_Arg1_38* field_38;
    u8 _40[0x30];
    u8 field_70[0x20];
    Unk_968900_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1, field_90, 0x90);
struct Unk_968900_Arg1_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_968900_Arg1_30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_968900_Arg1_30_18;
struct Unk_968900_Arg1_30 {
    Unk_968900_Arg1_30* field_0;
    u8 _8[0x10];
    Unk_968900_Arg1_30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_968900_Arg1_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968900_Arg1_30, field_18, 0x18);
struct Unk_968900_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968900_Arg1_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_968900_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968900_Self {
    Unk_968900_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_968900_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968900_Self, field_10, 0x10);
struct Unk_968900_Arg1_30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_968900_Arg1_30_18, field_48, 0x48);
struct Unk_23c15b8 {
    virtual ~Unk_23c15b8();
    Unk_23c15b8() {}
};
struct Unk_968ba0_Arg1_18;
struct Unk_968ba0_Arg1_30;
struct Unk_968ba0_Arg1_38;
struct Unk_968ba0_Arg1_90;
struct Unk_968ba0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    Unk_968ba0_Arg1_18* field_18;
    u8 _20[0x10];
    Unk_968ba0_Arg1_30* field_30;
    Unk_968ba0_Arg1_38* field_38;
    u8 _40[0x30];
    u8 field_70[0x20];
    Unk_968ba0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1, field_90, 0x90);
struct Unk_968ba0_Arg1_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_968ba0_Arg1_30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_968ba0_Arg1_30_18;
struct Unk_968ba0_Arg1_30 {
    Unk_968ba0_Arg1_30* field_0;
    u8 _8[0x10];
    Unk_968ba0_Arg1_30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1_30, field_18, 0x18);
struct Unk_968ba0_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968ba0_Arg1_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_968ba0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968ba0_Self {
    Unk_968ba0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_968ba0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968ba0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968ba0_Self, field_10, 0x10);
struct Unk_968ba0_Arg1_30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_968ba0_Arg1_30_18, field_48, 0x48);
struct Unk_23c15d8 {
    virtual ~Unk_23c15d8();
    Unk_23c15d8() {}
};
struct Unk_96c7b0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, void*);
};
struct Unk_96c7b0_Self {
    u64 _0[0x4];
    Unk_96c7b0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_96c7b0_Self, field_20, 0x20);
struct Unk_974790_Self {
    u64 _0[0x8c];
    u8 field_460;
    u8 field_461;
};
PKMN_OFFSET_ASSERT(Unk_974790_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_974790_Self, field_461, 0x461);
struct Unk_974a00_Self_0_170 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0_170, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0_170, field_158, 0x158);
struct Unk_974a00_Self_0_178 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0_178, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0_178, field_158, 0x158);
struct Unk_974a00_Self_0 {
    u64 _0[0x2e];
    Unk_974a00_Self_0_170* field_170;
    Unk_974a00_Self_0_178* field_178;
};
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_974a00_Self_0, field_178, 0x178);
struct Unk_974a00_Arg1_0 {
    u64 _0[0x2e];
    void* field_170;
    void* field_178;
};
PKMN_OFFSET_ASSERT(Unk_974a00_Arg1_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_974a00_Arg1_0, field_178, 0x178);
struct Unk_9760c0_Self {
    u32 _0[0x119];
    u8 field_464;
    u8 field_465;
};
PKMN_OFFSET_ASSERT(Unk_9760c0_Self, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_9760c0_Self, field_465, 0x465);
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_97b940_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_97b940_Self_3b0;
struct Unk_97b940_Self {
    u64 _0[0x76];
    Unk_97b940_Self_3b0* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418* field_500;
    u8 _508[0x80];
    Unk_239a418* field_588;
};
PKMN_OFFSET_ASSERT(Unk_97b940_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97b940_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97b940_Self, field_588, 0x588);
struct Unk_97b940_Self_3b0_528;
struct Unk_97b940_Self_3b0 {
    u64 _0[0xa5];
    Unk_97b940_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_97b940_Self_3b0, field_528, 0x528);
struct Unk_97b940_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_97b940_Self_3b0_528, field_48, 0x48);
struct Unk_980240_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_980240_Local60_0;
struct Unk_980240_Local60_20;
struct Unk_980240_Local60 {
    Unk_980240_Local60_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_980240_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_980240_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_980240_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_980240_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_980240_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_980240_Local60, field_20, 0x20);
struct Unk_980240_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_980240_Self_3b0;
struct Unk_980240_Self {
    u64 _0[0x76];
    Unk_980240_Self_3b0* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0xcc];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_980240_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_980240_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_980240_Self, field_590, 0x590);
struct Unk_980240_Arg2 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_980240_Arg2, field_18, 0x18);
struct Unk_980240_S0 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_980240_S0, field_18, 0x18);
struct Unk_980240_Self_3b0 {
    u64 _0[0xa1];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_980240_Self_3b0, field_508, 0x508);
struct Unk_980240_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980240_Local60_0, field_48, 0x48);
struct Unk_980240_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_980240_Local60_20, field_48, 0x48);
struct Unk_986840_Self {
    u64 _0[0x1];
    bool* field_8;
    bool* field_10;
};
PKMN_OFFSET_ASSERT(Unk_986840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_986840_Self, field_10, 0x10);
struct Unk_23f7d18;
struct Unk_9876d0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_9876d0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9876d0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9876d0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9876d0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9876d0_Locala0, field_20, 0x20);
struct Unk_9876d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_9876d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9876d0_Self, field_10, 0x10);
void Unk_c1f910(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
bool Unk_b335e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_980240_Self* Unk_c1ef00(void*, u64, void*, void*, u32);
Unk_980240_Local60 Unk_980370(const char*);
Unk_980240_Local60 Unk_9804a0(const char*);
void Unk_c1eef0_call(void*, u64, u64, void*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_987770_get(const Unk_987770*) __attribute__((visibility("hidden")));
void Unk_987780_update() __attribute__((visibility("hidden")));
void Unk_987790_set(const Unk_987790*, Unk_987790_arg1*) __attribute__((visibility("hidden")));
void Unk_9877a0_set(const Unk_9877a0*, Unk_9877a0_arg1*) __attribute__((visibility("hidden")));
u64 Unk_ede180_call(const Unk_ede180*, u64, u64);

// 0x7100967970
void Unk_967970(void* a0) {
    Unk_967970_Self* self = static_cast<Unk_967970_Self*>(a0);
    new (self) Unk_23c1510;
    Unk_967970_Self_58* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_2444238;
        Unk_967970_Self_58_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_967970_Self_58_18_48*>(&p1->field_48)->vf3();
            p0->field_18 = nullptr;
        }
        new (p0) Unk_23c1530;
        Unk_967970_Self_58_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_967970_Self_58_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        self->field_60->vf3(p0, self->field_68, self->field_70);
    }
    Unk_967970_Self_38* p3 = self->field_38;
    self->field_38 = nullptr;
    if (p3 == nullptr) {
        return;
    }
    new (p3) Unk_24441f0;
    Unk_967970_Self_38_a0* p4 = p3->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_967970_Self_38_a0_48*>(&p4->field_48)->vf3();
        p3->field_a0 = nullptr;
    }
    u64 v0 = p3->field_28;
    if (v0 != 0) {
        void* p5 = p3->field_40;
        p3->field_30 = 0;
        p3->field_38 = 0;
        p3->field_20 = 0;
        p3->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    new (p3) Unk_23c1530;
    Unk_967970_Self_38_10* p6 = p3->field_10;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_967970_Self_38_10_48*>(&p6->field_48)->vf3();
        p3->field_10 = nullptr;
    }
    self->field_40->vf3(p3, self->field_48, self->field_50);
}

// 0x71009682b0
void Unk_9682b0(void* a0, void* a1) {
    Unk_9682b0_Self* self = static_cast<Unk_9682b0_Self*>(a0);
    Unk_9682b0_Arg1* p1_ = static_cast<Unk_9682b0_Arg1*>(a1);
    u64 v0 = p1_->field_88;
    if (v0 != 0) {
        Unk_9682b0_Arg1_80* p0 = p1_->field_80;
        Unk_9682b0_Arg1_80* p1 = p0;
        u64 v1 = v0;
        do {
            void* p2 = p1->field_0;
            u64 v2 = v1 - 1;
            p1->field_0 = nullptr;
            if (p2 != nullptr) {
                Unk_c1f910(p2);
                u64 v3 = p1->field_10;
                u64 v4 = p1->field_18;
                p1->field_8->vf3(p2, v3, v4);
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v5 = p1_->field_90;
    if (v5 != 0) {
        void* p3 = p1_->field_80;
        p1_->field_40->vf3(p3, v5 << 5, 8);
    }
    Unk_9682b0_Arg1_70* p4 = p1_->field_70;
    if (static_cast<void*>(reinterpret_cast<Unk_9682b0_Arg1_70*>(p1_->field_50)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_9682b0_Arg1_30* p5 = p1_->field_30;
    if (static_cast<void*>(reinterpret_cast<Unk_9682b0_Arg1_30*>(p1_->field_10)) != p5) {
        if (p5 != nullptr) {
            p5->vf5();
        }
    } else {
        p5->vf4();
    }
    u64 v6 = self->field_8;
    u64 v7 = self->field_10;
    self->field_0->vf3(p1_, v6, v7);
}

// 0x71009683c0
void Unk_9683c0(void* a0, void* a1) {
    Unk_9683c0_Self* self = static_cast<Unk_9683c0_Self*>(a0);
    Unk_9683c0_Arg1* p1_ = static_cast<Unk_9683c0_Arg1*>(a1);
    new (p1_) Unk_23c1578;
    if (static_cast<void*>(reinterpret_cast<Unk_9683c0_Arg1_90*>(p1_->field_70)) != p1_->field_90) {
        if (p1_->field_90 != nullptr) {
            p1_->field_90->vf5();
        }
    } else {
        p1_->field_90->vf4();
    }
    Unk_9683c0_Arg1_30* p0 = p1_->field_30;
    Unk_9683c0_Arg1_30* p1 = p0;
    while (p1 != nullptr) {
        Unk_9683c0_Arg1_30* p2 = p1->field_0;
        Unk_9683c0_Arg1_30_18* p3 = p1->field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_9683c0_Arg1_30_18_48*>(&p3->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        p1_->field_38->vf3(p1, 0x20, 8);
        p1 = p2;
    }
    u64 v0 = p1_->field_8;
    p1_->field_8 = 0;
    if (v0 != 0) {
        p1_->field_18->vf3(v0, p1_->field_10 << 3, 8);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100968900
void Unk_968900(void* a0, void* a1) {
    Unk_968900_Self* self = static_cast<Unk_968900_Self*>(a0);
    Unk_968900_Arg1* p1_ = static_cast<Unk_968900_Arg1*>(a1);
    new (p1_) Unk_23c15b8;
    if (static_cast<void*>(reinterpret_cast<Unk_968900_Arg1_90*>(p1_->field_70)) != p1_->field_90) {
        if (p1_->field_90 != nullptr) {
            p1_->field_90->vf5();
        }
    } else {
        p1_->field_90->vf4();
    }
    Unk_968900_Arg1_30* p0 = p1_->field_30;
    Unk_968900_Arg1_30* p1 = p0;
    while (p1 != nullptr) {
        Unk_968900_Arg1_30* p2 = p1->field_0;
        Unk_968900_Arg1_30_18* p3 = p1->field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_968900_Arg1_30_18_48*>(&p3->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        p1_->field_38->vf3(p1, 0x20, 8);
        p1 = p2;
    }
    u64 v0 = p1_->field_8;
    p1_->field_8 = 0;
    if (v0 != 0) {
        p1_->field_18->vf3(v0, p1_->field_10 << 3, 8);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100968ba0
void Unk_968ba0(void* a0, void* a1) {
    Unk_968ba0_Self* self = static_cast<Unk_968ba0_Self*>(a0);
    Unk_968ba0_Arg1* p1_ = static_cast<Unk_968ba0_Arg1*>(a1);
    new (p1_) Unk_23c15d8;
    if (static_cast<void*>(reinterpret_cast<Unk_968ba0_Arg1_90*>(p1_->field_70)) != p1_->field_90) {
        if (p1_->field_90 != nullptr) {
            p1_->field_90->vf5();
        }
    } else {
        p1_->field_90->vf4();
    }
    Unk_968ba0_Arg1_30* p0 = p1_->field_30;
    Unk_968ba0_Arg1_30* p1 = p0;
    while (p1 != nullptr) {
        Unk_968ba0_Arg1_30* p2 = p1->field_0;
        Unk_968ba0_Arg1_30_18* p3 = p1->field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_968ba0_Arg1_30_18_48*>(&p3->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        p1_->field_38->vf3(p1, 0x20, 8);
        p1 = p2;
    }
    u64 v0 = p1_->field_8;
    p1_->field_8 = 0;
    if (v0 != 0) {
        p1_->field_18->vf3(v0, p1_->field_10 << 3, 8);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x710096c7b0
bool Unk_96c7b0(void* a0, void* a1, void* a2) {
    Unk_96c7b0_Self* self = static_cast<Unk_96c7b0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = *p1_;
    u64 l1;
    u64 l0;
    l0 = *p2_;
    l1 = v0;
    Unk_96c7b0_Self_20* p0 = self->field_20;
    if (p0 == nullptr) {
        abort();
    }
    return p0->vf6(&l1, &l0);
}

// 0x710096c800
void Unk_96c800(void* a0) {
    static_cast<std::function<void()>*>(a0)->~function();
}

// 0x7100974790
bool Unk_974790(void* a0, u32 a1) {
    Unk_974790_Self* self = static_cast<Unk_974790_Self*>(a0);
    if (a1 != 1) {
        if (a1 == 0) {
            u8 v0 = self->field_460;
            return v0 != 0;
        }
        if (self->field_460 == 0 && self->field_461 == 0) {
            return false;
        }
        return true;
    }
    u8 v1 = self->field_461;
    return v1 != 0;
}

// 0x7100974a00
void Unk_974a00(void* a0, void* a1) {
    Unk_974a00_Self_0** self = static_cast<Unk_974a00_Self_0**>(a0);
    Unk_974a00_Arg1_0** p1_ = static_cast<Unk_974a00_Arg1_0**>(a1);
    void* p0 = (*p1_)->field_170;
    Unk_974a00_Self_0_170* p1 = (*self)->field_170;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p2;
    if (b0) {
        p2 = p1->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p2 = p1->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p1), static_cast<Unk_2399590*>(p0), nullptr);
    __atomic_exchange_n(&*&p1->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p2));
    void* p3 = (*p1_)->field_178;
    Unk_974a00_Self_0_178* p4 = (*self)->field_178;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p4->field_158, &c2, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p5;
    if (b2) {
        p5 = p4->field_14c;
    } else {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p4->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p4->field_158, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
        p5 = p4->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p4), static_cast<Unk_2399590*>(p3), nullptr);
    __atomic_exchange_n(&*&p4->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p5));
}

// 0x71009760c0
bool Unk_9760c0(void* a0, u32 a1) {
    Unk_9760c0_Self* self = static_cast<Unk_9760c0_Self*>(a0);
    if (a1 != 1) {
        if (a1 == 0) {
            u8 v0 = self->field_464;
            return v0 != 0;
        }
        if (self->field_464 == 0 && self->field_465 == 0) {
            return false;
        }
        return true;
    }
    u8 v1 = self->field_465;
    return v1 != 0;
}

// 0x710097b940
bool Unk_97b940(void* a0) {
    Unk_97b940_Self* self = static_cast<Unk_97b940_Self*>(a0);
    Unk_239a418* p0 = self->field_500;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_97b940_Self_3b0_528* p1 = self->field_3b0->field_528;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_97b940_Self_3b0_528_48*>(&p1->field_48)->vf2();
            }
            bool r0 = Unk_b335e0(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                 Unk_239a418_Ref<Unk_239a418>(self->field_500));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_97b940_Self_3b0_528_48*>(&p1->field_48)->vf3();
            }
            if (!r0) {
                return false;
            }
            Unk_239a418* p2 = self->field_588;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_97b940_Self_3b0_528* p3 = self->field_3b0->field_528;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_97b940_Self_3b0_528_48*>(&p3->field_48)->vf2();
                    }
                    bool r1 = Unk_b335e0(reinterpret_cast<const Unk_b33500_Self*>(p3),
                                         Unk_239a418_Ref<Unk_239a418>(self->field_588));
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_97b940_Self_3b0_528_48*>(&p3->field_48)->vf3();
                    }
                    if (!r1) {
                        return false;
                    }
                }
            }
            return true;
        }
    }
    return true;
}

struct Unk_23c4ef0_Poke;
// A name whose copy shares its objects (src/battle/battle_scene/Unk_9fbf90.cpp).
struct Unk_980240_Name {
    Unk_980240_Name(const Unk_980240_Name& other);
    ~Unk_980240_Name();
    u64 _0[6];
};

// 0x7100980240
Unk_980240_Self* Unk_980240(Unk_23c4ef0_Poke* a0, Unk_980240_Name a1, Unk_980240_Name a2) {
    Unk_980240_Self* self = reinterpret_cast<Unk_980240_Self*>(a0);
    Unk_980240_Arg2* p2_ = reinterpret_cast<Unk_980240_Arg2*>(&a2);
    u32 v0 = self->field_590;
    if (v0 >= 0x10) {
        abort();
    }
    Unk_980240_Self_3b0* p0 = self->field_3b0;
    void* p1 = reinterpret_cast<Unk_980240_S0*>(reinterpret_cast<u8*>(p0) + 0xa0)[v0].field_18;
    if (p2_->field_18 != 0) {
        return Unk_c1ef00(p0->field_508, reinterpret_cast<u64>(p2_), &a1, p1, 1);
    }
    u32 v1 = self->field_4c0;
    Unk_980240_Local60 l0;
    void* p3;
    if (v1 != 1) {
        if (v1 != 2) {
            return self;
        }
        void* p2 = p0->field_508;
        new (&l0) Unk_980240_Local60(Unk_980370("bin/pokemon/"));
        p3 = p2;
    } else {
        void* p4 = p0->field_508;
        new (&l0) Unk_980240_Local60(Unk_9804a0("bin/chara/data/"));
        p3 = p4;
    }
    Unk_c1eef0_call(p3, reinterpret_cast<u64>(&a1), reinterpret_cast<u64>(&l0), p1);
    if (l0.field_18 != 0) {
        Unk_980240_Local60_0* p5 = l0.field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_980240_Local60_0_48*>(&p5->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_980240_Local60_20* p6 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_18 = 0;
    l0.field_10 = reinterpret_cast<u64>("");
    if (p6 == nullptr) {
        return nullptr;
    }
    u64 r0 = reinterpret_cast<Unk_980240_Local60_20_48*>(&p6->field_48)->vf3();
    l0.field_20 = nullptr;
    return reinterpret_cast<Unk_980240_Self*>(r0);
}

// 0x7100986840
bool Unk_986840(void* a0, void* a1) {
    Unk_986840_Self* self = static_cast<Unk_986840_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    bool* p0 = self->field_8;
    void* p1 = *p1_;
    bool v0 = *p0;
    u64 l0;
    l0 = 8;
    Unk_619060(static_cast<Unk_619060_0*>(p1), v0, *&l0);
    bool v1 = *self->field_10;
    l0 = 0x10;
    Unk_619060(static_cast<Unk_619060_0*>(p1), v1, *&l0);
    return false;
}

// 0x71009876d0
u64 Unk_9876d0(void* a0, void* a1) {
    Unk_9876d0_Self* self = static_cast<Unk_9876d0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_9876d0_Locala0 l0;
    Unk_23f7d18* r0 = Unk_59bee0<Unk_23f7d18>(static_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23f7d18>*>(&l0));
    if (r0 == nullptr) {
        return 0;
    }
    u64 v0 = self->field_8;
    l0.field_20 = *self->field_10;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987770_get));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987780_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987790_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_9877a0_set));
    u64 r1 =
        Unk_ede180_call(reinterpret_cast<const Unk_ede180*>(r0), v0, reinterpret_cast<u64>(&l0));
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p1 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        return reinterpret_cast<u64 (*)(void*)>(v1)(p1);
    }
    return r1;
}
