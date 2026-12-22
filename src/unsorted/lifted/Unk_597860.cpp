// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2398808_Owner;
struct Unk_5a0600;
struct Unk_5a0610_Object;
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_5a0a10_Matrix3 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_597860_Self {
    s32* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_597860_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_597860_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_597860_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_597860_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_597860_Self, field_20, 0x20);
struct Unk_597860_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_597860_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_597860_S0, field_4, 0x4);
struct Unk_597860_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_597860_S1, field_4, 0x4);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_239ca40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_48, 0x48);
struct Unk_598c00_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_598c00_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x8];
    Unk_239ca40* field_78;
    u8 _80[0x390];
    u8 field_410[0x8];
};
PKMN_OFFSET_ASSERT(Unk_598c00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_598c00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_598c00_Self, field_410, 0x410);
struct Unk_598c00_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_598c00_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_598c00_Local40, field_8, 0x8);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2398420;
struct Unk_59d200_Arg1;
struct Unk_2398788;
struct Unk_2398808;
struct Unk_23987c8;
struct Unk_2398748;
struct Unk_59d200_Self {
    void* field_0;
    u64 field_8;
    Unk_2398420* field_10;
    Unk_59d200_Arg1* field_18;
    u64 field_20;
    u64 field_28;
    Unk_2398788* field_30;
    Unk_59d200_Arg1* field_38;
    u64 field_40;
    u64 field_48;
    Unk_2398808* field_50;
    Unk_59d200_Arg1* field_58;
    u64 field_60;
    u64 field_68;
    Unk_23987c8* field_70;
    Unk_59d200_Arg1* field_78;
    u64 field_80;
    u64 field_88;
    Unk_2398748* field_90;
    Unk_59d200_Arg1* field_98;
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_59d200_Self, field_b0, 0xb0);
struct Unk_59d200_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2398420* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2398420 {
    virtual void vf0();
    Unk_2398420(void*);
};
struct Unk_2398788 {
    virtual void vf0();
    Unk_2398788(void*);
};
struct Unk_2398808 {
    virtual void vf0();
    Unk_2398808(Unk_2398808_Owner*);
};
struct Unk_23987c8 {
    virtual void vf0();
    Unk_23987c8(u64);
};
struct Unk_2398748 {
    virtual void vf0();
    Unk_2398748(u64);
};
struct Unk_2398548;
struct Unk_59e480_Arg1;
struct Unk_23985e0;
struct Unk_2398700;
struct Unk_23986b8;
struct Unk_59e480_Self_1d0;
struct Unk_59e480_Self_1d8;
struct Unk_59e480_Self {
    u64 field_0;
    u8 _8[0x10];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x60];
    u64 field_120;
    u8 _128[0x8];
    u8 field_130[0x20];
    Unk_2398548* field_150;
    Unk_59e480_Arg1* field_158;
    u64 field_160;
    u64 field_168;
    Unk_23985e0* field_170;
    Unk_59e480_Arg1* field_178;
    u64 field_180;
    u64 field_188;
    Unk_2398700* field_190;
    Unk_59e480_Arg1* field_198;
    u64 field_1a0;
    u64 field_1a8;
    Unk_23986b8* field_1b0;
    Unk_59e480_Arg1* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_59e480_Self_1d0* field_1d0;
    Unk_59e480_Self_1d8* field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u32 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_59e480_Self, field_1f0, 0x1f0);
struct Unk_59e480_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2398548* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2398548 {
    virtual void vf0();
    Unk_2398548();
};
struct Unk_23985e0 {
    virtual void vf0();
    Unk_23985e0();
};
struct Unk_2398700 {
    virtual void vf0();
    Unk_2398700();
};
struct Unk_23986b8 {
    virtual void vf0();
    Unk_23986b8();
};
struct Unk_59e480_Local60 {
    Unk_59e480_Self_1d0* field_0;
    Unk_59e480_Self_1d8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_59e480_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59e480_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59e480_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59e480_Local60, field_18, 0x18);
struct Unk_59e480_Self_1d0_18;
struct Unk_59e480_Self_1d0_30;
struct Unk_59e480_Self_1d0 {
    virtual void vf0();
    u8 _8[0x10];
    Unk_59e480_Self_1d0_18* field_18;
    Unk_59e480_Self_1d0_18* field_20;
    u64 field_28;
    Unk_59e480_Self_1d0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0, field_30, 0x30);
struct Unk_59e480_Self_1d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_59e480_Self_1d0_18_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59e480_Self_1d0_18_20;
struct Unk_59e480_Self_1d0_18 {
    u64 _0[0x4];
    Unk_59e480_Self_1d0_18_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0_18, field_20, 0x20);
struct Unk_59e480_Self_1d0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_59e480_Self_1d0_18_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59e480_Self_1d0_18_20, field_48, 0x48);
struct Unk_23c2620 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c2620() {}
};
struct Unk_23984c0 {
    virtual ~Unk_23984c0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23984c0() {}
};
struct Unk_59f330_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59f330_Self_18;
struct Unk_59f330_Self {
    u64 _0[0x3];
    Unk_59f330_Self_18* field_18;
    Unk_59f330_Self_18* field_20;
    Unk_59f330_Self_18* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59f330_Self, field_30, 0x30);
struct Unk_59f330_Local80_20;
struct Unk_59f330_Self_18 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_59f330_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Self_18, field_28, 0x28);
struct Unk_59f330_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_59f330_Local80_20* field_20;
    u32 field_28;
    u8 _2c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f330_Local80, field_28, 0x28);
struct Unk_59f330_S0 {
    u16 field_0;
    u8 _2[0xa];
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_59f330_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_S0, field_c, 0xc);
struct Unk_59f330_S1 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_59f330_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_S1, field_4, 0x4);
struct Unk_59f330_S2 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59f330_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59f330_S2, field_4, 0x4);
struct Unk_59f330_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59f330_Local80_20, field_48, 0x48);
struct Unk_59fa70_Self {
    u64 _0[0x3];
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_59fa70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59fa70_Self, field_20, 0x20);
struct Unk_5a0a10_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Local60, field_28, 0x28);
struct Unk_5a0a10_S0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a0a10_S0, field_28, 0x28);
struct Unk_5a0a10_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    u8 _20[0x20];
    void* field_40;
    u8 _48[0x28];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a0a10_Self, field_70, 0x70);
struct Unk_5a0a10_S1 {
    u64 _0[0x2];
    float32x4_t field_10;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_S1, field_10, 0x10);
struct Unk_5a0a10_S2 {
    u64 _0[0x4];
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_S2, field_20, 0x20);
struct Unk_5a0a10_Arg1 {
    u64 _0[0x37];
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_5a0a10_Arg1, field_1b8, 0x1b8);
struct Unk_5a2430_S1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a2430_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a2430_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5a2430_S1, field_8, 0x8);
struct Unk_5a2430_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a2430_S0, field_4, 0x4);
struct Unk_5a28d0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a28d0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a28d0_S0, field_4, 0x4);
struct Unk_5a7150_Self_0;
struct Unk_5a7150_Self {
    Unk_5a7150_Self_0* field_0;
    Unk_5a7150_Self_0* field_8;
    Unk_5a7150_Self_0* field_10;
    Unk_5a7150_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a7150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7150_Self, field_18, 0x18);
struct Unk_5a7150_Self_0 {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x30];
    u64 field_68;
    u8 _70[0x30];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_5a7150_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5a7150_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5a7150_Self_0, field_a0, 0xa0);
struct Unk_5a7760_Self_0_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a7760_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a7760_Self_0;
struct Unk_5a7760_Self {
    Unk_5a7760_Self_0* field_0;
    Unk_5a7760_Self_0* field_8;
    Unk_5a7760_Self_0* field_10;
    Unk_5a7760_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a7760_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self, field_18, 0x18);
struct Unk_5a7760_Self_0_m30;
struct Unk_5a7760_Self_0_m10;
struct Unk_5a7760_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a7760_Self_0_m30* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_5a7760_Self_0_m10* field_48;
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0, field_50, 0x50);
struct Unk_5a7760_Self_0_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0_m30, field_48, 0x48);
struct Unk_5a7760_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a7760_Self_0_m10, field_48, 0x48);
struct Unk_5a78c0_Self_0_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a78c0_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5a78c0_Self_0;
struct Unk_5a78c0_Self {
    Unk_5a78c0_Self_0* field_0;
    Unk_5a78c0_Self_0* field_8;
    Unk_5a78c0_Self_0* field_10;
    Unk_5a78c0_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self, field_18, 0x18);
struct Unk_5a78c0_Self_0_m30;
struct Unk_5a78c0_Self_0_m10;
struct Unk_5a78c0_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a78c0_Self_0_m30* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_5a78c0_Self_0_m10* field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0, field_50, 0x50);
struct Unk_5a78c0_Self_0_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0_m30, field_48, 0x48);
struct Unk_5a78c0_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a78c0_Self_0_m10, field_48, 0x48);
struct Unk_5a82b0_Self {
    u32 _0[0x1];
    f32 field_4;
    u8 _8[0x8];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_5a82b0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5a82b0_Self, field_10, 0x10);
struct Unk_5a97c0_Self_8;
struct Unk_5a97c0_Self {
    u64 _0[0x1];
    Unk_5a97c0_Self_8* field_8;
    u8 _10[0x100];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_5a97c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a97c0_Self, field_110, 0x110);
struct Unk_5a97c0_Self_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5a97c0_Self_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5a97c0_Self_8, field_190, 0x190);
extern "C" unsigned long strlen(const char*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
extern u8 Unk_1f07ae0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5a0610(Unk_5a0610_Object*);
Unk_59e480_Local60 Unk_59e880(void*);
void Unk_59f510(void*, u64);
void Unk_5a04c0(void*, void*);
void Unk_59fe00(void*, void*);
u32 Unk_5a0600_getField28(const Unk_5a0600*);
void Unk_5a0580(void*, f32);
void Unk_59fb40(void*, void*, u32, u32);
void Unk_5a2de0(void*);
void Unk_5a7450(void*, void*);

// 0x7100597860
void Unk_597860(void* a0, void* a1) {
    Unk_597860_Self* self = static_cast<Unk_597860_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    self->field_0 = p1_;
    self->field_8 = 0xcbf29ce484222645;
    self->field_10 = "";
    self->field_18 = 0;
    self->field_20 = 0;
    Unk_597860_S0* p0 = reinterpret_cast<Unk_597860_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    Unk_597860_S1* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            p1 =
                reinterpret_cast<Unk_597860_S1*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
        } else {
            p1 = nullptr;
        }
    }
    u64 r0 = strlen(reinterpret_cast<const char*>(p1->field_4));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(p1->field_4));
    self->field_8 = v1;
    self->field_10 = reinterpret_cast<const char*>(p1->field_4);
    self->field_18 = r0;
    self->field_20 = 0;
}

// 0x7100598c00
void Unk_598c00(void* a0) {
    Unk_598c00_Self* self = static_cast<Unk_598c00_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        if (r0 == nullptr) {
            p1 = nullptr;
        } else {
            p1 = r0;
        }
    } else {
        p1 = nullptr;
    }
    Unk_598c00_Local40 l0;
    if (self->field_78 == nullptr) {
        Unk_239ca40* r1 =
            Unk_59bee0<Unk_239ca40>(p1, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_598c00_Self_78_48*>(&r1->field_48)->vf2();
        }
        Unk_239ca40* p2 = self->field_78;
        self->field_78 = r1;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_598c00_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(self->field_410),
                   reinterpret_cast<const Unk_65cd50_arg1*>(&Unk_1f07ae0));
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(self->field_410),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(self->field_410),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&Unk_1f07ae0));
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p1->field_48)->vf3();
}

// 0x710059d200
void Unk_59d200(void* a0, void* a1, void* a2) {
    Unk_59d200_Self* self = static_cast<Unk_59d200_Self*>(a0);
    Unk_59d200_Arg1* p1_ = static_cast<Unk_59d200_Arg1*>(a1);
    self->field_b0 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_90 = nullptr;
    self->field_98 = nullptr;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_70 = nullptr;
    self->field_78 = nullptr;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_50 = nullptr;
    self->field_58 = nullptr;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_30 = nullptr;
    self->field_38 = nullptr;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = nullptr;
    self->field_18 = nullptr;
    self->field_8 = 0;
    self->field_0 = a2;
    Unk_2398420* r0 = p1_->vf2(0x40, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_2398420(a2);
    --r1->field_80;
    Unk_2398420* p0 = self->field_10;
    self->field_10 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_18->vf3(p0, self->field_20, self->field_28);
    }
    self->field_18 = p1_;
    self->field_20 = 0x40;
    self->field_28 = 8;
    Unk_2398788* r2 = reinterpret_cast<Unk_2398788*>(p1_->vf2(0x38, 8));
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p1_);
    ++r3->field_80;
    new (r2) Unk_2398788(a2);
    --r3->field_80;
    Unk_2398788* p1 = self->field_30;
    self->field_30 = r2;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_38->vf3(p1, self->field_40, self->field_48);
    }
    self->field_38 = p1_;
    self->field_40 = 0x38;
    self->field_48 = 8;
    Unk_2398808* r4 = reinterpret_cast<Unk_2398808*>(p1_->vf2(0x40, 8));
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r5->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v2] = reinterpret_cast<u64>(p1_);
    ++r5->field_80;
    new (r4) Unk_2398808(static_cast<Unk_2398808_Owner*>(a2));
    --r5->field_80;
    Unk_2398808* p2 = self->field_50;
    self->field_50 = r4;
    if (p2 != nullptr) {
        p2->vf0();
        self->field_58->vf3(p2, self->field_60, self->field_68);
    }
    self->field_58 = p1_;
    self->field_60 = 0x40;
    self->field_68 = 8;
    Unk_23987c8* r6 = reinterpret_cast<Unk_23987c8*>(p1_->vf2(0x40, 0x10));
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r7->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v3] = reinterpret_cast<u64>(p1_);
    ++r7->field_80;
    new (r6) Unk_23987c8(reinterpret_cast<u64>(a2));
    --r7->field_80;
    Unk_23987c8* p3 = self->field_70;
    self->field_70 = r6;
    if (p3 != nullptr) {
        p3->vf0();
        self->field_78->vf3(p3, self->field_80, self->field_88);
    }
    self->field_78 = p1_;
    self->field_80 = 0x40;
    self->field_88 = 0x10;
    Unk_2398748* r8 = reinterpret_cast<Unk_2398748*>(p1_->vf2(0x10, 8));
    Unk_17e9010_Result* r9 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r9->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r9)[v4] = reinterpret_cast<u64>(p1_);
    ++r9->field_80;
    new (r8) Unk_2398748(reinterpret_cast<u64>(a2));
    --r9->field_80;
    Unk_2398748* p4 = self->field_90;
    self->field_90 = r8;
    if (p4 != nullptr) {
        p4->vf0();
        self->field_98->vf3(p4, self->field_a0, self->field_a8);
    }
    self->field_98 = p1_;
    self->field_a0 = 0x10;
    self->field_a8 = 8;
}

// 0x710059e480
void Unk_59e480(void* a0, void* a1, u64 a2) {
    Unk_59e480_Self* self = static_cast<Unk_59e480_Self*>(a0);
    Unk_59e480_Arg1* p1_ = static_cast<Unk_59e480_Arg1*>(a1);
    self->field_b0 = 0;
    self->field_a0 = 0;
    self->field_0 = a2;
    self->field_b8 = 0;
    self->field_30 = 0;
    self->field_a8 = 0;
    self->field_38 = 0;
    self->field_20 = 0;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23c2620;
    self->field_28 = 0;
    self->field_18 = 0;
    void* p0 = self->field_130;
    self->field_120 = 0;
    Unk_5a0610(static_cast<Unk_5a0610_Object*>(p0));
    self->field_1f0 = 0;
    self->field_1e0 = 0;
    self->field_1e8 = 0;
    self->field_1d0 = nullptr;
    self->field_1d8 = nullptr;
    self->field_1c0 = 0;
    self->field_1c8 = 0;
    self->field_1b0 = nullptr;
    self->field_1b8 = nullptr;
    self->field_1a0 = 0;
    self->field_1a8 = 0;
    self->field_190 = nullptr;
    self->field_198 = nullptr;
    self->field_180 = 0;
    self->field_188 = 0;
    self->field_170 = nullptr;
    self->field_178 = nullptr;
    self->field_160 = 0;
    self->field_168 = 0;
    self->field_150 = nullptr;
    self->field_158 = nullptr;
    Unk_2398548* r0 = p1_->vf2(0xd0, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_2398548();
    --r1->field_80;
    Unk_2398548* p1 = self->field_150;
    self->field_150 = r0;
    if (p1 != nullptr) {
        p1->vf0();
        self->field_158->vf3(p1, self->field_160, self->field_168);
    }
    self->field_158 = p1_;
    self->field_160 = 0xd0;
    self->field_168 = 8;
    Unk_23985e0* r2 = reinterpret_cast<Unk_23985e0*>(p1_->vf2(0xd0, 8));
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p1_);
    ++r3->field_80;
    new (r2) Unk_23985e0();
    --r3->field_80;
    Unk_23985e0* p2 = self->field_170;
    self->field_170 = r2;
    if (p2 != nullptr) {
        p2->vf0();
        self->field_178->vf3(p2, self->field_180, self->field_188);
    }
    self->field_178 = p1_;
    self->field_180 = 0xd0;
    self->field_188 = 8;
    Unk_2398700* r4 = reinterpret_cast<Unk_2398700*>(p1_->vf2(0x78, 8));
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r5->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v2] = reinterpret_cast<u64>(p1_);
    ++r5->field_80;
    new (r4) Unk_2398700();
    --r5->field_80;
    Unk_2398700* p3 = self->field_190;
    self->field_190 = r4;
    if (p3 != nullptr) {
        p3->vf0();
        self->field_198->vf3(p3, self->field_1a0, self->field_1a8);
    }
    self->field_198 = p1_;
    self->field_1a0 = 0x78;
    self->field_1a8 = 8;
    Unk_23986b8* r6 = reinterpret_cast<Unk_23986b8*>(p1_->vf2(0x70, 0x10));
    Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r7->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r7)[v3] = reinterpret_cast<u64>(p1_);
    ++r7->field_80;
    new (r6) Unk_23986b8();
    --r7->field_80;
    Unk_23986b8* p4 = self->field_1b0;
    self->field_1b0 = r6;
    if (p4 != nullptr) {
        p4->vf0();
        self->field_1b8->vf3(p4, self->field_1c0, self->field_1c8);
    }
    self->field_1b8 = p1_;
    self->field_1c0 = 0x70;
    self->field_1c8 = 0x10;
    Unk_59e480_Local60 l0 = Unk_59e880(p1_);
    Unk_59e480_Self_1d0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    Unk_59e480_Self_1d0* p6 = self->field_1d0;
    self->field_1d0 = p5;
    Unk_59e480_Self_1d0* p8;
    if (p6 != nullptr) {
        p6->vf0();
        self->field_1d8->vf3(p6, self->field_1e0, self->field_1e8);
        Unk_59e480_Self_1d0* p7 = l0.field_0;
        p8 = p7;
    } else {
        p8 = nullptr;
    }
    Unk_59e480_Self_1d8* p9 = l0.field_8;
    u64 v4 = l0.field_10;
    u64 v5 = l0.field_18;
    self->field_1d8 = p9;
    self->field_1e0 = v4;
    self->field_1e8 = v5;
    l0.field_0 = nullptr;
    if (p8 == nullptr) {
        return;
    }
    new (p8) Unk_23984c0;
    Unk_59e480_Self_1d0_18* p10 = p8->field_18;
    if (p10 != nullptr) {
        Unk_59e480_Self_1d0_18* p11 = p8->field_20;
        if (p11 != p10) {
            Unk_59e480_Self_1d0_18* p12 = p11;
            do {
                Unk_59e480_Self_1d0_18* p13 =
                    reinterpret_cast<Unk_59e480_Self_1d0_18*>(reinterpret_cast<u8*>(p12) - 0x30);
                Unk_59e480_Self_1d0_18_20* p14 = p13->field_20;
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_59e480_Self_1d0_18_20_48*>(&p14->field_48)->vf3();
                    p13->field_20 = nullptr;
                }
                p12 = p13;
            } while (p10 != p12);
        }
        void* p15 = p8->field_18;
        p8->field_20 = p10;
        p8->field_30->vf3(p15, p8->field_28 - reinterpret_cast<u64>(p15), 8);
    }
    l0.field_8->vf3(p8, l0.field_10, l0.field_18);
}

// 0x710059f330
void Unk_59f330(void* a0, u64 a1, void* a2) {
    Unk_59f330_Self* self = static_cast<Unk_59f330_Self*>(a0);
    s32* p2_ = static_cast<s32*>(a2);
    Unk_59f330_Self_18* p0 = self->field_18;
    Unk_59f330_Self_18* p1 = self->field_20;
    if (p1 != p0) {
        Unk_59f330_Self_18* p2 = p1;
        do {
            Unk_59f330_Self_18* p3 = p2 - 1;
            Unk_59f330_Local80_20* p4 = p3->field_20;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_59f330_Local80_20_48*>(&p4->field_48)->vf3();
                p3->field_20 = nullptr;
            }
            p2 = p3;
        } while (p0 != p2);
    }
    self->field_20 = p0;
    if (p2_ == nullptr) {
        return;
    }
    s32 v0 = *p2_;
    Unk_59f330_S0* p5 = reinterpret_cast<Unk_59f330_S0*>(reinterpret_cast<u64>(p2_) - v0);
    u16 v1 = p5->field_0;
    if (v1 < 0xd) {
        return;
    }
    u16 v2 = p5->field_c;
    if (static_cast<u64>(v2) == 0) {
        return;
    }
    u32* p6 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2_) + static_cast<u64>(v2));
    u32 v3 = *p6;
    s32* p7 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v3));
    s32 v4 = *p7;
    Unk_59f330_S1* p8 = reinterpret_cast<Unk_59f330_S1*>(reinterpret_cast<u64>(p7) - v4);
    u16 v5 = p8->field_0;
    Unk_59f330_S2* p9;
    if (v5 < 5) {
        p9 = nullptr;
    } else {
        u16 v6 = p8->field_4;
        if (static_cast<u64>(v6) != 0) {
            u32* p10 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p7) + static_cast<u64>(v6));
            u32 v7 = *p10;
            p9 =
                reinterpret_cast<Unk_59f330_S2*>(reinterpret_cast<u8*>(p10) + static_cast<u64>(v7));
        } else {
            p9 = nullptr;
        }
    }
    u32 v8 = p9->field_0;
    Unk_59f510(&self->field_18, static_cast<u64>(v8));
    u32 v9 = p9->field_0;
    if (v9 == 0) {
        return;
    }
    u32* p11 = reinterpret_cast<u32*>(p9->field_4);
    u64 v10 = 0;
    u32 v22;
    do {
        u32 v11 = *p11;
        Unk_59f330_Local80 l0;
        Unk_5a04c0(&l0, reinterpret_cast<u8*>(p11) + static_cast<u64>(v11));
        Unk_59f330_Self_18* p12 = self->field_20;
        Unk_59f330_Self_18* p13 = self->field_28;
        if (p12 < p13) {
            u32 v12 = Unk_2771620;
            u64 v13 = self->field_30;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
            u64 v14 = r0->field_80;
            if (v14 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v14] = v13;
            u64 v15 = r0->field_80;
            r0->field_80 = v15 + 1;
            u64 v16 = l0.field_0;
            p12->field_0 = v16;
            u64 v17 = l0.field_8;
            p12->field_8 = v17;
            u64 v18 = l0.field_10;
            p12->field_10 = v18;
            u64 v19 = l0.field_18;
            p12->field_18 = v19;
            Unk_59f330_Local80_20* p14 = l0.field_20;
            l0.field_20 = nullptr;
            p12->field_20 = p14;
            u32 v20 = l0.field_28;
            p12->field_28 = v20;
            u64 v21 = r0->field_80;
            r0->field_80 = v21 - 1;
            Unk_59f330_Self_18* p15 = self->field_20;
            self->field_20 = p15 + 1;
        } else {
            Unk_59fe00(&self->field_18, &l0);
        }
        Unk_59f330_Local80_20* p16 = l0.field_20;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_59f330_Local80_20_48*>(&p16->field_48)->vf3();
            l0.field_20 = nullptr;
        }
        v22 = p9->field_0;
        p11 = p11 + 1;
        v10 = v10 + 1;
    } while (v10 < static_cast<u64>(v22));
}

// 0x710059fa70
void Unk_59fa70(void* a0, f32 a1) {
    Unk_59fa70_Self* self = static_cast<Unk_59fa70_Self*>(a0);
    void* p0 = self->field_18;
    void* p1 = self->field_20;
    if (p0 == p1) {
        return;
    }
    void* p2 = p0;
    do {
        u32 r0 = Unk_5a0600_getField28(static_cast<const Unk_5a0600*>(p2));
        Unk_5a0580(p2, a1);
        u32 r1 = Unk_5a0600_getField28(static_cast<const Unk_5a0600*>(p2));
        if (r0 == 1) {
            if (r1 != 1) {
                Unk_59fb40(self, p2, 1, r1);
            }
        } else {
            if (r1 == 1 || (r1 | r0) == 0) {
                Unk_59fb40(self, p2, r0, r1);
            }
        }
        p2 = static_cast<u8*>(p2) + 0x30;
    } while (p1 != p2);
}

// 0x71005a0a10
Unk_5a0a10_Matrix3 Unk_5a0a10(void* a0, void* a1, u32 a2) {
    Unk_5a0a10_Self* self = static_cast<Unk_5a0a10_Self*>(a0);
    Unk_5a0a10_Arg1* p1_ = static_cast<Unk_5a0a10_Arg1*>(a1);
    Unk_5a0a10_S0* p0 = reinterpret_cast<Unk_5a0a10_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(p1_->field_1b8)) +
        static_cast<s64>(static_cast<s32>(a2)) * static_cast<s64>(0x130));
    u64 v0 = p0->field_18;
    Unk_5a0a10_Local60 l0;
    l0.field_28 = p0->field_28;
    l0.field_8 = p0->field_8;
    l0.field_18 = v0;
    l0.field_0 = p0->field_0;
    u64 v1 = p0->field_10;
    l0.field_20 = p0->field_20;
    l0.field_10 = v1;
    void* p1 = self->field_10;
    if (p1 != self->field_18) {
        s16 v2 = static_cast<s16*>(p1)[a2];
        if (v2 >= 0) {
            void* p2 = self->field_70;
            void* p3 = self->field_40;
            u64 v3 = static_cast<u64*>(p2)[v2];
            float32x4_t l1;
            u64 v4;
            if (!(static_cast<u32>(v3) & 1)) {
                v4 = v3;
            } else {
                l1 = *reinterpret_cast<float32x4_t*>(static_cast<u8*>(p3) +
                                                     static_cast<u64>(v2) * 0x30);
                Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(&l0),
                               reinterpret_cast<const Unk_65cd50_arg1*>(&l1));
                u64 v5 = static_cast<u64*>(p2)[v2];
                v4 = v5;
            }
            u64 v6;
            if (!(static_cast<u32>(v4) & 2)) {
                v6 = v4;
            } else {
                l1 = static_cast<Unk_5a0a10_S1*>(p3)[v2].field_10;
                Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&l0),
                               reinterpret_cast<const Unk_65cd70_arg1*>(&l1));
                u64 v7 = static_cast<u64*>(p2)[v2];
                v6 = v7;
            }
            if (static_cast<u32>(v6) & 4) {
                l1 = static_cast<Unk_5a0a10_S2*>(p3)[v2].field_20;
                Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(&l0),
                               reinterpret_cast<const Unk_65cd90_arg1*>(&l1));
            }
        }
    }
    float32x4_t v8 = *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0x20);
    return {*reinterpret_cast<float32x4_t*>(&l0),
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0x10), v8};
}

// 0x71005a2430
float32x4_t Unk_5a2430(void* a0) {
    s32* self = static_cast<s32*>(a0);
    Unk_5a2430_S1* p0 = reinterpret_cast<Unk_5a2430_S1*>(
        reinterpret_cast<u8*>(self) +
        static_cast<u64>(
            reinterpret_cast<Unk_5a2430_S0*>(reinterpret_cast<u64>(self) - *self)->field_4));
    return vsetq_lane_f32(
        p0->field_8,
        vsetq_lane_f32(p0->field_4, vsetq_lane_f32(p0->field_0, vdupq_n_f32(0.0f), 0), 1), 2);
}

// 0x71005a28d0
void Unk_5a28d0(void* a0) {
    s32* self = static_cast<s32*>(a0);
    Unk_5a28d0_S0* p0 = reinterpret_cast<Unk_5a28d0_S0*>(reinterpret_cast<u64>(self) - *self);
    if (p0->field_0 >= 5) {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            Unk_5a2de0(reinterpret_cast<u8*>(self) + static_cast<u64>(v0));
            return;
        }
    }
    Unk_5a2de0(nullptr);
}

// 0x71005a7150
void Unk_5a7150(void* a0, void* a1) {
    Unk_5a7150_Self* self = static_cast<Unk_5a7150_Self*>(a0);
    Unk_5a7150_Self* p1_ = static_cast<Unk_5a7150_Self*>(a1);
    Unk_5a7150_Self_0* p0 = self->field_0;
    Unk_5a7150_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_5a7150_Self_0* p2 = p1;
        do {
            Unk_5a7150_Self_0* p3 = p1_->field_8;
            u32 v0 = Unk_2771620;
            Unk_5a7150_Self_0* p4 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            Unk_5a7150_Self_0* p5 =
                reinterpret_cast<Unk_5a7150_Self_0*>(reinterpret_cast<u8*>(p2) - 0xa8);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p4);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_5a7450(reinterpret_cast<u8*>(p3) - 0xa8, p5);
            u64 v3 = p5->field_30;
            void* p6 = reinterpret_cast<u8*>(p3) - 0x70;
            void* p7 = reinterpret_cast<u8*>(p5) + 0x38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = v3;
            Unk_5a7450(p6, p7);
            u64 v4 = p5->field_68;
            void* p8 = reinterpret_cast<u8*>(p3) - 0x38;
            void* p9 = reinterpret_cast<u8*>(p5) + 0x70;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = v4;
            Unk_5a7450(p8, p9);
            u64 v5 = p5->field_a0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = v5;
            u64 v6 = r0->field_80;
            r0->field_80 = v6 - 1;
            Unk_5a7150_Self_0* p10 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_5a7150_Self_0*>(reinterpret_cast<u8*>(p10) - 0xa8);
            p2 = p5;
        } while (p0 != p2);
    }
    Unk_5a7150_Self_0* p11 = self->field_0;
    Unk_5a7150_Self_0* p12 = p1_->field_8;
    self->field_0 = p12;
    p1_->field_8 = p11;
    Unk_5a7150_Self_0* p13 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p13;
    Unk_5a7150_Self_0* p14 = p1_->field_10;
    Unk_5a7150_Self_0* p15 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = p15;
    Unk_5a7150_Self_0* p16 = p1_->field_18;
    Unk_5a7150_Self_0* p17 = p1_->field_8;
    p1_->field_0 = p17;
}

// 0x71005a7760
void Unk_5a7760(void* a0, void* a1) {
    Unk_5a7760_Self* self = static_cast<Unk_5a7760_Self*>(a0);
    Unk_5a7760_Self* p1_ = static_cast<Unk_5a7760_Self*>(a1);
    Unk_5a7760_Self_0* p0 = self->field_0;
    Unk_5a7760_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_5a7760_Self_0* p2 = p1;
        do {
            Unk_5a7760_Self_0* p3 = p1_->field_8;
            u32 v0 = Unk_2771620;
            Unk_5a7760_Self_0* p4 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            Unk_5a7760_Self_0* p5 =
                reinterpret_cast<Unk_5a7760_Self_0*>(reinterpret_cast<u8*>(p2) - 0x58);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p4);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            u64 v3 = p5->field_0;
            u64 v4 = p5->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x58) = v3;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x50) = v4;
            u64 v5 = p5->field_10;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x48) = v5;
            u64 v6 = p5->field_18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = v6;
            u64 v7 = p5->field_20;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x38) = v7;
            Unk_5a7760_Self_0_m30* p6 = p5->field_28;
            *reinterpret_cast<Unk_5a7760_Self_0_m30**>(reinterpret_cast<u8*>(p3) - 0x30) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_5a7760_Self_0_m30_48*>(&p6->field_48)->vf2();
            }
            u64 v8 = p5->field_30;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28) = v8;
            u64 v9 = p5->field_38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x20) = v9;
            u64 v10 = p5->field_40;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18) = v10;
            Unk_5a7760_Self_0_m10* p7 = p5->field_48;
            *reinterpret_cast<Unk_5a7760_Self_0_m10**>(reinterpret_cast<u8*>(p3) - 0x10) = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_5a7760_Self_0_m10_48*>(&p7->field_48)->vf2();
            }
            u16 v11 = p5->field_50;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) - 0x8) = v11;
            u64 v12 = r0->field_80;
            r0->field_80 = v12 - 1;
            Unk_5a7760_Self_0* p8 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_5a7760_Self_0*>(reinterpret_cast<u8*>(p8) - 0x58);
            p2 = p5;
        } while (p0 != p2);
    }
    Unk_5a7760_Self_0* p9 = self->field_0;
    Unk_5a7760_Self_0* p10 = p1_->field_8;
    self->field_0 = p10;
    p1_->field_8 = p9;
    Unk_5a7760_Self_0* p11 = self->field_8;
    self->field_8 = p1_->field_10;
    Unk_5a7760_Self_0* p12 = p1_->field_10;
    p1_->field_10 = p11;
    Unk_5a7760_Self_0* p13 = self->field_10;
    Unk_5a7760_Self_0* p14 = p1_->field_18;
    self->field_10 = p14;
    p1_->field_18 = p13;
    Unk_5a7760_Self_0* p15 = p1_->field_8;
    p1_->field_0 = p15;
}

// 0x71005a78c0
void Unk_5a78c0(void* a0, void* a1) {
    Unk_5a78c0_Self* self = static_cast<Unk_5a78c0_Self*>(a0);
    Unk_5a78c0_Self* p1_ = static_cast<Unk_5a78c0_Self*>(a1);
    Unk_5a78c0_Self_0* p0 = self->field_0;
    Unk_5a78c0_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_5a78c0_Self_0* p2 = p1;
        do {
            Unk_5a78c0_Self_0* p3 = p1_->field_8;
            u32 v0 = Unk_2771620;
            Unk_5a78c0_Self_0* p4 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            Unk_5a78c0_Self_0* p5 =
                reinterpret_cast<Unk_5a78c0_Self_0*>(reinterpret_cast<u8*>(p2) - 0x58);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p4);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            u64 v3 = p5->field_0;
            u64 v4 = p5->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x58) = v3;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x50) = v4;
            u64 v5 = p5->field_10;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x48) = v5;
            u64 v6 = p5->field_18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = v6;
            u64 v7 = p5->field_20;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x38) = v7;
            Unk_5a78c0_Self_0_m30* p6 = p5->field_28;
            *reinterpret_cast<Unk_5a78c0_Self_0_m30**>(reinterpret_cast<u8*>(p3) - 0x30) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_5a78c0_Self_0_m30_48*>(&p6->field_48)->vf2();
            }
            u64 v8 = p5->field_30;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28) = v8;
            u64 v9 = p5->field_38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x20) = v9;
            u64 v10 = p5->field_40;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18) = v10;
            Unk_5a78c0_Self_0_m10* p7 = p5->field_48;
            *reinterpret_cast<Unk_5a78c0_Self_0_m10**>(reinterpret_cast<u8*>(p3) - 0x10) = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_5a78c0_Self_0_m10_48*>(&p7->field_48)->vf2();
            }
            u64 v11 = p5->field_50;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = v11;
            u64 v12 = r0->field_80;
            r0->field_80 = v12 - 1;
            Unk_5a78c0_Self_0* p8 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_5a78c0_Self_0*>(reinterpret_cast<u8*>(p8) - 0x58);
            p2 = p5;
        } while (p0 != p2);
    }
    Unk_5a78c0_Self_0* p9 = self->field_0;
    Unk_5a78c0_Self_0* p10 = p1_->field_8;
    self->field_0 = p10;
    p1_->field_8 = p9;
    Unk_5a78c0_Self_0* p11 = self->field_8;
    self->field_8 = p1_->field_10;
    Unk_5a78c0_Self_0* p12 = p1_->field_10;
    p1_->field_10 = p11;
    Unk_5a78c0_Self_0* p13 = self->field_10;
    Unk_5a78c0_Self_0* p14 = p1_->field_18;
    self->field_10 = p14;
    p1_->field_18 = p13;
    Unk_5a78c0_Self_0* p15 = p1_->field_8;
    p1_->field_0 = p15;
}

// 0x71005a82b0
f32* Unk_5a82b0(void* a0, void* a1, f32 a2) {
    Unk_5a82b0_Self* self = static_cast<Unk_5a82b0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    f32 l0;
    l0 = a2;
    self->field_4 = *(self->field_4 < a2 ? &l0 : &self->field_4);
    self->field_10 = self->field_10 + *p1_ * vdupq_n_f32(a2);
    return &self->field_4;
}

// 0x71005a97c0
u64 Unk_5a97c0(void* a0) {
    Unk_5a97c0_Self* self = static_cast<Unk_5a97c0_Self*>(a0);
    if (self->field_110 != 0) {
        return self->field_110;
    }
    Unk_5a97c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return 0;
    }
    if (p0->field_170 == 0) {
        return 0;
    }
    u32* p1 = p0->field_190;
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(*p1));
}
