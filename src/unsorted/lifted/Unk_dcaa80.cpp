// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23dcdd0;
struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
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
inline void Unk_e9db40_Get_Add_Link(Unk_8e1ef0_Manager* self, Unk_23f4e40* step) {
    Unk_c38350_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c38350(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9db40_Get_Add(Unk_8e1ef0_Manager* self,
                                                              Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_e9db40_Get_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_dcaa80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcaa80_S4 {
    virtual void* vf0();
};
struct Unk_dcaa80_Return {
    Unk_dcaa80_Return() {}
    Unk_dcaa80_Return(const Unk_dcaa80_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_Return, field_0, 0x0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dcaa80_S0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S0, field_390, 0x390);
struct Unk_dcaa80_S1;
struct Unk_dcaa80_S2 {
    u64 _0[0xc1];
    Unk_dcaa80_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S2, field_608, 0x608);
struct Unk_dcaa80_S5 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S5, field_10, 0x10);
struct Unk_dcaa80_S1 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcaa80_S1, field_50, 0x50);
struct Unk_dcaa80_S6 {
    u64 _0[0x9];
    Unk_dcaa80_S5* field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S6, field_48, 0x48);
struct Unk_27de920 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23eff10 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f0738;
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_dd2c30_Self_20;
struct Unk_dd2c30_Self {
    u64 _0[0x4];
    Unk_dd2c30_Self_20* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self, field_28, 0x28);
struct Unk_dd2c30_Self_20_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2c30_Self_20_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xf0];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self_20_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self_20_60, field_140, 0x140);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2c30_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dd2c30_Self_20 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_dd2c30_Self_20_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd2c30_Self_20, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60_610;
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xc2];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
struct Unk_dd3d70_Self_70;
struct Unk_dd3d70_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xc];
    Unk_dd3d70_Self_70* field_70;
    u8 _78[0x18];
    float32x4_t field_90;
    u8 _a0[0x10];
    float32x4_t field_b0;
    f32 field_c0;
    u8 _c4[0x4];
    u32 field_c8;
    u8 _cc[0x10];
    u8 field_dc;
    u8 _dd[0x3];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self, field_e0, 0xe0);
struct Unk_dd3d70_Self_70 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd3d70_Self_70, field_c0, 0xc0);
struct Unk_ddadc0_Self_350;
struct Unk_ddadc0_Self {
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void*);
    u8 _8[0x200];
    void* field_208;
    u64 field_210;
    u8 _218[0x138];
    Unk_ddadc0_Self_350* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x28];
    u8 field_581;
    u8 _582[0x2];
    u32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_581, 0x581);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self, field_584, 0x584);
struct Unk_ddadc0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddadc0_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self_350_80, field_54, 0x54);
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_60, 0x60);
struct Unk_23991b0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddadc0_S0 {
    u8 _0[0x69];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_S0, field_69, 0x69);
struct Unk_ddadc0_Local60;
struct Unk_5cfad0_Literal {
    Unk_ddadc0_Local60 Unk_5cfad0() const;
};
struct Unk_ddadc0_Local60_18;
struct Unk_ddadc0_Local60 {
    u64 _0[0x3];
    Unk_ddadc0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_Local60, field_18, 0x18);
struct Unk_ddadc0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddadc0_Self_350 {
    u64 _0[0x10];
    Unk_ddadc0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_Self_350, field_80, 0x80);
struct Unk_ddadc0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddadc0_Local60_18, field_48, 0x48);
struct Unk_ddce70_Local60 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_ddce70_Local60, field_0, 0x0);
struct Unk_ddce70_Self_350;
struct Unk_ddce70_Self_578;
struct Unk_ddce70_Self {
    u64 _0[0x41];
    void* field_208;
    u64 field_210;
    u8 _218[0x20];
    bool field_238;
    u8 _239[0x117];
    Unk_ddce70_Self_350* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x1f];
    Unk_ddce70_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self, field_578, 0x578);
struct Unk_ddce70_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddce70_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ddce70_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddce70_Self_350_80, field_54, 0x54);
struct Unk_ddce70_S0 {
    u8 _0[0x69];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_ddce70_S0, field_69, 0x69);
struct Unk_ddce70_Self_578 {
    u32 _0[0x3];
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_ddce70_Self_578, field_c, 0xc);
struct Unk_ddce70_Self_350 {
    u64 _0[0x10];
    Unk_ddce70_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ddce70_Self_350, field_80, 0x80);
struct Unk_ddd300_Local60 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_ddd300_Local60, field_0, 0x0);
struct Unk_ddd300_Self_350;
struct Unk_ddd300_Self_578;
struct Unk_ddd300_Self {
    u64 _0[0x41];
    void* field_208;
    u64 field_210;
    u8 _218[0x20];
    bool field_238;
    u8 _239[0x117];
    Unk_ddd300_Self_350* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x1f];
    Unk_ddd300_Self_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self, field_578, 0x578);
struct Unk_ddd300_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddd300_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ddd300_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddd300_Self_350_80, field_54, 0x54);
struct Unk_ddd300_S0 {
    u8 _0[0x69];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_ddd300_S0, field_69, 0x69);
struct Unk_ddd300_Self_578 {
    u32 _0[0x5];
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_ddd300_Self_578, field_14, 0x14);
struct Unk_ddd300_Self_350 {
    u64 _0[0x10];
    Unk_ddd300_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_ddd300_Self_350, field_80, 0x80);
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_e3e380(void*);
void Unk_e40260(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_dd46b0(void*);
float32x4_t Unk_972c70(f32, f32, f32);
bool Unk_d45ab0(u64);
extern Unk_5cfad0_Literal Unk_23f0808 __attribute__((visibility("hidden")));
void Unk_c6d3c0(void*, void*, void*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);

// 0x7100dcaa80
Unk_dcaa80_Return Unk_dcaa80() {
    Unk_dcaa80_Return result;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            result.field_0 = 0;
            return result;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                       static_cast<Unk_239a418_Type*>(Unk_27f0388::Unk_GetType())) &&
            reinterpret_cast<Unk_dcaa80_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_390 ==
                0x776775717ea4468b) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_dcaa80_S1* p5 =
        reinterpret_cast<Unk_dcaa80_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_608;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_dcaa80_S3*>(&p5->field_48)->vf2();
    }
    Unk_dcaa80_S4* p6 = reinterpret_cast<Unk_dcaa80_S4*>(&p5->field_50);
    void* r1 = p6->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23eff10::Unk_GetType())) {
        result.field_0 = 0;
    } else {
        result.field_0 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p6) - 0x50);
        reinterpret_cast<void (*)(u64)>(
            reinterpret_cast<Unk_dcaa80_S6*>(reinterpret_cast<u8*>(p6) - 0x50)->field_48->field_10)(
            reinterpret_cast<u64>(reinterpret_cast<u8*>(p6) - 0x50) + 0x48);
    }
    if (p5 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_dcaa80_S3*>(&p5->field_48)->vf3();
    return result;
}

// 0x7100dcc490
Unk_239a418_Ref<Unk_239a418_Handle> Unk_dcc490(void* a0) {
    Unk_23f0738* r0 =
        Unk_New().Create<Unk_23f0738>(static_cast<Unk_239a418_Allocator*>(Unk_24ba560->field_68));
    return Unk_e9db40_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r0)));
}

// 0x7100dd2c30
void Unk_dd2c30(void* a0) {
    Unk_dd2c30_Self* self = static_cast<Unk_dd2c30_Self*>(a0);
    Unk_dd2c30_Self_20* p0 = self->field_20;
    if (p0 != nullptr) {
        Unk_e3e380(p0);
        Unk_dd2c30_Self_20_60* p1 = self->field_20->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_dd2c30_Self_20_60_48*>(&p1->field_48)->vf2();
        }
        p1->field_140 = self->field_28;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_dd2c30_Self_20_60_48*>(&p1->field_48)->vf3();
        }
        Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_60_610* p3 = p2->field_60->field_610;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p3->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        {
            Unk_239a418_Ref<Unk_dd2c30_Self_20> l0((self->field_20));
            Unk_e40260(p3, &l0);
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p3->field_48)->vf3();
        }
        Unk_dd2c30_Self_20* p4 = self->field_20;
        self->field_20 = nullptr;
        if (p4 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_dd2c30_Self_20_48*>(&p4->field_48)->vf3();
        return;
    }
    self->field_20 = nullptr;
}

// 0x7100dd3d70
void Unk_dd3d70(void* a0) {
    Unk_dd3d70_Self* self = static_cast<Unk_dd3d70_Self*>(a0);
    if (self->field_dc == 0) {
        return;
    }
    u32 v0 = self->field_60;
    if (v0 == 1) {
        Unk_dd46b0(self);
    } else {
        if (v0 == 2) {
            ++self->field_c8;
        }
    }
    float32x4_t v1 = self->field_b0;
    Unk_dd3d70_Self_70* p0 = self->field_70;
    float32x4_t r0 =
        Unk_972c70(vgetq_lane_f32(v1, 1), vgetq_lane_f32(v1, 0), vgetq_lane_f32(v1, 2));
    p0->field_c0 = 1;
    p0->field_a0 = r0;
    f32 v2 = self->field_c0;
    float32x4_t v3 = self->field_90;
    p0->field_c0 = 1;
    p0->field_b0 = p0->field_b0 + v3 * vdupq_n_f32(v2);
    u32 v4 = self->field_e0;
    u32 v5;
    if (static_cast<s32>(v4) < 0) {
        if (Unk_d45ab0(reinterpret_cast<u64>(self->field_70))) {
            self->field_e0 = 0;
            v5 = 0;
        } else {
            u32 v6 = self->field_e0;
            if (static_cast<s32>(v6) < 0) {
                return;
            }
            v5 = v6;
        }
    } else {
        v5 = v4;
    }
    self->field_e0 = v5 + 1;
}

// 0x7100ddadc0
void Unk_ddadc0(void* a0) {
    Unk_ddadc0_Self* self = static_cast<Unk_ddadc0_Self*>(a0);
    Unk_ddadc0_Self_350* p0 = self->field_350;
    Unk_ddadc0_Self_350_80* p2;
    if (p0 != nullptr) {
        Unk_ddadc0_Self_350_80* p1 = p0->field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddadc0_Self_350_80_48*>(&p2->field_48)->vf2();
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23991b0* r0 = Unk_LockAs<Unk_23991b0>(p2).Release();
            r0->field_60 = false;
            if (r0 != nullptr) {
                reinterpret_cast<Unk_23991b0_Object_48*>(&r0->field_48)->vf3();
            }
        }
        self->field_558 = false;
        reinterpret_cast<Unk_ddadc0_Self_350_80_48*>(&p2->field_48)->vf3();
    } else {
        self->field_558 = false;
    }
    u64 v0 = self->field_210;
    void* p3 = self->field_208;
    u64 v1 = v0 - reinterpret_cast<u64>(p3);
    if ((v1 & 0x7fffffff8) != 0) {
        u64 v2 = 0;
        s64 v3 = v1;
        void* p4 = p3;
        u64 v4 = v0;
        do {
            void* p7;
            u64 v6;
            if (static_cast<u64>(v3 >> 3) > v2) {
                Unk_ddadc0_S0* p5 = reinterpret_cast<Unk_ddadc0_S0*>(static_cast<u64*>(p4)[v2]);
                if (p5 != nullptr) {
                    p5->field_69 = 1 != 0;
                    u64 v5 = self->field_210;
                    void* p6 = self->field_208;
                    p7 = p6;
                    v6 = v5;
                } else {
                    p7 = p4;
                    v6 = v4;
                }
            } else {
                p7 = p4;
                v6 = v4;
            }
            u64 v7 = v6 - reinterpret_cast<u64>(p7);
            v2 = v2 + 1;
            v3 = v7;
            p4 = p7;
            v4 = v6;
        } while (v2 < static_cast<u64>(static_cast<u32>(static_cast<u64>(v3) >> 3)));
    }
    Unk_ddadc0_Local60 l0 = (&Unk_23f0808)->Unk_5cfad0();
    self->vf54(&l0);
    Unk_ddadc0_Local60_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_ddadc0_Local60_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_581 = 1;
    self->field_584 = 0;
}

// 0x7100ddce70
void Unk_ddce70(void* a0) {
    Unk_ddce70_Self* self = static_cast<Unk_ddce70_Self*>(a0);
    f32 v0 = self->field_578->field_c;
    u64 l0;
    l0 = 0x259713afb4e2fd5d;
    Unk_ddce70_Local60 l1;
    *reinterpret_cast<float32x4_t*>(&l1) =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
    Unk_c6d3c0(self, &l0, &l1);
    l1.field_0 = 0x259713afb4e2fd5d;
    Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l1), false, false,
               false);
    Unk_ddce70_Self_350* p0 = self->field_350;
    Unk_ddce70_Self_350_80* p2;
    if (p0 != nullptr) {
        Unk_ddce70_Self_350_80* p1 = p0->field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddce70_Self_350_80_48*>(&p2->field_48)->vf2();
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23991b0* r0 = Unk_LockAs<Unk_23991b0>(p2).Release();
            r0->field_60 = false;
            if (r0 != nullptr) {
                reinterpret_cast<Unk_23991b0_Object_48*>(&r0->field_48)->vf3();
            }
        }
        self->field_558 = false;
        reinterpret_cast<Unk_ddce70_Self_350_80_48*>(&p2->field_48)->vf3();
    } else {
        self->field_558 = false;
    }
    u64 v1 = self->field_210;
    void* p3 = self->field_208;
    u64 v2 = v1 - reinterpret_cast<u64>(p3);
    if ((v2 & 0x7fffffff8) != 0) {
        u64 v3 = 0;
        s64 v4 = v2;
        void* p4 = p3;
        u64 v5 = v1;
        do {
            void* p7;
            u64 v7;
            if (static_cast<u64>(v4 >> 3) > v3) {
                Unk_ddce70_S0* p5 = reinterpret_cast<Unk_ddce70_S0*>(static_cast<u64*>(p4)[v3]);
                if (p5 != nullptr) {
                    p5->field_69 = 1 != 0;
                    u64 v6 = self->field_210;
                    void* p6 = self->field_208;
                    p7 = p6;
                    v7 = v6;
                } else {
                    p7 = p4;
                    v7 = v5;
                }
            } else {
                p7 = p4;
                v7 = v5;
            }
            u64 v8 = v7 - reinterpret_cast<u64>(p7);
            v3 = v3 + 1;
            v4 = v8;
            p4 = p7;
            v5 = v7;
        } while (v3 < static_cast<u64>(static_cast<u32>(static_cast<u64>(v4) >> 3)));
    }
    self->field_238 = false;
}

// 0x7100ddd300
void Unk_ddd300(void* a0, bool a1) {
    Unk_ddd300_Self* self = static_cast<Unk_ddd300_Self*>(a0);
    f32 v0 = self->field_578->field_14;
    float32x4_t v1 =
        vsetq_lane_f32(v0, vsetq_lane_f32(v0, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1), 2);
    u64 l0;
    l0 = 0xf4445540341f74ef;
    Unk_ddd300_Local60 l1;
    *reinterpret_cast<float32x4_t*>(&l1) = v1;
    Unk_c6d3c0(self, &l0, &l1);
    l1.field_0 = 0xf4445540341f74ef;
    Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l1), false, false,
               false);
    if (a1 & 1) {
        l0 = 0x771ab7df186f0b68;
        *reinterpret_cast<float32x4_t*>(&l1) = v1;
        Unk_c6d3c0(self, &l0, &l1);
        l1.field_0 = 0x771ab7df186f0b68;
        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), *reinterpret_cast<u64*>(&l1), false, false,
                   false);
    }
    Unk_ddd300_Self_350* p0 = self->field_350;
    Unk_ddd300_Self_350_80* p2;
    if (p0 != nullptr) {
        Unk_ddd300_Self_350_80* p1 = p0->field_80;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ddd300_Self_350_80_48*>(&p2->field_48)->vf2();
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_23991b0* r0 = Unk_LockAs<Unk_23991b0>(p2).Release();
            r0->field_60 = false;
            if (r0 != nullptr) {
                reinterpret_cast<Unk_23991b0_Object_48*>(&r0->field_48)->vf3();
            }
        }
        self->field_558 = false;
        reinterpret_cast<Unk_ddd300_Self_350_80_48*>(&p2->field_48)->vf3();
    } else {
        self->field_558 = false;
    }
    u64 v2 = self->field_210;
    void* p3 = self->field_208;
    u64 v3 = v2 - reinterpret_cast<u64>(p3);
    if ((v3 & 0x7fffffff8) != 0) {
        u64 v4 = 0;
        s64 v5 = v3;
        void* p4 = p3;
        u64 v6 = v2;
        do {
            void* p7;
            u64 v8;
            if (static_cast<u64>(v5 >> 3) > v4) {
                Unk_ddd300_S0* p5 = reinterpret_cast<Unk_ddd300_S0*>(static_cast<u64*>(p4)[v4]);
                if (p5 != nullptr) {
                    p5->field_69 = 1 != 0;
                    u64 v7 = self->field_210;
                    void* p6 = self->field_208;
                    p7 = p6;
                    v8 = v7;
                } else {
                    p7 = p4;
                    v8 = v6;
                }
            } else {
                p7 = p4;
                v8 = v6;
            }
            u64 v9 = v8 - reinterpret_cast<u64>(p7);
            v4 = v4 + 1;
            v5 = v9;
            p4 = p7;
            v6 = v8;
        } while (v4 < static_cast<u64>(static_cast<u32>(static_cast<u64>(v5) >> 3)));
    }
    self->field_238 = false;
}
