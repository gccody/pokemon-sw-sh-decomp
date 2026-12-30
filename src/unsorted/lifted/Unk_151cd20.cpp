// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_137a160;
struct Unk_1505a20;
struct Unk_151c2d0;
struct Unk_151c2f0;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_672c10_Step;
struct Unk_23a0e68;
struct Unk_8e1ef0_Manager;
struct Unk_e83430;
struct Unk_e83850;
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline void Unk_1253b10_Add_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c386f0(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0_Add(Unk_8e1ef0_Manager* self,
                                                          Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_151cd20_Self_6e8;
struct Unk_2447af8 {
    void Unk_151cd20(u32);
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0xdd];
    Unk_151cd20_Self_6e8* field_6e8;
    struct {
        u32 field_6f0;
        u16 field_6f4;
        u8 _6f6[0x2];
        u32 field_6f8;
        u8 field_6fc;
        u8 _6fd[0x7];
        u32 field_704;
        u32 field_708;
    };
    u32 field_70c;
    u8 field_710;
    u8 _711[0x1f];
    u32 field_730;
    u8 field_734;
};
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6f4, 0x6f4);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_704, 0x704);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_70c, 0x70c);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_2447af8, field_734, 0x734);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_1379b90(u32);
    u32 Unk_1379f20();
    bool Unk_137a050();
    void* Unk_137a070(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_151cd20_Local50 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_151cd20_Local50, field_18, 0x18);
struct Unk_151cd20_Self_6e8_198 {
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
    virtual void vf14(bool, u32);
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_151cd20_Self_6e8 {
    u64 _0[0x33];
    Unk_151cd20_Self_6e8_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_151cd20_Self_6e8, field_198, 0x198);
struct Unk_151fab0_Local38;
struct Unk_151fab0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_151fab0_Local38 vf2();
};
struct Unk_151fab0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_151fab0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_151fab0_Self {
    u64 _0[0x59];
    Unk_151fab0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_151fab0_Self, field_2c8, 0x2c8);
struct Unk_151fab0_Local38_0;
struct Unk_151fab0_Local38 {
    Unk_151fab0_Local38() {}
    Unk_151fab0_Local38(const Unk_151fab0_Local38&);
    Unk_151fab0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_151fab0_Local38, field_0, 0x0);
struct Unk_151fab0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_151fab0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_151fab0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_151fab0_Local38_0, field_60, 0x60);
struct Unk_1526ba0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526ba0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526ba0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1526ba0_Self_2b0;
struct Unk_1526ba0_Self_a18;
struct Unk_1526ba0_Self {
    u64 _0[0x56];
    Unk_1526ba0_Self_2b0* field_2b0;
    u8 _2b8[0x31c];
    u32 field_5d4;
    u8 _5d8[0x440];
    Unk_1526ba0_Self_a18* field_a18;
    u32 field_a20;
    u8 field_a24;
    u8 _a25[0x1];
    u8 field_a26[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_a24, 0xa24);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self, field_a26, 0xa26);
struct Unk_1526ba0_Self_2b0_2e0;
struct Unk_1526ba0_Self_2b0_2e8;
struct Unk_1526ba0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1526ba0_Self_2b0_2e0* field_2e0;
    Unk_1526ba0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_2b0, field_2e8, 0x2e8);
struct Unk_1526ba0_Self_a18 {
    u64 _0[0x6];
    u32 field_30;
    u8 _34[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_a18, field_30, 0x30);
struct Unk_1526ba0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_2b0_2e0, field_48, 0x48);
struct Unk_1526ba0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1526ba0_Self_2b0_2e8, field_48, 0x48);
struct Unk_15285c0_Self {
    u32 _0[0x173];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_15285c0_Self, field_5cc, 0x5cc);
struct Unk_1528ca0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Localc0, field_78, 0x78);
struct Unk_1528ca0_Self {
    u64 _0[0x20];
    u8 field_100[0x3c8];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1528ca0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1528ca0_Self, field_4c8, 0x4c8);
struct Unk_1528ca0_S0 {
    u64 _0[0x8];
};
struct Unk_1528ca0_S1 {
    u64 _0[0x8];
};
struct Unk_1529a30_Self_70;
struct Unk_1529a30_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1529a30_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1529a30_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1529a30_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1529a30_Self_60;
struct Unk_1529a30_Self_68;
struct Unk_2448020;
struct Unk_2447e50;
struct Unk_23f6118;
struct Unk_243c120;
struct Unk_1529a30_Self {
    u64 _0[0xc];
    Unk_1529a30_Self_60* field_60;
    Unk_1529a30_Self_68* field_68;
    Unk_1529a30_Self_70* field_70;
    Unk_2448020* field_78;
    Unk_2447e50* field_80;
    Unk_23f6118* field_88;
    Unk_243c120* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1529a30_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_1529a30_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2448020;
struct Unk_1529a30_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2447e50;
struct Unk_23f6118;
struct Unk_243c120 {
    void Unk_1449290(bool);
};
struct Unk_1529a30_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529a30_Self_60 {
    u64 _0[0xc];
    Unk_1529a30_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_60, field_60, 0x60);
struct Unk_1529a30_Self_68 {
    u64 _0[0xc];
    Unk_1529a30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_68, field_60, 0x60);
struct Unk_1529a30_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Self_70, field_48, 0x48);
struct Unk_1529a30_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1529a30_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_153b040_Arg1;
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_153b040_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x230];
    u64 field_780;
    u32 field_788;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_788, 0x788);
struct Unk_1529fa0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1529fa0_Self_68;
struct Unk_1529fa0_Self {
    u64 _0[0xd];
    Unk_1529fa0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self, field_98, 0x98);
struct Unk_1529fa0_Self_68 {
    u64 _0[0xc];
    Unk_1529fa0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1529fa0_Self_68, field_60, 0x60);
struct Unk_152a140_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_152a140_Self, field_90, 0x90);
struct Unk_152ad30_Self_88;
struct Unk_152ad30_Self {
    u64 _0[0x11];
    Unk_152ad30_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_152ad30_Self, field_88, 0x88);
struct Unk_152ad30_Self_88 {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_152ad30_Self_88, field_100, 0x100);
struct Unk_152df30_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_152df30_Localc0, field_78, 0x78);
struct Unk_152df30_Self {
    u64 _0[0x20];
    u8 field_100[0x3c8];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_152df30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_152df30_Self, field_4c8, 0x4c8);
struct Unk_152df30_S0 {
    u64 _0[0x8];
};
struct Unk_152df30_S1 {
    u64 _0[0x8];
};
struct Unk_15322b0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15322b0_Return {
    Unk_15322b0_Return() {}
    Unk_15322b0_Return(const Unk_15322b0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15322b0_Return, field_0, 0x0);
struct Unk_15322b0_Self_2b0;
struct Unk_15322b0_Self {
    u64 _0[0x56];
    Unk_15322b0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_15322b0_Self, field_2b0, 0x2b0);
struct Unk_15322b0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2a0];
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_15322b0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15322b0_Self_2b0, field_2f0, 0x2f0);
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_153aeb0(void*, u64);
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_153a000_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153a000_Arg1_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153a000_Arg1_90_60_100 {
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
    virtual void vf14(u32, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1_90_60_100, field_48, 0x48);
struct Unk_153a000_Arg1_90;
struct Unk_153a000_Arg1 {
    u64 _0[0x12];
    Unk_153a000_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1, field_90, 0x90);
struct Unk_153a000_Arg1_90_60;
struct Unk_153a000_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_153a000_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1_90, field_60, 0x60);
struct Unk_153a000_Self {
    u64 _0[0x42];
    u8 field_210;
    u8 field_211;
};
PKMN_OFFSET_ASSERT(Unk_153a000_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_153a000_Self, field_211, 0x211);
struct Unk_153a000_Arg1_90_60 {
    u64 _0[0x20];
    Unk_153a000_Arg1_90_60_100* field_100;
    u8 _108[0x528];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1_90_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_153a000_Arg1_90_60, field_630, 0x630);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_242c630;
struct Unk_153abc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242c630* vf2(u64, u64);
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
struct Unk_242c630 {
    Unk_242c630(void*);
    u64 _0[0x1];
    Unk_153abc0_Arg1* field_8;
    Unk_242c630* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242c630, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242c630, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242c630, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242c630, field_20, 0x20);
struct Unk_153b040_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_2449408 {
    Unk_2449408();
};
struct Unk_2449528_0 {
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
    u8 _8[0x40];
};
struct Unk_2449528_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2449528_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2449528 : Unk_2449528_0, Unk_2449528_48, Unk_2449528_50 {
    void vf0();
    Unk_2449528() {}
};
bool Unk_13794f0(Unk_2432ae0*, u32, u32*, u8*, u16*, u32*, u8*);
bool Unk_1505a20_check(const Unk_1505a20*);
bool Unk_1505130(void*);
void Unk_1504f90(void*);
void Unk_1504d70(void*, u32, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_151cb60(void*);
struct Unk_151d5d0_Self;
void Unk_151d5d0(Unk_151d5d0_Self*);
u32 Unk_7c2af0(u8, bool);
void Unk_76ba80(u64, u32, u32);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_1313c10(void*, u32, u32);
void Unk_1525140(void*, u32, u64, u64, u32);
void Unk_14bc060(void*, void*, u32, void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
u8* Unk_151c2d0_getField60(const Unk_151c2d0*);
void Unk_1529ea0(void*);
bool Unk_c44310(u64, u32);
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;
bool Unk_152a7a0_call(void*);
bool Unk_15288b0_call(void*);
bool Unk_eb7790(void*);
bool Unk_eb6530(void*);
void Unk_151c2f0_setField6c(Unk_151c2f0*, u32);
u64 Unk_137a160_getField4be8(const Unk_137a160*);
void Unk_1448ba0(void*, u64, bool);
void Unk_1448c80(void*, u64);
void Unk_14484e0(void*, void*, u16);
void Unk_14486e0(void*, u32);
void Unk_1446ab0(void*, bool);
void Unk_1448ae0(void*, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14489a0(void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_14e0450(void*, u32, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710151cd20
void Unk_2447af8::Unk_151cd20(u32 a0) {
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    if (a0 != 0 && p0->Unk_1379b90(a0)) {
        Unk_151cd20_Local50 l0;
        void* p1 = &l0.field_4;
        void* p2 = &l0.field_8;
        void* p3 = &l0.field_c;
        l0.field_4 = 0;
        l0.field_8 = 0;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xc) = 0;
        l0.field_10 = 0;
        l0.field_18 = static_cast<u32>(-1);
        u8 l1;
        l1 = 0;
        u32 l2;
        l2 = 0;
        l0.field_0 = a0;
        if (!Unk_13794f0(p0, a0, static_cast<u32*>(p2), static_cast<u8*>(p3), static_cast<u16*>(p1),
                         &l2, &l1)) {
            return;
        }
        u32 v0 = l2;
        u8 v1 = l1;
        s32 v2 = v1 == 0 ? 0 : 2;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) = v2;
        l0.field_18 = v0;
        u32 v3 = field_6f0;
        if (v3 == l0.field_0 && field_6f4 == l0.field_4 && field_6f8 == l0.field_8 &&
            field_6fc == l0.field_c && field_708 == v0 && field_704 == static_cast<u32>(v2)) {
            if (field_70c == 2) {
                return;
            }
            u32 v4 = v3 != 0;
            field_6e8->field_198->vf14(v3 != 0, 0);
            return;
        }
        *reinterpret_cast<Unk_Block<0x1c>*>(&field_6f0) = *reinterpret_cast<Unk_Block<0x1c>*>(&l0);
    } else {
        field_6f0 = 0;
    }
    if (field_734 != 0) {
        if (Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(field_6e8))) {
            if (Unk_1505130(field_6e8)) {
                Unk_1504f90(field_6e8);
            }
            Unk_1504d70(field_6e8, 2, true);
        }
        field_730 = 0;
        field_734 = 0;
    }
    field_6e8->field_198->vf14(static_cast<bool>(0), 0);
    field_710 = 1;
}

// 0x710151fab0
void Unk_151fab0(void* a0) {
    Unk_151fab0_Self* self = static_cast<Unk_151fab0_Self*>(a0);
    Unk_151fab0_Local38 l0;
    new (&l0) Unk_151fab0_Local38(self->field_2c8->vf2());
    Unk_151fab0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151fab0_Local38_0_60* p1 = p0->field_60;
    void* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<u8*>(p1) - 0x50;
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_151fab0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151cb60(p2);
    new (&l0) Unk_151fab0_Local38(self->field_2c8->vf2());
    Unk_151fab0_Local38_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151fab0_Local38_0_60* p4 = p3->field_60;
    void* p5;
    if (p4 != nullptr) {
        void* r2 = p4->vf0();
        Unk_239a418_Type* r3 = Unk_2447af8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
            p5 = nullptr;
        } else {
            p5 = reinterpret_cast<u8*>(p4) - 0x50;
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_151fab0_Local38_0_48*>(&p3->field_48)->vf3();
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151d5d0(reinterpret_cast<Unk_151d5d0_Self*>(p5));
}

// 0x7101526ba0
void Unk_1526ba0(void* a0) {
    Unk_1526ba0_Self* self = static_cast<Unk_1526ba0_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_1526ba0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1526ba0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1526ba0_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1526ba0_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_1526ba0_Self_2b0_48*>(&p1->field_48)->vf3();
    u32 r0 = p0->Unk_1379f20();
    u32 r1 = Unk_7c2af0(static_cast<u8>(r0), false);
    Unk_1526ba0_Self_a18* p5;
    if (self->field_a24 != 0) {
        u32 v0 = self->field_a20;
        if (v0 != 0) {
            Unk_1526ba0_Self_a18* p3 = self->field_a18;
            Unk_1526ba0_Self_a18* p4 = p3;
            u64 v1 = 0;
            do {
                if (p4->field_30 == r1) {
                    p5 = p4;
                    break;
                }
                p5 = nullptr;
                p4 = p4 + 1;
                v1 = v1 + 1;
            } while (v1 < v0);
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    if (p5 != nullptr) {
        Unk_1526ba0_Self_2b0* p6 = self->field_2b0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1526ba0_Self_2b0_48*>(&p6->field_48)->vf2();
        }
        Unk_76ba80(reinterpret_cast<u64>(self->field_a26), self->field_5d4, r0);
        Unk_1526ba0_Self_2b0_2e8* p7 = p6->field_2e8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1526ba0_Self_2b0_2e8_48*>(&p7->field_48)->vf2();
        }
        Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p7),
                        reinterpret_cast<const u16*>(self->field_a26));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1526ba0_Self_2b0_2e8_48*>(&p7->field_48)->vf3();
        }
        Unk_1526ba0_Self_2b0_2e8* p8 = p6->field_2e8;
        Unk_1526ba0_Self_2b0_2e8_48* p9 =
            reinterpret_cast<Unk_1526ba0_Self_2b0_2e8_48*>(&p8->field_48);
        if (p8 != nullptr) {
            p9->vf2();
        }
        Unk_13133a0(p2, 0, *reinterpret_cast<Unk_23a0e68*>(p8), 0, 0);
        p9->vf3();
        reinterpret_cast<Unk_1526ba0_Self_2b0_48*>(&p6->field_48)->vf3();
    } else {
        Unk_1313c10(p2, 0, static_cast<u64>(self->field_5d4));
    }
    Unk_1525140(self, 0, 0xb088f232fb0c1f23, 0x350afca755c978b8, r1);
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1526ba0_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
}

// 0x71015285c0
void Unk_15285c0(void* a0, u64 a1, u64 a2) {
    Unk_15285c0_Self* self = static_cast<Unk_15285c0_Self*>(a0);
    u32 v0;
    switch (a2) {
        case 0x28bc89b9a5708db1: {
            v0 = 6;
            break;
        }
        case 0x28bc86b9a5708898: {
            v0 = 3;
            break;
        }
        case 0x28bc87b9a5708a4b: {
            v0 = 4;
            break;
        }
        case 0x28bc88b9a5708bfe: {
            v0 = 5;
            break;
        }
        case 0xaa12488ac73541ea: {
            v0 = 2;
            break;
        }
        default:
            return;
    }
    self->field_5cc = v0;
}

// 0x7101528ca0
void Unk_1528ca0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_1528ca0_Self* self = static_cast<Unk_1528ca0_Self*>(a0);
    void* p0 = self->field_4c8;
    void* p1 = self->field_100;
    Unk_1528ca0_Localc0 l0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_14bc060(static_cast<Unk_Stride<0x3e0>*>(p0) + a2, a1, 0, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p2 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    Unk_1528ca0_S1 l3;
    Unk_1528ca0_S0 l1;
    u64 l2;
    u64 v3;
    if (a3 & 1) {
        snprintf(reinterpret_cast<char*>(&l1), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_inactive", a2);
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l1));
        l2 = v1;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l2);
        snprintf(reinterpret_cast<char*>(&l1), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_normal", a2);
        u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l1));
        v3 = v2;
    } else {
        snprintf(reinterpret_cast<char*>(&l3), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_normal", a2);
        u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l3));
        l2 = v4;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l2);
        snprintf(reinterpret_cast<char*>(&l3), 0x40,
                 "anime_L_btn_near_poke_%02d_L_pokeIcon_00_color_inactive", a2);
        u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l3));
        v3 = v5;
    }
    l2 = v3;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l2);
}

// 0x7101529a30
void Unk_1529a30(void* a0) {
    Unk_1529a30_Self* self = static_cast<Unk_1529a30_Self*>(a0);
    Unk_d0c0_String l0("first");
    Unk_1529a30_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1529a30_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1529a30_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = "ViewBg";
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2448020* r1 = p5->Unk_a7bb80<Unk_2448020>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1529a30_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1529a30_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2447e50* r3 = p11->Unk_a7bb80<Unk_2447e50>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1529a30_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    if (r3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1529a30_Self_60_60* p13 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p13->vf0();
    Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p15 = r4;
    for (;;) {
        if (p15 == p14) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    Unk_a7bb80_Views* p17 = p13->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p17->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1529a30_Local50_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    if (r5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1529a30_Self_60_60* p19 = self->field_60->field_60;
    Unk_239a418_Type* r6 = p19->vf0();
    Unk_239a418_Type* p20 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p21 = r6;
    for (;;) {
        if (p21 == p20) {
            break;
        }
        Unk_239a418_Type* p22 = p21->field_0;
        p21 = p22;
    }
    Unk_a7bb80_Views* p23 = p19->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1529a30_Self_70*>(0x7dc07977974a1fac);
    l0.field_8 = "TownmapView";
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_243c120* r7 = p23->Unk_a7bb80<Unk_243c120>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1529a30_Local50_18* p24 = l0.field_18;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_1529a30_Local50_18_48*>(&p24->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_90 = r7;
    r7->Unk_1449290(true);
    if (self->field_90 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1529a30_Self_68* p25 = self->field_68;
    void* p27;
    if (p25 != nullptr) {
        Unk_1529a30_Self_68_60* p26 = p25->field_60;
        if (p26 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p26->vf0()), Unk_2447af8::Unk_GetType())) {
            p27 = nullptr;
        } else {
            p27 = reinterpret_cast<u8*>(p26) - 0x50;
        }
    } else {
        p27 = nullptr;
    }
    bool v0;
    if (*Unk_151c2d0_getField60(static_cast<const Unk_151c2d0*>(p27)) == 0) {
        Unk_1529ea0(self);
        v0 = true;
    } else {
        if (Unk_c44310(Unk_24ba638, 1)) {
            Unk_c43ed0(Unk_24ba638, 1, 1, 0);
            Unk_1529ea0(self);
            v0 = true;
        } else {
            v0 = false;
        }
    }
    self->field_98 = v0;
}

// 0x7101529fa0
bool Unk_1529fa0(void* a0) {
    Unk_1529fa0_Self* self = static_cast<Unk_1529fa0_Self*>(a0);
    u32 v0 = self->field_98;
    if (v0 == 0) {
        if (!Unk_c44310(Unk_24ba638, 1)) {
            return false;
        }
        Unk_c43ed0(Unk_24ba638, 1, 1, 0);
        Unk_1529ea0(self);
        ++self->field_98;
        return false;
    }
    if (v0 != 1) {
        return false;
    }
    if (!Unk_152a7a0_call(self->field_78)) {
        return false;
    }
    if (!Unk_15288b0_call(self->field_80)) {
        return false;
    }
    if (!Unk_eb7790(self->field_88)) {
        return false;
    }
    if (Unk_eb6530(self->field_90)) {
        return false;
    }
    Unk_1529fa0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1529fa0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_151c2f0_setField6c(static_cast<Unk_151c2f0*>(p2), 5);
    self->field_98 = 0;
    return true;
}

// 0x710152a140
void Unk_152a140(void* a0) {
    Unk_152a140_Self* self = static_cast<Unk_152a140_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    void** p5;
    if (p0->Unk_137a050()) {
        u64 r0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p0));
        Unk_1448ba0(self->field_90, r0, true);
        Unk_1448c80(self->field_90, r0);
        void* p1 = self->field_90;
        Unk_14484e0(p1, p0->Unk_137a070(0), 0);
        void* p2 = self->field_90;
        Unk_14484e0(p2, p0->Unk_137a070(1), 1);
        void* p3 = self->field_90;
        Unk_14484e0(p3, p0->Unk_137a070(2), 2);
        void* p4 = self->field_90;
        Unk_14484e0(p4, p0->Unk_137a070(3), 3);
        Unk_14486e0(self->field_90, 1);
        p5 = &self->field_90;
    } else {
        Unk_1446ab0(self->field_90, true);
        p5 = &self->field_90;
    }
    Unk_1448ae0(*p5, 0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(*p5), 0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(*p5), 2);
    Unk_e806b0(static_cast<Unk_23f4660*>(*p5), true, true);
}

// 0x710152ad30
void Unk_152ad30(void* a0) {
    Unk_152ad30_Self* self = static_cast<Unk_152ad30_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    Unk_14489a0(self->field_88);
    if (p0->Unk_137a050()) {
        u64 r0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p0));
        Unk_1448ba0(self->field_88, r0, true);
        Unk_1448c80(self->field_88, r0);
        Unk_152ad30_Self_88* p1 = self->field_88;
        Unk_14484e0(p1, p0->Unk_137a070(0), 0);
        Unk_152ad30_Self_88* p2 = self->field_88;
        Unk_14484e0(p2, p0->Unk_137a070(1), 1);
        Unk_152ad30_Self_88* p3 = self->field_88;
        Unk_14484e0(p3, p0->Unk_137a070(2), 2);
        Unk_152ad30_Self_88* p4 = self->field_88;
        Unk_14484e0(p4, p0->Unk_137a070(3), 3);
        Unk_14486e0(self->field_88, 1);
    } else {
        Unk_1446ab0(self->field_88, true);
    }
    Unk_1448ae0(self->field_88, 0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_88), 2);
    void* p5 = self->field_88->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p5), &l0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_88), true, true);
}

// 0x710152df30
void Unk_152df30(void* a0, void* a1, u32 a2, bool a3) {
    Unk_152df30_Self* self = static_cast<Unk_152df30_Self*>(a0);
    void* p0 = self->field_4c8;
    void* p1 = self->field_100;
    Unk_152df30_Localc0 l0;
    l0.field_70 = 0;
    l0.field_78 = 0;
    l0.field_60 = 0;
    l0.field_68 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_14bc060(static_cast<Unk_Stride<0x3e0>*>(p0) + a2, a1, 1, &l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p2 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    Unk_152df30_S1 l3;
    Unk_152df30_S0 l1;
    u64 l2;
    u64 v3;
    if (a3 & 1) {
        snprintf(reinterpret_cast<char*>(&l1), 0x40,
                 "anime_L_list_pokedex_%02d_L_pokeIcon_00_color_inactive", a2);
        u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l1));
        l2 = v1;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l2);
        snprintf(reinterpret_cast<char*>(&l1), 0x40,
                 "anime_L_list_pokedex_%02d_L_pokeIcon_00_color_normal", a2);
        u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l1));
        v3 = v2;
    } else {
        snprintf(reinterpret_cast<char*>(&l3), 0x40,
                 "anime_L_list_pokedex_%02d_L_pokeIcon_00_color_normal", a2);
        u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l3));
        l2 = v4;
        Unk_e83850_call(static_cast<const Unk_e83850*>(p1), &l2);
        snprintf(reinterpret_cast<char*>(&l3), 0x40,
                 "anime_L_list_pokedex_%02d_L_pokeIcon_00_color_inactive", a2);
        u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l3));
        v3 = v5;
    }
    l2 = v3;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l2);
}

// 0x71015322b0
Unk_15322b0_Return Unk_15322b0(void* a0) {
    Unk_15322b0_Self* self = static_cast<Unk_15322b0_Self*>(a0);
    Unk_15322b0_Return result;
    Unk_15322b0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15322b0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_Retain(result.field_0, p0->field_2f0);
    reinterpret_cast<Unk_15322b0_Self_2b0_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7101539bf0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1539bf0(void* a0, void* a1) {
    Unk_23f4e40* r0 = Unk_New().Unk_153aeb0(Unk_24ba560->field_68, reinterpret_cast<u64>(a1));
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x710153a000
void Unk_153a000(void* a0, void* a1) {
    Unk_153a000_Self* self = static_cast<Unk_153a000_Self*>(a0);
    Unk_153a000_Arg1* p1_ = static_cast<Unk_153a000_Arg1*>(a1);
    Unk_153a000_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_153a000_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_153a000_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_153a000_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    if (self->field_210 != 0) {
        if (self->field_211 == 0) {
            return;
        }
        Unk_153a000_Arg1_90_60_100* p2 = p1->field_100;
        if (p2 == nullptr) {
            __builtin_trap();
        }
        reinterpret_cast<Unk_153a000_Arg1_90_60_100_48*>(&p2->field_48)->vf2();
        p2->vf14(1, 0);
        reinterpret_cast<Unk_153a000_Arg1_90_60_100_48*>(&p2->field_48)->vf3();
        return;
    }
    Unk_14e0450(p1->field_630, 0, false);
}

// 0x710153abc0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_153abc0(void* a0, void* a1, void* a2) {
    Unk_153abc0_Arg1* p1_ = static_cast<Unk_153abc0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_242c630* r1 = p1_->vf2(0x730, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_242c630(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x730;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// 0x710153b040
template <>
Unk_2449528* Unk_New::Create<Unk_2449528, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_153b040_Arg1* p1_ = reinterpret_cast<Unk_153b040_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x790, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_2449528;
    new (reinterpret_cast<Unk_2449408*>(r1->field_550)) Unk_2449408();
    r1->field_780 = 0;
    r1->field_788 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x790;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_2449528*>(r1);
}
