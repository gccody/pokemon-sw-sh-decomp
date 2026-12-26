// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_cca0a0;
struct Unk_cdcb10;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_cbe940_Return_0;
struct Unk_cbe940_Return {
    Unk_cbe940_Return() {}
    Unk_cbe940_Return(const Unk_cbe940_Return&);
    Unk_cbe940_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cbe940_Return, field_0, 0x0);
struct Unk_cbe940_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cbe940_Local48 {
    Unk_cbe940_Local48() {}
    Unk_cbe940_Local48(const Unk_cbe940_Local48&);
    Unk_cbe940_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cbe940_Local48, field_0, 0x0);
struct Unk_cbe940_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cbe940_Return_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e3bf8;
struct Unk_cc0970_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e3bf8* vf2(u64, u64);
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
struct Unk_23e3bf8 {
    Unk_23e3bf8(void*, void*, void*);
    u64 _0[0x1];
    Unk_cc0970_Self_48* field_8;
    Unk_23e3bf8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_20, 0x20);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_cc0970_Self {
    u64 _0[0x9];
    Unk_cc0970_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc0970_Self, field_c8, 0xc8);
struct Unk_cc6cf0_Result1;
struct Unk_cc6cf0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cc6cf0_Result1* vf2(u64, u64);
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
struct Unk_cc6cf0_Result1 {
    u64 _0[0x1];
    Unk_cc6cf0_Self_48* field_8;
    Unk_cc6cf0_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Result1, field_20, 0x20);
struct Unk_cc6cf0_Self {
    u64 _0[0x9];
    Unk_cc6cf0_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc6cf0_Self, field_c8, 0xc8);
struct Unk_23e44b8;
struct Unk_cc6e80_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e44b8* vf2(u64, u64);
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
struct Unk_23e44b8 {
    Unk_23e44b8(void*, void*, void*);
    u64 _0[0x1];
    Unk_cc6e80_Self_48* field_8;
    Unk_23e44b8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_20, 0x20);
struct Unk_cc6e80_Self {
    u64 _0[0x9];
    Unk_cc6e80_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc6e80_Self, field_c8, 0xc8);
struct Unk_23e4008;
struct Unk_cc7010_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e4008* vf2(u64, u64);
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
class Unk_239a418_Allocator;
struct Unk_ccb8c0_Field78;
struct Unk_Table;
struct Unk_23e4008 {
    Unk_23e4008(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u64 _0[0x1];
    Unk_cc7010_Self_48* field_8;
    Unk_23e4008* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_20, 0x20);
struct Unk_cc7010_Self {
    u64 _0[0x9];
    Unk_cc7010_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc7010_Self, field_c8, 0xc8);
struct Unk_23e7b38;
struct Unk_cc71a0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e7b38* vf2(u64, u64);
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
struct Unk_23e7b38 {
    Unk_23e7b38(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u64 _0[0x1];
    Unk_cc71a0_Self_48* field_8;
    Unk_23e7b38* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_20, 0x20);
struct Unk_cc71a0_Self {
    u64 _0[0x9];
    Unk_cc71a0_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc71a0_Self, field_c8, 0xc8);
struct Unk_23ea168;
struct Unk_cc7680_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23ea168* vf2(u64, u64);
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
struct Unk_23ea168 {
    Unk_23ea168(void*, void*, void*);
    u64 _0[0x1];
    Unk_cc7680_Self_48* field_8;
    Unk_23ea168* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23ea168, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ea168, field_20, 0x20);
struct Unk_cc7680_Self {
    u64 _0[0x9];
    Unk_cc7680_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Self, field_c8, 0xc8);
struct Unk_cc9c00_Return_18;
struct Unk_cc9c00_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_cc9c00_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9c00_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Return, field_18, 0x18);
struct Unk_cc9c00_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cc9c00_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_cc9c00_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cc9c00_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc9c00_Self_18, field_80, 0x80);
struct Unk_cc9c00_Self {
    u64 _0[0x3];
    Unk_cc9c00_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9c00_Self, field_18, 0x18);
struct Unk_cc9c00_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9c00_Return_18, field_48, 0x48);
struct Unk_cc9dd0_Return_18;
struct Unk_cc9dd0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_cc9dd0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Return, field_18, 0x18);
struct Unk_cc9dd0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cc9dd0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_cc9dd0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Self_18, field_80, 0x80);
struct Unk_cc9dd0_Self {
    u64 _0[0x3];
    Unk_cc9dd0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Self, field_18, 0x18);
struct Unk_cc9dd0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9dd0_Return_18, field_48, 0x48);
struct Unk_cc9fa0_Return_18;
struct Unk_cc9fa0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_cc9fa0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Return, field_18, 0x18);
struct Unk_cc9fa0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cc9fa0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_cc9fa0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Self_18, field_80, 0x80);
struct Unk_cc9fa0_Self {
    u64 _0[0x3];
    Unk_cc9fa0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Self, field_18, 0x18);
struct Unk_cc9fa0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9fa0_Return_18, field_48, 0x48);
struct Unk_cca2b0_Result1;
struct Unk_cca2b0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cca2b0_Result1* vf2(u64, u64);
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
struct Unk_cca2b0_Result1 {
    u64 _0[0x1];
    Unk_cca2b0_Self_48* field_8;
    Unk_cca2b0_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_cca2b0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Result1, field_20, 0x20);
struct Unk_cca2b0_Self {
    u64 _0[0x9];
    Unk_cca2b0_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cca2b0_Self, field_c8, 0xc8);
struct Unk_cca7c0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_cca7c0_Arg1_0;
struct Unk_cca7c0_Self {
    Unk_cca7c0_Self_0* field_0;
    u8 _8[0x38];
    Unk_cca7c0_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cca7c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cca7c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cca7c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cca7c0_Self, field_50, 0x50);
struct Unk_cca7c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cca7c0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cca7c0_Arg1_0, field_48, 0x48);
struct Unk_23e9640;
struct Unk_cdbea0_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e9640* vf2(u64, u64);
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
struct Unk_23e9640 {
    Unk_23e9640(void*, void*, void*);
    u64 _0[0x1];
    Unk_cdbea0_Self_48* field_8;
    Unk_23e9640* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e9640, field_20, 0x20);
struct Unk_cdbea0_Self {
    u64 _0[0x9];
    Unk_cdbea0_Self_48* field_48;
    u8 _50[0x28];
    u8 field_78[0x38];
    u8 field_b0[0x8];
    void** field_b8;
    void** field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cdbea0_Self, field_c8, 0xc8);
struct Unk_cdc4d0_Return_18;
struct Unk_cdc4d0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_cdc4d0_Return_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Return, field_18, 0x18);
struct Unk_cdc4d0_Return_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cdc4d0_Self_18 {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_cdc4d0_Return_18* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Self_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Self_18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Self_18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Self_18, field_80, 0x80);
struct Unk_cdc4d0_Self {
    u64 _0[0x3];
    Unk_cdc4d0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Self, field_18, 0x18);
struct Unk_cdc4d0_Return_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cdc4d0_Return_18, field_48, 0x48);
struct Unk_cdccd0_Arg2_0 {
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
    virtual bool vf47(u64, u64);
    u8 _8[0x3a0];
    u8 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_cdccd0_Arg2_0, field_3a8, 0x3a8);
template <>
struct std::__1::vector<Unk_cdcb10*, Unk_2771620_Allocator<Unk_cdcb10*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_cdccd0_Self_0 {
    u64 _0[0x29];
    u8 field_148[0x8];
    Unk_cdccd0_Arg2_0** field_150;
    Unk_cdccd0_Arg2_0** field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self_0, field_160, 0x160);
struct Unk_cdccd0_Self {
    Unk_cdccd0_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdccd0_Self, field_10, 0x10);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_cbe940_Local48 Unk_5cff50(Unk_236d838*, const char*);
Unk_cbe940_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_d526a0(void*, void*, void*, void*);
void Unk_d5f470(void*, void*, void*, void*);

// 0x7100cbe940
Unk_cbe940_Return Unk_cbe940(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_cbe940_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    u8 v0 = *p0;
    result.field_0 = nullptr;
    if (v0 != 0) {
        Unk_cbe940_Local48 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_cbe940_Return_0* r2 = Unk_5e6770();
    if (r2 != nullptr) {
        reinterpret_cast<Unk_cbe940_Return_0_48*>(&r2->field_48)->vf2();
        result.field_0 = r2;
        return result;
    }
    result.field_0 = r2;
    return result;
}

// 0x7100cc0970
Unk_23e3bf8* Unk_cc0970(void* a0, void* a1) {
    Unk_cc0970_Self* self = static_cast<Unk_cc0970_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc0970_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23e3bf8* r1 = p0->vf2(0x4a0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc0970_Self_48* p2 = self->field_48;
    new (r1) Unk_23e3bf8(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x4a0;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23e3bf8>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc6cf0
Unk_cc6cf0_Result1* Unk_cc6cf0(void* a0, void* a1) {
    Unk_cc6cf0_Self* self = static_cast<Unk_cc6cf0_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc6cf0_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_cc6cf0_Result1* r1 = p0->vf2(0x590, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc6cf0_Self_48* p2 = self->field_48;
    Unk_d526a0(r1, p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x590;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_cc6cf0_Result1>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc6e80
Unk_23e44b8* Unk_cc6e80(void* a0, void* a1) {
    Unk_cc6e80_Self* self = static_cast<Unk_cc6e80_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc6e80_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23e44b8* r1 = p0->vf2(0x640, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc6e80_Self_48* p2 = self->field_48;
    new (r1) Unk_23e44b8(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x640;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23e44b8>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc7010
Unk_23e4008* Unk_cc7010(void* a0, void* a1) {
    Unk_cc7010_Self* self = static_cast<Unk_cc7010_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc7010_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23e4008* r1 = p0->vf2(0x610, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc7010_Self_48* p2 = self->field_48;
    new (r1)
        Unk_23e4008(reinterpret_cast<Unk_239a418_Allocator*>(p2),
                    reinterpret_cast<Unk_ccb8c0_Field78&>(*p1), static_cast<const Unk_Table*>(a1));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x610;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23e4008>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc71a0
Unk_23e7b38* Unk_cc71a0(void* a0, void* a1) {
    Unk_cc71a0_Self* self = static_cast<Unk_cc71a0_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc71a0_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23e7b38* r1 = p0->vf2(0x5a0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc71a0_Self_48* p2 = self->field_48;
    new (r1)
        Unk_23e7b38(reinterpret_cast<Unk_239a418_Allocator*>(p2),
                    reinterpret_cast<Unk_ccb8c0_Field78&>(*p1), static_cast<const Unk_Table*>(a1));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x5a0;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23e7b38>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc7680
Unk_23ea168* Unk_cc7680(void* a0, void* a1) {
    Unk_cc7680_Self* self = static_cast<Unk_cc7680_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cc7680_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23ea168* r1 = p0->vf2(0x800, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cc7680_Self_48* p2 = self->field_48;
    new (r1) Unk_23ea168(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x800;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23ea168>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cc9c00
Unk_cc9c00_Return Unk_cc9c00(void* a0) {
    Unk_cc9c00_Self* self = static_cast<Unk_cc9c00_Self*>(a0);
    Unk_cc9c00_Return result;
    Unk_cc9c00_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_cc9c00_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_cc9c00_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100cc9dd0
Unk_cc9dd0_Return Unk_cc9dd0(void* a0) {
    Unk_cc9dd0_Self* self = static_cast<Unk_cc9dd0_Self*>(a0);
    Unk_cc9dd0_Return result;
    Unk_cc9dd0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_cc9dd0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_cc9dd0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100cc9fa0
Unk_cc9fa0_Return Unk_cc9fa0(void* a0) {
    Unk_cc9fa0_Self* self = static_cast<Unk_cc9fa0_Self*>(a0);
    Unk_cc9fa0_Return result;
    Unk_cc9fa0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_cc9fa0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_cc9fa0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100cca2b0
Unk_cca2b0_Result1* Unk_cca2b0(void* a0, void* a1) {
    Unk_cca2b0_Self* self = static_cast<Unk_cca2b0_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cca2b0_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_cca2b0_Result1* r1 = p0->vf2(0x670, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cca2b0_Self_48* p2 = self->field_48;
    Unk_d5f470(r1, p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x670;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_cca2b0_Result1>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cca7c0
void Unk_cca7c0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_cca7c0_Self* self = static_cast<Unk_cca7c0_Self*>(a0);
    Unk_cca7c0_Arg1_0** p1_ = static_cast<Unk_cca7c0_Arg1_0**>(a1);
    Unk_cca7c0_Arg1_0** p3_ = static_cast<Unk_cca7c0_Arg1_0**>(a3);
    Unk_cca7c0_Arg1_0** p5_ = static_cast<Unk_cca7c0_Arg1_0**>(a5);
    Unk_cca7c0_Arg1_0** p0 = self->field_40;
    Unk_cca7c0_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_cca7c0_Arg1_0** p1 = p1_;
        Unk_cca7c0_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_cca7c0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_cca7c0_Arg1_0* p4 = *p2;
            Unk_cca7c0_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_cca7c0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_cca7c0_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_cca7c0_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_cca7c0_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_cca7c0_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_cca7c0_Arg1_0** p16;
        Unk_cca7c0_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_cca7c0_Arg1_0** p11 = p3_;
            Unk_cca7c0_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_cca7c0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_cca7c0_Arg1_0* p14 = *p11;
                Unk_cca7c0_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_cca7c0_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_cca7c0_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_cca7c0_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100cdbea0
Unk_23e9640* Unk_cdbea0(void* a0, void* a1) {
    Unk_cdbea0_Self* self = static_cast<Unk_cdbea0_Self*>(a0);
    if (a1 == nullptr) {
        return nullptr;
    }
    Unk_cdbea0_Self_48* p0 = self->field_48;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r0->field_80;
    r0->field_80 = v2 + 1;
    void* p1 = self->field_78;
    Unk_23e9640* r1 = p0->vf2(0x6a0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    Unk_cdbea0_Self_48* p2 = self->field_48;
    new (r1) Unk_23e9640(p2, p1, a1);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x6a0;
    r1->field_20 = 0x10;
    u64 v3 = r0->field_80;
    r0->field_80 = v3 - 1;
    if (r1 == nullptr) {
        return nullptr;
    }
    {
        Unk_239a418_Ref<void> l0((Unk_239a418_Ref<Unk_23e9640>(r1)));
        void** p3 = self->field_b8;
        void** p4 = self->field_c0;
        if (p3 < p4) {
            u32 v4 = Unk_2771620;
            u64 v5 = self->field_c8;
            Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
            u64 v6 = r2->field_80;
            if (v6 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r2)[v6] = v5;
            u64 v7 = r2->field_80;
            r2->field_80 = v7 + 1;
            void* p5 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p3 = p5;
            u64 v8 = r2->field_80;
            r2->field_80 = v8 - 1;
            void** p6 = self->field_b8;
            self->field_b8 = p6 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_cca0a0>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_cca0a0>>>*>(
                self->field_b0)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_cca0a0>>(
                    static_cast<Unk_239a418_Ref2<Unk_cca0a0>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_cca0a0>*>(&l0)));
        }
    }
    return r1;
}

// 0x7100cdc4d0
Unk_cdc4d0_Return Unk_cdc4d0(void* a0) {
    Unk_cdc4d0_Self* self = static_cast<Unk_cdc4d0_Self*>(a0);
    Unk_cdc4d0_Return result;
    Unk_cdc4d0_Self_18* p0 = self->field_18;
    result.field_0 = p0->field_68;
    result.field_8 = p0->field_70;
    u64 v0 = p0->field_78;
    Unk_cdc4d0_Return_18* p1 = p0->field_80;
    result.field_10 = v0;
    result.field_18 = p1;
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_cdc4d0_Return_18_48*>(&p1->field_48)->vf2();
    return result;
}

// 0x7100cdccd0
void Unk_cdccd0(void* a0, u64 a1, void* a2) {
    Unk_cdccd0_Self* self = static_cast<Unk_cdccd0_Self*>(a0);
    Unk_cdccd0_Arg2_0** p2_ = static_cast<Unk_cdccd0_Arg2_0**>(a2);
    Unk_cdccd0_Arg2_0* p0 = *p2_;
    Unk_cdccd0_Arg2_0* l0;
    l0 = p0;
    u8 v0 = p0->field_3a8;
    if (v0 == 0) {
        return;
    }
    Unk_cdccd0_Self_0* p1 = self->field_0;
    u64 v1 = self->field_8;
    u64 v2 = self->field_10;
    if (!p0->vf47(v1, v2)) {
        return;
    }
    Unk_cdccd0_Arg2_0** p2 = p1->field_150;
    Unk_cdccd0_Arg2_0** p3 = p1->field_158;
    if (p2 != p3) {
        u64 v3 = p1->field_160;
        u32 v4 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
        u64 v5 = r0->field_80;
        if (v5 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v5] = v3;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 + 1;
        Unk_cdccd0_Arg2_0* p4 = l0;
        *p2 = p4;
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        Unk_cdccd0_Arg2_0** p5 = p1->field_150;
        p1->field_150 = p5 + 1;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_cdcb10*, Unk_2771620_Allocator<Unk_cdcb10*>>*>(
        p1->field_148)
        ->__push_back_slow_path<Unk_cdcb10* const&>(*reinterpret_cast<Unk_cdcb10* const*>(&l0));
}
