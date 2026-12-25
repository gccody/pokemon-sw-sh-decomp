// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23dcb30;
struct Unk_619060_0;
struct Unk_c687b0;
struct Unk_ed34f0;
struct Unk_ed3ae0;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c545c0_Self_a0 {
    u64 _0[0x1fe];
    u8 field_ff0[0xff0];
    u8 field_1fe0[0xff0];
    u8 field_2fd0[0xff0];
    u8 field_3fc0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c545c0_Self_a0, field_ff0, 0xff0);
PKMN_OFFSET_ASSERT(Unk_c545c0_Self_a0, field_1fe0, 0x1fe0);
PKMN_OFFSET_ASSERT(Unk_c545c0_Self_a0, field_2fd0, 0x2fd0);
PKMN_OFFSET_ASSERT(Unk_c545c0_Self_a0, field_3fc0, 0x3fc0);
struct Unk_c545c0_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c545c0_Self, field_a0, 0xa0);
struct Unk_c54640_Self_a0 {
    u64 _0[0x1fe];
    u8 field_ff0[0xff0];
    u8 field_1fe0[0xff0];
    u8 field_2fd0[0xff0];
    u8 field_3fc0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c54640_Self_a0, field_ff0, 0xff0);
PKMN_OFFSET_ASSERT(Unk_c54640_Self_a0, field_1fe0, 0x1fe0);
PKMN_OFFSET_ASSERT(Unk_c54640_Self_a0, field_2fd0, 0x2fd0);
PKMN_OFFSET_ASSERT(Unk_c54640_Self_a0, field_3fc0, 0x3fc0);
struct Unk_c54640_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c54640_Self, field_a0, 0xa0);
struct Unk_c54770_Self_60;
struct Unk_c54770_Self_68;
struct Unk_c54770_Self_70;
struct Unk_c54770_Self {
    u64 _0[0xc];
    Unk_c54770_Self_60* field_60;
    Unk_c54770_Self_68* field_68;
    Unk_c54770_Self_70* field_70;
    u8 _78[0xac98];
    u64 field_ad10;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c54770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c54770_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c54770_Self, field_ad10, 0xad10);
struct Unk_c54770_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c54770_Local28_0;
struct Unk_c54770_Local28 {
    Unk_c54770_Local28() {}
    Unk_c54770_Local28(const Unk_c54770_Local28&);
    Unk_c54770_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Local28, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c54770_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c54770_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c54770_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c54770_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_c54770_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Self_60, field_48, 0x48);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_c54770_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Local28_0, field_48, 0x48);
struct Unk_c54770_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Local38_0, field_48, 0x48);
struct Unk_c54770_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Self_68, field_48, 0x48);
struct Unk_c54770_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c54770_Self_70, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_c5b060_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c5b060_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c5b060_Arg1, field_10, 0x10);
struct Unk_c633a0_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c633a0_Self_2b8_80_60 {
    virtual void* vf0();
};
struct Unk_c633a0_Self_2b8;
struct Unk_c633a0_Self {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x1f7];
    Unk_c633a0_Self_2b8* field_2b8;
    u8 _2c0[0x40];
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self, field_308, 0x308);
struct Unk_c633a0_Self_2b8_80;
struct Unk_c633a0_Self_2b8 {
    u64 _0[0x10];
    Unk_c633a0_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c633a0_Self_2b8, field_80, 0x80);
struct Unk_c633a0_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c633a0_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c633a0_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c633a0_Self_2b8_80, field_60, 0x60);
struct Unk_c633a0_S0 {
    u64 _0[0x2c];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_c633a0_S0, field_160, 0x160);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c64330_Self_208_0;
struct Unk_c64330_Self {
    u64 _0[0x41];
    Unk_c64330_Self_208_0** field_208;
    Unk_c64330_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_c64330_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c64330_Self, field_210, 0x210);
struct Unk_c64330_Self_208_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c64330_Self_208_0, field_50, 0x50);
struct Unk_c66120_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_c66120_Self_b0_0 {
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
PKMN_OFFSET_ASSERT(Unk_c66120_Self_b0_0, field_50, 0x50);
struct Unk_c66120_Self {
    u64 _0[0x16];
    Unk_c66120_Self_b0_0** field_b0;
    Unk_c66120_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c66120_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c66120_Self, field_b8, 0xb8);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dd2b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_c67210_Self_b0_0 {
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
    virtual bool vf12();
};
struct Unk_c67210_Self {
    u64 _0[0x16];
    Unk_c67210_Self_b0_0** field_b0;
    Unk_c67210_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_c67210_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67210_Self, field_b8, 0xb8);
struct Unk_c67280_Local78_0;
struct Unk_c67280_Local70_18;
template <>
struct std::__1::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    Unk_c67280_Local78_0** field_0;
    Unk_c67280_Local78_0** field_8;
    Unk_c67280_Local78_0** field_10;
    Unk_c67280_Local70_18* field_18;
    u64 field_20;
    u32 field_28;
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c67280_Local78_0 {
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
    virtual bool vf12();
    virtual bool vf13(u64,
                      const Unk_239a418_Ref<void>&,
                      const Unk_239a418_Ref<void>&,
                      const Unk_239a418_Ref<void>&,
                      u64,
                      u64);
    virtual bool vf14();
    virtual bool vf15();
    virtual void vf16();
    virtual bool vf17();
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
    virtual void vf37(u32);
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual bool vf43();
};
struct Unk_c67280_Local70_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27e06c8_Data_0 {
    u64 _0[0x15];
    Unk_c67280_Local70_18* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_a8, 0xa8);
struct Unk_c67280_Self {
    u32 _0[0x11];
    u8 field_44;
    u8 _45[0xb];
    u64 field_50;
    u8 _58[0x30];
    u64 field_88;
    u64 field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
    Unk_c67280_Local78_0** field_b0;
    Unk_c67280_Local78_0** field_b8;
    u8 _c0[0x58];
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c67280_Self, field_118, 0x118);
struct Unk_c67590_Self_e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9();
};
struct Unk_c67590_Self_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    u8 _8[0x1e8];
    u64 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_c67590_Self_b0_0, field_1f0, 0x1f0);
struct Unk_c67590_Self {
    u64 _0[0x16];
    Unk_c67590_Self_b0_0** field_b0;
    Unk_c67590_Self_b0_0** field_b8;
    u8 _c0[0x20];
    Unk_c67590_Self_e0_0** field_e0;
    Unk_c67590_Self_e0_0** field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c67590_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c67590_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c67590_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c67590_Self, field_e8, 0xe8);
struct Unk_c68610_Self_e0_0 {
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
};
struct Unk_c68610_Self {
    u64 _0[0x1c];
    Unk_c68610_Self_e0_0** field_e0;
    Unk_c68610_Self_e0_0** field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c68610_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c68610_Self, field_e8, 0xe8);
bool Unk_c556e0(void*);
void Unk_c557e0(void*);
Unk_c54770_Local28 Unk_ee72b0(const Unk_ee72b0_Owner*);
void Unk_ed34f0_call(const Unk_ed34f0*, bool);
void Unk_ed3550(void*, void*, void*);
void Unk_ed3ae0_call(const Unk_ed3ae0*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27e06c8_Data_0* Unk_27e06c8;
extern u32 Unk_2771620;

// 0x7100c545c0
bool Unk_c545c0(u64 a0, u32 a1) {
    Unk_c545c0_Self_a0* p0 =
        static_cast<s32>(a1) < 2
            ? reinterpret_cast<Unk_c545c0_Self_a0*>(
                  static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(static_cast<s32>(a1)) *
                                                           static_cast<s64>(0x4fb0))) +
                  reinterpret_cast<u64>(reinterpret_cast<Unk_c545c0_Self_a0*>(
                      reinterpret_cast<Unk_c545c0_Self*>(a0)->field_a0)))
            : reinterpret_cast<Unk_c545c0_Self_a0*>(
                  reinterpret_cast<Unk_c545c0_Self*>(a0)->field_a0);
    if (!Unk_c556e0(p0)) {
        return false;
    }
    if (!Unk_c556e0(p0->field_ff0)) {
        return false;
    }
    if (!Unk_c556e0(p0->field_1fe0)) {
        return false;
    }
    if (!Unk_c556e0(p0->field_2fd0)) {
        return false;
    }
    return Unk_c556e0(p0->field_3fc0);
}

// 0x7100c54640
void Unk_c54640(void* a0, u32 a1) {
    Unk_c54640_Self* self = static_cast<Unk_c54640_Self*>(a0);
    Unk_c54640_Self_a0* p0 =
        static_cast<s32>(a1) < 2
            ? reinterpret_cast<Unk_c54640_Self_a0*>(
                  static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(static_cast<s32>(a1)) *
                                                           static_cast<s64>(0x4fb0))) +
                  reinterpret_cast<u64>(reinterpret_cast<Unk_c54640_Self_a0*>(self->field_a0)))
            : reinterpret_cast<Unk_c54640_Self_a0*>(self->field_a0);
    Unk_c557e0(p0);
    Unk_c557e0(p0->field_ff0);
    Unk_c557e0(p0->field_1fe0);
    Unk_c557e0(p0->field_2fd0);
    Unk_c557e0(p0->field_3fc0);
}

// 0x7100c54770
void Unk_c54770(u64 a0) {
    Unk_c54770_Self_60* p0 = reinterpret_cast<Unk_c54770_Self*>(a0)->field_60;
    reinterpret_cast<Unk_c54770_Self*>(a0)->field_60 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c54770_Self_60_48*>(&p0->field_48)->vf3();
    }
    Unk_c54770_Local28 l0;
    Unk_c54770_Local38_0* l2;
    Unk_c54770_Local28_0* l1;
    if (reinterpret_cast<Unk_c54770_Self*>(a0)->field_68 != nullptr) {
        Unk_24ba5a8_Data_0_88* p1 = Unk_24ba5a8->field_88;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf2();
            new (&l0) Unk_c54770_Local28(Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p1)));
            reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf3();
        } else {
            new (&l0) Unk_c54770_Local28(Unk_ee72b0(nullptr));
        }
        Unk_ed34f0_call(
            reinterpret_cast<const Unk_ed34f0*>(reinterpret_cast<Unk_c54770_Self*>(a0)->field_68),
            false);
        Unk_c54770_Self_68* p2 = reinterpret_cast<Unk_c54770_Self*>(a0)->field_68;
        Unk_c54770_Local28_0* p3 = l0.field_0;
        l1 = p3;
        l2 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p3->field_48)->vf2();
        }
        Unk_ed3550(p2, &l2, &l1);
        Unk_c54770_Local28_0* p4 = l1;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p4->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_c54770_Local38_0* p5 = l2;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c54770_Local38_0_48*>(&p5->field_48)->vf3();
            l2 = nullptr;
        }
        Unk_ed3ae0_call(
            reinterpret_cast<const Unk_ed3ae0*>(reinterpret_cast<Unk_c54770_Self*>(a0)->field_68));
        Unk_c54770_Local28_0* p6 = l0.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        Unk_c54770_Self_68* p7 = reinterpret_cast<Unk_c54770_Self*>(a0)->field_68;
        reinterpret_cast<Unk_c54770_Self*>(a0)->field_68 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_c54770_Self_68_48*>(&p7->field_48)->vf3();
        }
    } else {
        reinterpret_cast<Unk_c54770_Self*>(a0)->field_68 = nullptr;
    }
    if (reinterpret_cast<Unk_c54770_Self*>(a0)->field_70 != nullptr) {
        Unk_24ba5a8_Data_0_88* p8 = Unk_24ba5a8->field_88;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p8->field_48)->vf2();
            new (&l0) Unk_c54770_Local28(Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p8)));
            reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p8->field_48)->vf3();
        } else {
            new (&l0) Unk_c54770_Local28(Unk_ee72b0(nullptr));
        }
        Unk_ed34f0_call(
            reinterpret_cast<const Unk_ed34f0*>(reinterpret_cast<Unk_c54770_Self*>(a0)->field_70),
            false);
        Unk_c54770_Self_70* p9 = reinterpret_cast<Unk_c54770_Self*>(a0)->field_70;
        Unk_c54770_Local28_0* p10 = l0.field_0;
        l1 = p10;
        l2 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p10->field_48)->vf2();
        }
        Unk_ed3550(p9, &l2, &l1);
        Unk_c54770_Local28_0* p11 = l1;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p11->field_48)->vf3();
            l1 = nullptr;
        }
        Unk_c54770_Local38_0* p12 = l2;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_c54770_Local38_0_48*>(&p12->field_48)->vf3();
            l2 = nullptr;
        }
        Unk_ed3ae0_call(
            reinterpret_cast<const Unk_ed3ae0*>(reinterpret_cast<Unk_c54770_Self*>(a0)->field_70));
        Unk_c54770_Local28_0* p13 = l0.field_0;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_c54770_Local28_0_48*>(&p13->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        Unk_c54770_Self_70* p14 = reinterpret_cast<Unk_c54770_Self*>(a0)->field_70;
        reinterpret_cast<Unk_c54770_Self*>(a0)->field_70 = nullptr;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_c54770_Self_70_48*>(&p14->field_48)->vf3();
        }
    } else {
        reinterpret_cast<Unk_c54770_Self*>(a0)->field_70 = nullptr;
    }
    reinterpret_cast<Unk_c54770_Self*>(a0)->field_ad10 = 0;
}

// 0x7100c54d00
Unk_d0c0_String Unk_c54d00(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    u64 r1 = strlen(static_cast<const char*>(a1));
    bool* p1 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100c5af60
Unk_d0c0_String Unk_c5af60(void* a0, void* a1, void* a2, void* a3, void* a4) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    u64 r2 = strlen(static_cast<const char*>(a2));
    u64 r3 = strlen(static_cast<const char*>(a3));
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(r0 + r1 + r2 + r3 + strlen(static_cast<const char*>(a4)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a3));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a4));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100c5b060
Unk_d0c0_String Unk_c5b060(void* a0, void* a1, void* a2) {
    Unk_c5b060_Arg1* p1_ = static_cast<Unk_c5b060_Arg1*>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 v0 = p1_->field_10;
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + v0 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100c5b100
Unk_d0c0_String Unk_c5b100(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(*p2_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p2_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7100c633a0
void Unk_c633a0(void* a0) {
    Unk_c633a0_Self* self = static_cast<Unk_c633a0_Self*>(a0);
    Unk_c633a0_Self_2b8* p0 = self->field_2b8;
    if (p0 == nullptr) {
        return;
    }
    Unk_c633a0_Self_2b8_80* p1 = p0->field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c633a0_Self_2b8_80_48*>(&p1->field_48)->vf2();
    Unk_c633a0_Self_2b8_80_60* p2 = p1->field_60;
    Unk_c633a0_S0* p4;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        Unk_239a418_Type* p3 = Unk_2399268::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p3)) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_c633a0_S0*>(reinterpret_cast<u8*>(p2) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_c633a0_Self_2b8_80_48*>(&p1->field_48)->vf3();
    if (p4 == nullptr) {
        return;
    }
    u64 v0 = p4->field_160;
    if (v0 == 0) {
        return;
    }
    u64 v1 = self->field_308;
    u64 v2 = self->field_300;
    self->field_b0 = v2;
    self->field_b8 = v1;
    self->field_c0 = 1;
}

// 0x7100c64330
bool Unk_c64330(void* a0) {
    Unk_c64330_Self* self = static_cast<Unk_c64330_Self*>(a0);
    Unk_c64330_Self_208_0** p0 = self->field_208;
    Unk_c64330_Self_208_0** p1 = self->field_210;
    Unk_c64330_Self_208_0** p2 = p0;
    while (p2 != p1) {
        if (Unk_61a530<Unk_23dcb30>(reinterpret_cast<Unk_239a498*>((*p2)->field_50))) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}

// 0x7100c650c0
void Unk_c650c0(void* a0, void* a1) {
    u8** self = static_cast<u8**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_619060(static_cast<Unk_619060_0*>(*p1_), **self != 0, 0);
}

// 0x7100c66120
u64 Unk_c66120(void* a0, void* a1) {
    Unk_c66120_Self* self = static_cast<Unk_c66120_Self*>(a0);
    Unk_c66120_Self_b0_0** p0 = self->field_b0;
    Unk_c66120_Self_b0_0** p1 = self->field_b8;
    Unk_c66120_Self_b0_0** p2 = p0;
    Unk_c66120_Self_b0_0_50* p3;
    for (;;) {
        if (p2 == p1) {
            return 0;
        }
        p3 = reinterpret_cast<Unk_c66120_Self_b0_0_50*>(&(*p2)->field_50);
        void* r0 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dd2b0::Unk_GetType())) {
            p2 = p2 + 1;
        } else {
            if (!(*p2)->vf17()) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    return reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) - 0x50);
}

// 0x7100c67210
bool Unk_c67210(void* a0) {
    Unk_c67210_Self* self = static_cast<Unk_c67210_Self*>(a0);
    Unk_c67210_Self_b0_0** p0 = self->field_b0;
    Unk_c67210_Self_b0_0** p1 = self->field_b8;
    Unk_c67210_Self_b0_0** p2 = p0;
    while (p2 != p1) {
        if (!(*p2)->vf12()) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}

// 0x7100c67280
void Unk_c67280(void* a0) {
    Unk_c67280_Self* self = static_cast<Unk_c67280_Self*>(a0);
    std::__1::vector<Unk_c687b0*, Unk_2771620_Allocator<Unk_c687b0*>> l0;
    Unk_c67280_Local78_0* l1;
    Unk_c67280_Local70_18* p0;
    Unk_c67280_Local78_0** p1;
    Unk_c67280_Local78_0** p2;
    Unk_c67280_Local78_0** p3;
    Unk_c67280_Local78_0** p4;
    Unk_c67280_Local78_0** p5;
    Unk_c67280_Local78_0** p6;
    Unk_c67280_Local78_0** p7;
    u32 v0;
    Unk_c67280_Local78_0** p8;
    Unk_c67280_Local78_0** p9;
    u32 v1;
    Unk_c67280_Local70_18* p10;
    Unk_17e9010_Result* r0;
    u64 v2;
    Unk_c67280_Local78_0** p11;
    p0 = Unk_27e06c8->field_a8;
    l0.field_8 = nullptr;
    l0.field_10 = nullptr;
    l0.field_0 = nullptr;
    l0.field_18 = p0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    p1 = self->field_b0;
    p2 = self->field_b8;
    if (p1 == p2) {
        return;
    }
    p3 = p1;
    for (;;) {
        if (!(*p3)->vf14()) {
            if ((*p3)->vf12()) {
                if ((*p3)->vf17()) {
                    if (!(*p3)->vf15()) {
                        goto label0;
                    }
                }
                (*p3)->vf42();
                l1 = *p3;
                p4 = l0.field_8;
                if (p4 >= l0.field_10) {
                    (&l0)->__push_back_slow_path<Unk_c687b0*>(
                        static_cast<Unk_c687b0*&&>(*reinterpret_cast<Unk_c687b0**>(&l1)));
                    if (p2 == p3 + 1) {
                    label1:;
                        p5 = l0.field_8;
                        p6 = l0.field_0;
                        if (p6 != p5) {
                            p7 = p6;
                            for (;;) {
                                if (self->field_44 != 0) {
                                    if ((*p7)->vf43()) {
                                    label2:;
                                        if (p5 == p7 + 1) {
                                            break;
                                        }
                                        p7 = p7 + 1;
                                        continue;
                                    }
                                }
                                (*p7)->vf40();
                                if ((*p7)->vf13(self->field_50,
                                                Unk_239a418_Ref<void>(self->field_98),
                                                Unk_239a418_Ref<void>(self->field_a0),
                                                Unk_239a418_Ref<void>(self->field_a8),
                                                self->field_88, self->field_90)) {
                                    v0 = self->field_118;
                                    if (v0 != 7) {
                                        (*p7)->vf37(v0);
                                    }
                                }
                                goto label2;
                            }
                            p8 = l0.field_0;
                            p9 = p8;
                        } else {
                            p9 = p5;
                        }
                        if (p9 == nullptr) {
                            return;
                        }
                        l0.field_8 = p9;
                        l0.field_18->vf3(
                            p9, reinterpret_cast<u64>(l0.field_10) - reinterpret_cast<u64>(p9), 8);
                        return;
                    }
                    p3 = p3 + 1;
                    continue;
                }
                v1 = Unk_2771620;
                p10 = l0.field_18;
                r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
                v2 = r0->field_80;
                if (v2 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p10);
                ++r0->field_80;
                *p4 = l1;
                --r0->field_80;
                p11 = l0.field_8;
                l0.field_8 = p11 + 1;
            }
        }
    label0:;
        if (p2 == p3 + 1) {
            break;
        }
        p3 = p3 + 1;
    }
    goto label1;
}

// 0x7100c67590
bool Unk_c67590(void* a0, void* a1, bool a2, bool a3) {
    Unk_c67590_Self* self = static_cast<Unk_c67590_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c67590_Self_e0_0** p0 = self->field_e0;
    Unk_c67590_Self_e0_0** p1 = self->field_e8;
    u32 v0;
    if (p0 != p1) {
        Unk_c67590_Self_e0_0** p2 = p0;
        do {
            Unk_c67590_Self_e0_0** p3 = p2 + 1;
            if ((*p2)->vf9() == *p1_) {
                v0 = 1;
                return (v0 & 1) != 0;
            }
            p2 = p3;
        } while (p1 != p2);
    }
    Unk_c67590_Self_b0_0** p4 = self->field_b0;
    Unk_c67590_Self_b0_0** p5 = self->field_b8;
    bool v3;
    if (p4 != p5) {
        if (a3 & 1) {
            Unk_c67590_Self_b0_0** p6 = p4;
            bool v1 = true;
            do {
                Unk_c67590_Self_b0_0* p7 = *p6;
                bool v2;
                if (p7->field_1f0 == *p1_) {
                    if (!p7->vf14()) {
                        v0 = 1;
                        return (v0 & 1) != 0;
                    }
                    v2 = false;
                } else {
                    v2 = v1;
                }
                v3 = v2;
                p6 = p6 + 1;
                v1 = v2;
            } while (p5 != p6);
        } else {
            Unk_c67590_Self_b0_0** p8 = p4;
            bool v4 = true;
            do {
                Unk_c67590_Self_b0_0* p9 = *p8;
                bool v5;
                if (p9->field_1f0 == *p1_) {
                    if (!p9->vf9()) {
                        if (!(*p8)->vf14()) {
                            v0 = 1;
                            return (v0 & 1) != 0;
                        }
                        v5 = false;
                    } else {
                        v5 = false;
                    }
                } else {
                    v5 = v4;
                }
                v3 = v5;
                p8 = p8 + 1;
                v4 = v5;
            } while (p5 != p8);
        }
    } else {
        v3 = true;
    }
    v0 = v3 & (a2 ^ 1);
    return (v0 & 1) != 0;
}

// 0x7100c68610
bool Unk_c68610(void* a0) {
    Unk_c68610_Self* self = static_cast<Unk_c68610_Self*>(a0);
    Unk_c68610_Self_e0_0** p0 = self->field_e0;
    Unk_c68610_Self_e0_0** p1 = self->field_e8;
    Unk_c68610_Self_e0_0** p2 = p0;
    while (p2 != p1) {
        if ((*p2)->vf17()) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}
