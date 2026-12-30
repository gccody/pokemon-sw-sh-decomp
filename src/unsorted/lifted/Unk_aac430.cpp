// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_23a8100_Self;
struct Unk_672c10_Step;
struct Unk_6aedd0;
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
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_aac430_Arg1;
struct Unk_aac430_Self_60;
struct Unk_aac430_Self_68;
struct Unk_aac430_Self_70;
struct Unk_23a7aa8;
struct Unk_23c83f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c83f8 : Unk_236d378, Unk_23c83f8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23c83f8(void*);
    u32 field_50;
    u8 _54[0x4];
    Unk_aac430_Arg1* field_58;
    Unk_aac430_Self_60* field_60;
    Unk_aac430_Self_68* field_68;
    Unk_aac430_Self_70* field_70;
    Unk_23a7aa8* field_78;
    u32 field_80;
    u8 field_84[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c83f8, field_84, 0x84);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aac430_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aac430_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aac430_Self_70_48 {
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
struct Unk_aac430_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_aac430_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_aac430_Self_78_48 {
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
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_aac430_Self_60* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_aac430_Self_68* field_220;
    Unk_aac430_Self_70* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aac430_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aac430_Self_60, field_48, 0x48);
struct Unk_aac430_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aac430_Self_68, field_48, 0x48);
struct Unk_aac430_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aac430_Self_70, field_48, 0x48);
struct Unk_aaf920_Localc0 {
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
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aaf920_Localc0, field_78, 0x78);
struct Unk_aaf920_Local140 {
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
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aaf920_Local140, field_78, 0x78);
struct Unk_aaf920_Self_668 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_aaf920_Self_668, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aaf920_Self_668, field_8, 0x8);
struct Unk_aaf920_Self_60;
struct Unk_aaf920_Self {
    u64 _0[0xb];
    u64 field_58;
    Unk_aaf920_Self_60* field_60;
    u8 _68[0x600];
    u8 field_668[0x20];
    u8 field_688[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aaf920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_aaf920_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aaf920_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_aaf920_Self, field_688, 0x688);
struct Unk_aaf920_Self_60 {
    u64 _0[0x2eb4];
    u8 field_175a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aaf920_Self_60, field_175a0, 0x175a0);
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_ab7690(void*, u64, void*);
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
struct Unk_23c8c88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c8c88, field_48, 0x48);
struct Unk_ab4de0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4de0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x88];
    Unk_23c8c88* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ab4de0_Self, field_98, 0x98);
struct Unk_ab4de0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4de0_Local50_18;
struct Unk_ab4de0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_ab4de0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab4de0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ab4de0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ab4de0_Local50, field_18, 0x18);
struct Unk_ab4de0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab4de0_Arg1_90;
struct Unk_ab4de0_Arg1 {
    u64 _0[0x12];
    Unk_ab4de0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Arg1, field_90, 0x90);
struct Unk_ab4de0_Arg1_90_60;
struct Unk_ab4de0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ab4de0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ab4de0_Arg1_90, field_60, 0x60);
struct Unk_ab4de0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Arg1_90_60, field_630, 0x630);
struct Unk_ab4de0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab4de0_Local50_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_242d0a0;
struct Unk_ab73a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242d0a0* vf2(u64, u64);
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
struct Unk_242d0a0 {
    Unk_242d0a0(void*);
    u64 _0[0x1];
    Unk_ab73a0_Arg1* field_8;
    Unk_242d0a0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_20, 0x20);
struct Unk_23f41d0;
struct Unk_ab86b0_Arg1 {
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_ab86b0_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u64 field_748;
    u64 field_750;
    u64 field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
    u64 field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7d0, 0x7d0);
struct Unk_23c8798 {
    Unk_23c8798();
};
struct Unk_23c8ee0_0 {
    virtual ~Unk_23c8ee0_0();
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
struct Unk_23c8ee0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8ee0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c8ee0 : Unk_23c8ee0_0, Unk_23c8ee0_48, Unk_23c8ee0_50 {
    ~Unk_23c8ee0();
    Unk_23c8ee0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f7d0(Unk_23a7aa8*, void*);
extern u32 Unk_2771620;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_14ab040(u64, const u64&, bool);
void Unk_14bb830(void*, u16, u32, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_14e0350(void*, u32, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
u64 Unk_6aedd0_set(Unk_6aedd0*, bool);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern void* Unk_24ba170;
u64 Unk_e76a20();
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x7100aac430
Unk_23c83f8::Unk_23c83f8(void* a0) : Unk_236d378() {
    Unk_aac430_Arg1* p1_ = static_cast<Unk_aac430_Arg1*>(a0);
    field_50 = 0;
    field_58 = p1_;
    field_80 = 0;
    field_78 = nullptr;
    field_60 = nullptr;
    field_68 = nullptr;
    field_70 = nullptr;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_aac430_Self_60* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_60_48*>(&p1->field_48)->vf2();
    }
    Unk_aac430_Self_60* p2 = field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_60_48*>(&p2->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = p1;
    Unk_aac430_Self_68* p3 = Unk_24ba4e0->field_220;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_68_48*>(&p3->field_48)->vf2();
    }
    Unk_aac430_Self_68* p4 = field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_68_48*>(&p4->field_48)->vf3();
        field_68 = nullptr;
    }
    field_68 = p3;
    Unk_aac430_Self_70* p5 = Unk_24ba4e0->field_228;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_aac430_Self_70* p6 = field_70;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_70_48*>(&p6->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = p5;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r1->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v3] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_23a7aa8* r2 = p1_->vf2(0xb8, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_), 0, 0, nullptr);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0xb8;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_78_48*>(&r2->field_48)->vf2();
    }
    Unk_23a7aa8* p7 = field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_aac430_Self_78_48*>(&p7->field_48)->vf3();
        field_78 = nullptr;
    }
    field_78 = r2;
    Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r2), field_84);
}

// 0x7100aaf5f0
void Unk_aaf5f0(u32 a0, u32 a1, void* a2, void* a3) {
    u32* p2_ = static_cast<u32*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0;
    u32 v1;
    if (a0 == 0) {
        v0 = a1 % 6;
        v1 = a1 / 6;
    } else {
        if (a0 != 1) {
            return;
        }
        v0 = 0;
        v1 = a1;
    }
    *p2_ = v0;
    *p3_ = v1;
}

// 0x7100aaf920
void Unk_aaf920(void* a0, u16 a1, u32 a2, u32 a3) {
    Unk_aaf920_Self* self = static_cast<Unk_aaf920_Self*>(a0);
    Unk_aaf920_Self_668* p0;
    u32 v0;
    if (a2 == 0) {
        p0 = reinterpret_cast<Unk_aaf920_Self_668*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x10>*>(self) + a3) + 0x68);
        v0 = a3;
    } else {
        if (a2 != 1) {
            return;
        }
        p0 = reinterpret_cast<Unk_aaf920_Self_668*>(self->field_668);
        v0 = 0x60;
    }
    if (a1 == 0) {
        Unk_14ab040(self->field_58, *reinterpret_cast<u64*>(p0), 0);
        if (a2 != 1) {
            return;
        }
        Unk_14ab040(self->field_58, *reinterpret_cast<u64*>(self->field_688), 0);
        return;
    }
    Unk_aaf920_Self_60* p1 = self->field_60;
    Unk_aaf920_Localc0 l0;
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
    Unk_14bb830(reinterpret_cast<Unk_Stride<0x3d0>*>(p1) + v0, a1, 0, &l0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p2 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    if (p0->field_0 != p0->field_8) {
        Unk_14ab040(self->field_58, *reinterpret_cast<u64*>(p0), 1);
    }
    if (a2 != 1) {
        return;
    }
    Unk_aaf920_Self_60* p3 = self->field_60;
    Unk_aaf920_Local140 l1;
    l1.field_70 = 0;
    l1.field_78 = 0;
    void* p4 = p3->field_175a0;
    l1.field_60 = 0;
    l1.field_68 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    Unk_14bb830(p4, a1, 0, &l1);
    u64 v2 = l1.field_8;
    if (v2 == 0) {
        return;
    }
    void* p5 = &l1.field_20;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v2)(p5);
}

// 0x7100ab48c0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ab48c0(void* a0, void* a1, void* a2) {
    Unk_23f4e40* r0 = Unk_New().Unk_ab7690(Unk_24ba560->field_68, reinterpret_cast<u64>(a1), a2);
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0), Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100ab4de0
u64 Unk_ab4de0(void* a0, void* a1) {
    Unk_ab4de0_Self* self = static_cast<Unk_ab4de0_Self*>(a0);
    Unk_ab4de0_Arg1* p1_ = static_cast<Unk_ab4de0_Arg1*>(a1);
    Unk_23c8c88* r0 =
        Unk_New().Create<Unk_23c8c88>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ab4de0_Self_98_48*>(&r0->field_48)->vf2();
    }
    Unk_23c8c88* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab4de0_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = r0;
    Unk_ab4de0_Arg1_90* p1 = p1_->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab4de0_Arg1_90_48*>(&p1->field_48)->vf2();
    }
    Unk_ab4de0_Arg1_90_60* p2 = p1->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab4de0_Arg1_90_48*>(&p1->field_48)->vf3();
    }
    if (p2 != nullptr) {
        Unk_14e0350(p2->field_630, 1, 0);
    }
    Unk_24ba4f0_Data_0* p3 = Unk_24ba4f0;
    Unk_ab4de0_Local50 l0;
    l0.field_0 = 0x29d75912b673a407;
    l0.field_8 = "Play_bgm_or_st_sys10";
    void* p4 = p3->field_108;
    l0.field_10 = 0x14;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p4), reinterpret_cast<const void*>(&l0));
    Unk_ab4de0_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ab4de0_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p6 = Unk_24ba170;
    if (p6 == nullptr) {
        return 0;
    }
    return Unk_6aedd0_set(static_cast<Unk_6aedd0*>(p6), false);
}

// 0x7100ab73a0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_ab73a0(void* a0, void* a1, void* a2) {
    Unk_ab73a0_Arg1* p1_ = static_cast<Unk_ab73a0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_242d0a0* r1 = p1_->vf2(0x870, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_242d0a0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x870;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(
        static_cast<Unk_1253b10_Manager*>(a0),
        Unk_239a418_Ref<Unk_672c10_Step>(reinterpret_cast<Unk_672c10_Step*>(r1)));
}

// 0x7100ab86b0
template <>
Unk_23c8ee0* Unk_New::Create<Unk_23c8ee0, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_ab86b0_Arg1* p1_ = reinterpret_cast<Unk_ab86b0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x7e0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_23c8ee0;
    new (reinterpret_cast<Unk_23c8798*>(r1->field_550)) Unk_23c8798();
    r1->field_708 = 0;
    r1->field_700 = 0;
    u64 r2 = Unk_e76a20();
    r1->field_7d0 = 0;
    r1->field_710 = r2;
    r1->field_7c8 = 0;
    r1->field_7c0 = 0;
    r1->field_7b8 = 0;
    r1->field_7b0 = 0;
    r1->field_7a8 = 0;
    r1->field_7a0 = 0;
    r1->field_798 = 0;
    r1->field_790 = 0;
    r1->field_788 = 0;
    r1->field_780 = 0;
    r1->field_778 = 0;
    r1->field_770 = 0;
    r1->field_768 = 0;
    r1->field_760 = 0;
    r1->field_758 = 0;
    r1->field_750 = 0;
    r1->field_748 = 0;
    r1->field_740 = 0;
    r1->field_738 = 0;
    r1->field_730 = 0;
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_718 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x7e0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_23c8ee0*>(r1);
}
