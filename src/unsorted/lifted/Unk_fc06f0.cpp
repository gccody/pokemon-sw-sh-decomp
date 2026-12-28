// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
struct Unk_c1b030;
struct Unk_c1bcb0;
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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc06f0_Self_88;
struct Unk_fc06f0_Self {
    u64 _0[0x11];
    Unk_fc06f0_Self_88* field_88;
    u8 _90[0x1b0];
    u32* field_240;
    u32* field_248;
};
PKMN_OFFSET_ASSERT(Unk_fc06f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fc06f0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_fc06f0_Self, field_248, 0x248);
struct Unk_24ba6f8_Data_0 {
    u64 _0[0xa];
    u8 field_50[0xae8];
    u64 field_b38;
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data_0, field_b38, 0xb38);
struct Unk_fc06f0_Self_88 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_fc06f0_Self_88, field_4, 0x4);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_630, 0x630);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2402e98;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2402e98* vf2(u64, u64);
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
struct Unk_2402e98 {
    Unk_2402e98(void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2402e98* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2402e98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2402e98, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_fc1c60_Self_8a0;
struct Unk_fc1c60_Self {
    u64 _0[0x113];
    u32* field_898;
    Unk_fc1c60_Self_8a0* field_8a0;
    u32 field_8a8;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_8a8, 0x8a8);
struct Unk_fc1c60_Self_8a0_508 {
    u64 _0[0x64];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self_8a0_508, field_320, 0x320);
struct Unk_fc1c60_Self_8a0 {
    u64 _0[0xa1];
    Unk_fc1c60_Self_8a0_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self_8a0, field_508, 0x508);
struct Unk_fc2d10_Local80_18;
struct Unk_fc2d10_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_fc2d10_Local80_18* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Local80, field_18, 0x18);
struct Unk_24067f8;
struct Unk_fc2d10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24067f8* vf2(u64, u64);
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
struct Unk_24067f8 {
    Unk_24067f8(Unk_239a418_Allocator*, bool);
    u64 _0[0x1];
    Unk_fc2d10_Self_8* field_8;
    Unk_24067f8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_48, 0x48);
struct Unk_fc2d10_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc2d10_Self_d0;
struct Unk_fc2d10_Self_d8;
struct Unk_240adf8;
struct Unk_fc2d10_Self {
    u64 _0[0x1];
    Unk_fc2d10_Self_8* field_8;
    u8 _10[0xc0];
    Unk_fc2d10_Self_d0* field_d0;
    Unk_fc2d10_Self_d8* field_d8;
    Unk_24067f8* field_e0;
    Unk_240adf8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self, field_e8, 0xe8);
struct Unk_240adf8 {
    Unk_240adf8(u64);
    u64 _0[0x1];
    Unk_fc2d10_Self_8* field_8;
    Unk_240adf8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240adf8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240adf8, field_48, 0x48);
struct Unk_fc2d10_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f70b8;
struct Unk_fc2d10_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc2d10_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_fc2d10_Self_8* field_58;
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self_d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self_d8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self_d8, field_60, 0x60);
struct Unk_fc2d10_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc2d10_Local80_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_fc2d10_Arg1_90;
struct Unk_fc2d10_Arg1 {
    u64 _0[0x12];
    Unk_fc2d10_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Arg1, field_90, 0x90);
struct Unk_fc2d10_Arg1_90_60;
struct Unk_fc2d10_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_fc2d10_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fc2d10_Arg1_90, field_60, 0x60);
struct Unk_fc2d10_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Arg1_90_60, field_630, 0x630);
struct Unk_fc2d10_Self_d0 {
    u32 _0[0x15];
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fc2d10_Self_d0, field_54, 0x54);
struct Unk_fc2d10_S0 {
    u64 _0[0x1];
};
struct Unk_fc32e0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc32e0_Arg1_90;
struct Unk_fc32e0_Arg1 {
    u64 _0[0x12];
    Unk_fc32e0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fc32e0_Arg1, field_90, 0x90);
struct Unk_fc32e0_Arg1_90_60;
struct Unk_fc32e0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_fc32e0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fc32e0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fc32e0_Arg1_90, field_60, 0x60);
struct Unk_fc32e0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_fc32e0_Arg1_90_60, field_630, 0x630);
struct Unk_23f41d0;
struct Unk_fc54a0_Arg1 {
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
    Unk_fc54a0_Arg1* field_8;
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
struct Unk_2403108 {
    Unk_2403108();
};
struct Unk_2403178_0 {
    virtual ~Unk_2403178_0();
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
struct Unk_2403178_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2403178_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2403178 : Unk_2403178_0, Unk_2403178_48, Unk_2403178_50 {
    ~Unk_2403178();
    Unk_2403178() {}
};
void Unk_104dd10(void*, u32);
void Unk_14e0350(void*, u32, u32);
void Unk_7f4580(void*);
extern void* Unk_24ba598;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba6f8_Data_0* Unk_24ba6f8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
bool Unk_c1b2c0(Unk_c1b030*);
void Unk_c1bcb0_call(Unk_c1bcb0*);
bool Unk_c1bce0(u64);
bool Unk_c1bd10(Unk_c1b030*);
Unk_fc2d10_Local80 Unk_fc3010(void*);
Unk_fc2d10_Self_d8* Unk_fc4b10(void*, void*, void*, void*, void*, void*);
bool Unk_105c390(u64);
void Unk_104e090(void*);
extern u64 Unk_24ba668;
void Unk_14e0450(void*, u32, bool);

// 0x7100fc06f0
void Unk_fc06f0(void* a0) {
    Unk_fc06f0_Self* self = static_cast<Unk_fc06f0_Self*>(a0);
    if (self->field_88->field_4 != 2) {
        Unk_104dd10(Unk_24ba598, 2);
    }
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    if (p0 != nullptr) {
        Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_60* p2 = p1->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
        }
        if (p2 != nullptr) {
            u32* p3 = self->field_240;
            u32* p4 = self->field_248;
            if (p3 != p4) {
                u32* p5 = p3;
                do {
                    u32* p6 = p5 + 1;
                    Unk_14e0350(p2->field_630, *p5, 0);
                    p5 = p6;
                } while (p4 != p5);
            }
        }
    }
    self->field_248 = self->field_240;
    Unk_24ba6f8_Data_0* p7 = Unk_24ba6f8;
    p7->field_b38 = 0;
    Unk_7f4580(p7->field_50);
}

// 0x7100fc0f70
Unk_239a418_Ref<Unk_239a418_Handle> Unk_fc0f70(void* a0, void* a1) {
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2402e98* r1 = p0->vf2(0x8b0, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2402e98(a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x8b0;
    r1->field_20 = 8;
    --r0->field_80;
    return Unk_8e1ef0_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                          Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x7100fc1c60
bool Unk_fc1c60(void* a0) {
    Unk_fc1c60_Self* self = static_cast<Unk_fc1c60_Self*>(a0);
    u32 v0 = self->field_8a8;
    switch (v0) {
        case 0:
            if (!Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(self->field_8a0))) {
                break;
            }
            ++self->field_8a8;
            break;
        case 1:
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(self->field_8a0));
            ++self->field_8a8;
            break;
        case 2: {
            if (!Unk_c1bce0(reinterpret_cast<u64>(self->field_8a0))) {
                break;
            }
            u32* p0 = self->field_898;
            if (p0 != nullptr) {
                *p0 = self->field_8a0->field_508->field_320;
            }
            ++self->field_8a8;
            break;
        }
        case 3:
            if (Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(self->field_8a0))) {
                return true;
            }
            break;
    }
    return false;
}

// 0x7100fc2d10
void Unk_fc2d10(void* a0, void* a1) {
    Unk_fc2d10_Self* self = static_cast<Unk_fc2d10_Self*>(a0);
    Unk_fc2d10_Arg1* p1_ = static_cast<Unk_fc2d10_Arg1*>(a1);
    Unk_fc2d10_Self_d0* p0 = self->field_d0;
    Unk_fc2d10_Self_8* p1 = self->field_8;
    u8 v0 = p0->field_54;
    Unk_fc2d10_S0 l2;
    Unk_fc2d10_Local80 l0 = Unk_fc3010(self);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_24067f8* r1 = p1->vf2(0x388, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_24067f8(reinterpret_cast<Unk_239a418_Allocator*>(p1), v0 == 2);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x388;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_fc2d10_Self_e0_48*>(&r1->field_48)->vf2();
    }
    void* p2 = &self->field_e0;
    Unk_24067f8* p3 = self->field_e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fc2d10_Self_e0_48*>(&p3->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    self->field_e0 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p1);
    ++r2->field_80;
    Unk_240adf8* r3 = reinterpret_cast<Unk_240adf8*>(p1->vf2(0xe8, 8));
    if (r3 == nullptr) {
        p1->vf23();
    }
    new (r3) Unk_240adf8(reinterpret_cast<u64>(p1));
    r3->field_8 = p1;
    r3->field_10 = r3;
    r3->field_18 = 0xe8;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_fc2d10_Self_e8_48*>(&r3->field_48)->vf2();
    }
    void* p4 = &self->field_e8;
    Unk_240adf8* p5 = self->field_e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fc2d10_Self_e8_48*>(&p5->field_48)->vf3();
        self->field_e8 = nullptr;
    }
    self->field_e8 = r3;
    Unk_23f70b8* r4 = Unk_New().Create<Unk_23f70b8>(reinterpret_cast<Unk_239a418_Allocator*>(p1));
    {
        Unk_239a418_Ref<Unk_23f70b8> l1((r4));
        Unk_fc2d10_Self_d8* r5 = Unk_fc4b10(&l2, p1, p2, p4, &l0, &l1);
        if (r5 != nullptr) {
            reinterpret_cast<Unk_fc2d10_Self_d8_48*>(&r5->field_48)->vf2();
        }
        Unk_fc2d10_Self_d8* p6 = self->field_d8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_fc2d10_Self_d8_48*>(&p6->field_48)->vf3();
            self->field_d8 = nullptr;
        }
        self->field_d8 = r5;
        r5->field_58 = p1;
        self->field_d8->field_60 = !Unk_105c390(Unk_24ba668);
        Unk_fc2d10_Arg1_90* p7 = p1_->field_90;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_fc2d10_Arg1_90_48*>(&p7->field_48)->vf2();
        }
        Unk_fc2d10_Arg1_90_60* p8 = p7->field_60;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_fc2d10_Arg1_90_48*>(&p7->field_48)->vf3();
        }
        if (p8 != nullptr) {
            Unk_14e0350(p8->field_630, 1, 0);
        }
        Unk_104e090(Unk_24ba598);
    }
    u64 v3 = l0.field_0;
    if (v3 == 0) {
        return;
    }
    l0.field_8 = v3;
    l0.field_18->vf3(v3, l0.field_10 - v3, 8);
}

// 0x7100fc32e0
void Unk_fc32e0(void* a0, void* a1) {
    Unk_fc32e0_Arg1* p1_ = static_cast<Unk_fc32e0_Arg1*>(a1);
    Unk_fc32e0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc32e0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_fc32e0_Arg1_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc32e0_Arg1_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    Unk_14e0450(p1->field_630, 1, false);
}

// 0x7100fc54a0
template <>
Unk_2403178* Unk_New::Create<Unk_2403178, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_fc54a0_Arg1* p1_ = reinterpret_cast<Unk_fc54a0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x750, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_2403178;
    new (reinterpret_cast<Unk_2403108*>(r1->field_550)) Unk_2403108();
    r1->field_748 = 0;
    r1->field_740 = 0;
    r1->field_738 = 0;
    r1->field_730 = 0;
    r1->field_728 = 0;
    r1->field_720 = 0;
    r1->field_718 = 0;
    r1->field_710 = 0;
    r1->field_708 = 0;
    r1->field_700 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x750;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_2403178*>(r1);
}
