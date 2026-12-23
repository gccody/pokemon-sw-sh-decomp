// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_ea3d10;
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
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
Unk_239a418_Type* Unk_ce00e0();
struct Unk_d8be40_Arg1_10;
struct Unk_d8be40_Arg1 {
    u64 _0[0x2];
    Unk_d8be40_Arg1_10* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_d8be40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d8be40_Arg1, field_18, 0x18);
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
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d28d20_Result_208_0_50 {
    virtual void* vf0();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba668_Data_0_b8_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d28d20_Result_208_0;
struct Unk_d28d20_Result {
    u64 _0[0x41];
    Unk_d28d20_Result_208_0** field_208;
    Unk_d28d20_Result_208_0** field_210;
    u8 _218[0x400];
    u8 field_618;
};
PKMN_OFFSET_ASSERT(Unk_d28d20_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d28d20_Result, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d28d20_Result, field_618, 0x618);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba668_Data_0_b8_58;
struct Unk_24ba668_Data_0_b8 {
    u64 _0[0xb];
    Unk_24ba668_Data_0_b8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_d8be40_Arg1_10 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_d8be40_Arg1_10, field_630, 0x630);
struct Unk_d28d20_Result_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d28d20_Result_208_0, field_50, 0x50);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba668_Data_0 {
    u64 _0[0x17];
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
struct Unk_24ba668_Data_0_b8_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8_58, field_48, 0x48);
struct Unk_2417b28 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_68, 0x68);
struct Unk_23ea798 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_ce00e0());
        return &type;
    }
};
Unk_d28d20_Result* Unk_d28d20(void*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_135a1a0(Unk_239a418*, u64);
bool Unk_14e0920(void*);
bool Unk_d634d0();
extern Unk_27d6158_Data_0* Unk_27d6158;
extern void* Unk_24ba608;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba668_Data_0* Unk_24ba668;

// 0x7100d8be40
void Unk_d8be40(void*, void* a1) {
    Unk_d8be40_Arg1* p1_ = static_cast<Unk_d8be40_Arg1*>(a1);
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_d28d20_Result* r0;
    bool v0;
    Unk_d28d20_Result* p4;
    void* r1;
    Unk_d28d20_Result_208_0** p5;
    Unk_d28d20_Result_208_0** p6;
    Unk_d28d20_Result_208_0** p7;
    void* r2;
    Unk_24ba5a8_Data_0_90* p8;
    Unk_24ba4e0_Data_0_1b8* p9;
    Unk_24ba668_Data_0_b8_58* p10;
    u32 v1;
    bool r3;
    bool r4;
    u32 v2;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x18) = 0;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 != p2) {
        p3 = p1;
        do {
            r0 = Unk_d28d20((*p3)->field_50);
            if (r0 != nullptr) {
                v0 = (*p3)->vf17();
            } else {
                v0 = true;
            }
            if (!v0) {
                p4 = r0;
                break;
            }
            p4 = nullptr;
            p3 = p3 + 1;
        } while (p2 != p3);
    } else {
        p4 = nullptr;
    }
    r1 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    if (Unk_ea4760(static_cast<const void*>(r1), 0x1002000000000)) {
        p5 = p4->field_208;
        p6 = p4->field_210;
        p7 = p5;
        while (p7 != p6) {
            r2 = reinterpret_cast<Unk_d28d20_Result_208_0_50*>(&(*p7)->field_50)->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_23ea798::Unk_GetType())) {
                goto label0;
            }
            p7 = p7 + 1;
        }
        p1_->field_18 |= 1;
    }
label0:;
    if (Unk_ea4760(static_cast<const void*>(r1), 0x400000000)) {
        p1_->field_18 |= 2;
    }
    if (Unk_ea4760(static_cast<const void*>(r1), 0x8000000000)) {
        p1_->field_18 |= 0x40;
    }
    p8 = Unk_24ba5a8->field_90;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p8->field_48)->vf2();
    }
    p9 = Unk_24ba4e0->field_1b8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p9->field_48)->vf2();
    }
    if (p8 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p8->field_48)->vf3();
    }
    p10 = Unk_24ba668->field_b8->field_58;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p10->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2417b28> l0 =
            p10 != nullptr ? Unk_Lock<Unk_2417b28>(reinterpret_cast<Unk_239a418_Handle*>(p10))
                           : Unk_239a418_Ref<Unk_2417b28>();
        v1 = l0.m_ptr->field_68 == 0;
    }
    r3 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p9), 0x11f4e1cbde0eef6f);
    r4 = Unk_14e0920(Unk_Get(p1_->field_10->field_630));
    v2 = r4;
    if (v1 != 0 && r3 && v2 != 0 && Unk_ea4760(static_cast<const void*>(r1), 0x800000000) &&
        Unk_d634d0()) {
        p1_->field_18 |= 0x20;
    }
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba668_Data_0_b8_58_48*>(&p10->field_48)->vf3();
    }
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p9->field_48)->vf3();
    }
    if (p4->field_618 == 0) {
        return;
    }
    p1_->field_18 |= 8;
}
