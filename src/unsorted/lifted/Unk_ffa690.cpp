// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_104e040;
struct Unk_10f79f0;
struct Unk_10f7a10;
struct Unk_17e9010_Result;
struct Unk_2417bd8;
struct Unk_89b480;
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
struct Unk_ffa690_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 field_7c;
    u8 field_7d;
    u8 field_7e;
    u8 field_7f;
};
PKMN_OFFSET_ASSERT(Unk_ffa690_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ffa690_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_ffa690_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_ffa690_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_ffa690_Self, field_7f, 0x7f);
struct Unk_27e0700_Data_0 {
    u64 _0[0x6a];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_350, 0x350);
struct Unk_1005fc0_Local68_0;
struct Unk_1005fc0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1005fc0_Local68_0* vf2(u64, u64);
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
struct Unk_1005fc0_Return_0;
struct Unk_1005fc0_Self;
struct Unk_1005fc0_Local68_0 {
    u64 _0[0x1];
    Unk_1005fc0_Self_20* field_8;
    Unk_1005fc0_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_1005fc0_Return_0* field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1005fc0_Self* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Local68_0, field_88, 0x88);
struct Unk_1005fc0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1005fc0_Self {
    u64 _0[0x4];
    Unk_1005fc0_Self_20* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_1005fc0_Local68_0** field_48;
    Unk_1005fc0_Local68_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1005fc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1005fc0_Self, field_58, 0x58);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_1005fc0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1005fc0_Return {
    Unk_1005fc0_Return() {}
    Unk_1005fc0_Return(const Unk_1005fc0_Return&);
    Unk_1005fc0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1005fc0_Return, field_0, 0x0);
struct Unk_1005fc0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1005fc0_Return_0, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2406c80_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2406c80_Parent(u16, u64);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2406c80_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2406c80_Parent, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_2406c80_Parent, field_68, 0x68);
struct Unk_2406c80 : Unk_2406c80_Parent {
    void vf0();
    Unk_2406c80(u16, u64, Unk_1005fc0_Self*, const bool&);
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1005fc0_Self* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2406c80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2406c80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2406c80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2406c80, field_88, 0x88);
struct Unk_1006520_Local68_0;
struct Unk_1006520_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1006520_Local68_0* vf2(u64, u64);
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
struct Unk_1006520_Return_0;
struct Unk_1006520_Self;
struct Unk_1006520_Local68_0 {
    u64 _0[0x1];
    Unk_1006520_Self_20* field_8;
    Unk_1006520_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_1006520_Return_0* field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1006520_Self* field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1006520_Local68_0, field_88, 0x88);
struct Unk_1006520_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1006520_Self {
    u64 _0[0x4];
    Unk_1006520_Self_20* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_1006520_Local68_0** field_48;
    Unk_1006520_Local68_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1006520_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1006520_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1006520_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1006520_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1006520_Self, field_58, 0x58);
struct Unk_1006520_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1006520_Return {
    Unk_1006520_Return() {}
    Unk_1006520_Return(const Unk_1006520_Return&);
    Unk_1006520_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1006520_Return, field_0, 0x0);
struct Unk_1006520_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1006520_Return_0, field_48, 0x48);
struct Unk_2406d48_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2406d48_Parent(u16, u64);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2406d48_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2406d48_Parent, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_2406d48_Parent, field_68, 0x68);
struct Unk_2406d48 : Unk_2406d48_Parent {
    void vf0();
    Unk_2406d48(u16, u64, Unk_1006520_Self*, const bool&);
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1006520_Self* field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_2406d48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2406d48, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2406d48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2406d48, field_88, 0x88);
struct Unk_1007570_Local68_0;
struct Unk_1007570_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1007570_Local68_0* vf2(u64, u64);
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
struct Unk_1007570_Return_0;
struct Unk_1007570_Self;
struct Unk_1007570_Local68_0 {
    u64 _0[0x1];
    Unk_1007570_Self_20* field_8;
    Unk_1007570_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_1007570_Return_0* field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1007570_Self* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1007570_Local68_0, field_88, 0x88);
struct Unk_1007570_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1007570_Self {
    u64 _0[0x4];
    Unk_1007570_Self_20* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_1007570_Local68_0** field_48;
    Unk_1007570_Local68_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1007570_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1007570_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1007570_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1007570_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1007570_Self, field_58, 0x58);
struct Unk_1007570_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1007570_Return {
    Unk_1007570_Return() {}
    Unk_1007570_Return(const Unk_1007570_Return&);
    Unk_1007570_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1007570_Return, field_0, 0x0);
struct Unk_1007570_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1007570_Return_0, field_48, 0x48);
struct Unk_2406fa0_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2406fa0_Parent(u16, u64);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2406fa0_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2406fa0_Parent, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_2406fa0_Parent, field_68, 0x68);
struct Unk_2406fa0 : Unk_2406fa0_Parent {
    void vf0();
    Unk_2406fa0(u16, u64, Unk_1007570_Self*, const bool&);
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1007570_Self* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2406fa0, field_88, 0x88);
struct Unk_1008080_Local68_0;
struct Unk_1008080_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1008080_Local68_0* vf2(u64, u64);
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
struct Unk_1008080_Return_0;
struct Unk_1008080_Self;
struct Unk_1008080_Local68_0 {
    u64 _0[0x1];
    Unk_1008080_Self_20* field_8;
    Unk_1008080_Local68_0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x8];
    Unk_1008080_Return_0* field_58;
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1008080_Self* field_80;
    u8 field_88[0x918];
    u64 field_9a0;
};
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1008080_Local68_0, field_9a0, 0x9a0);
struct Unk_1008080_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1008080_Self {
    u64 _0[0x4];
    Unk_1008080_Self_20* field_20;
    u8 _28[0x18];
    u8 field_40[0x8];
    Unk_1008080_Local68_0** field_48;
    Unk_1008080_Local68_0** field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1008080_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1008080_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1008080_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1008080_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1008080_Self, field_58, 0x58);
struct Unk_1008080_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1008080_Return {
    Unk_1008080_Return() {}
    Unk_1008080_Return(const Unk_1008080_Return&);
    Unk_1008080_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1008080_Return, field_0, 0x0);
struct Unk_1008080_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1008080_Return_0, field_48, 0x48);
struct Unk_2407130_Parent : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2407130_Parent(u16, u64, Unk_1008080_Self*, const bool&);
    u16 field_60;
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1008080_Self* field_80;
};
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2407130_Parent, field_80, 0x80);
struct Unk_2407130 : Unk_2407130_Parent {
    void vf0();
    Unk_2407130(u16, u64, Unk_1008080_Self*, const bool&);
    u8 field_88[0x918];
    u64 field_9a0;
};
PKMN_OFFSET_ASSERT(Unk_2407130, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2407130, field_9a0, 0x9a0);
u8 Unk_6a0d40();
bool Unk_105c390(u64);
void Unk_104e040_set(Unk_104e040*);
bool Unk_10f67c0(Unk_2417bd8*);
void Unk_10f7a10_set(Unk_10f7a10*);
void Unk_10f79f0_clearField1c8(Unk_10f79f0*);
void Unk_ff96c0(void*);
extern u64 Unk_24ba668;
extern void* Unk_24ba598;
extern void* Unk_27e1870;
extern Unk_27e0700_Data_0* Unk_27e0700;
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_2406c80_Parent::Unk_2406c80_Parent(u16 a1, u64 a2) : Unk_239a418() {
    field_60 = 0;
    field_62 = a1;
    field_68 = a2;
}

inline Unk_2406c80::Unk_2406c80(u16 a1, u64 a2, Unk_1005fc0_Self* self, const bool& v0)
    : Unk_2406c80_Parent(a1, a2) {
    field_70 = v0;
    field_78 = 0;
    field_80 = self;
    field_88 = 0;
}

inline Unk_2406d48_Parent::Unk_2406d48_Parent(u16 a1, u64 a2) : Unk_239a418() {
    field_60 = 0;
    field_62 = a1;
    field_68 = a2;
}

inline Unk_2406d48::Unk_2406d48(u16 a1, u64 a2, Unk_1006520_Self* self, const bool& v0)
    : Unk_2406d48_Parent(a1, a2) {
    field_70 = v0;
    field_78 = 0;
    field_80 = self;
    field_88 = false;
}

inline Unk_2406fa0_Parent::Unk_2406fa0_Parent(u16 a1, u64 a2) : Unk_239a418() {
    field_60 = 0;
    field_62 = a1;
    field_68 = a2;
}

inline Unk_2406fa0::Unk_2406fa0(u16 a1, u64 a2, Unk_1007570_Self* self, const bool& v0)
    : Unk_2406fa0_Parent(a1, a2) {
    field_70 = v0;
    field_78 = 0;
    field_80 = self;
    memset(field_88, 0, 0x30);
}

inline Unk_2407130_Parent::Unk_2407130_Parent(u16 a1,
                                              u64 a2,
                                              Unk_1008080_Self* self,
                                              const bool& v0)
    : Unk_239a418() {
    field_60 = 0;
    field_62 = a1;
    field_68 = a2;
    field_70 = v0;
    field_78 = 0;
    field_80 = self;
}

inline Unk_2407130::Unk_2407130(u16 a1, u64 a2, Unk_1008080_Self* self, const bool& v0)
    : Unk_2407130_Parent(a1, a2, self, v0) {
    field_9a0 = 0;
    memset(field_88, 0, 0x914);
}

// 0x7100ffa690
void Unk_ffa690(void* a0, bool a1) {
    Unk_ffa690_Self* self = static_cast<Unk_ffa690_Self*>(a0);
    bool v0 = a1;
    if (self->field_7c == 0 && a1) {
        if (Unk_6a0d40() == 4 && self->field_78 != 0x10) {
            self->field_78 = 0x10;
        }
        if (!Unk_105c390(Unk_24ba668)) {
            Unk_104e040_set(static_cast<Unk_104e040*>(Unk_24ba598));
        }
        u8 v1 = self->field_7f;
        self->field_7d = v1;
        self->field_7e = v1 ^ 1;
        void* p0 = Unk_27e1870;
        if (p0 != nullptr && Unk_10f67c0(static_cast<Unk_2417bd8*>(p0))) {
            Unk_27e0700_Data_0* p1 = Unk_27e0700;
            if (p1 != nullptr && p1->field_350 != 0) {
                Unk_10f7a10_set(static_cast<Unk_10f7a10*>(p0));
            }
        }
    }
    if (self->field_7c != 0 && !a1) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x7d) = 0x100;
        void* p2 = Unk_27e1870;
        if (p2 != nullptr && Unk_10f67c0(static_cast<Unk_2417bd8*>(p2))) {
            Unk_10f79f0_clearField1c8(static_cast<Unk_10f79f0*>(p2));
        }
    }
    self->field_7c = v0;
    Unk_ff96c0(self);
}

// 0x7101005fc0
Unk_1005fc0_Return Unk_1005fc0(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_1005fc0_Self* self = static_cast<Unk_1005fc0_Self*>(a0);
    Unk_1005fc0_Return result;
    Unk_1005fc0_Self_20* p0 = self->field_20;
    Unk_1005fc0_Local68_0* r0;
    Unk_1005fc0_Local68_0_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        bool v0 = a3;
        r0 = p0->vf2(0x90, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2406c80(a1, a2, self, v0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x90;
        r0->field_20 = 8;
        p1 = reinterpret_cast<Unk_1005fc0_Local68_0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1005fc0_Local68_0> l0(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_1005fc0_Local68_0>&>(r0)));
        Unk_1005fc0_Local68_0** p2 = self->field_48;
        if (p2 >= self->field_50) {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        } else {
            {
                Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_58));
                Unk_1005fc0_Local68_0* p3 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p2 = p3;
            }
            ++self->field_48;
        }
    }
    Unk_1005fc0_Return_0* p4 = r0->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1005fc0_Return_0_48*>(&p4->field_48)->vf2();
    }
    result.field_0 = p4;
    p1->vf3();
    return result;
}

// 0x7101006520
Unk_1006520_Return Unk_1006520(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_1006520_Self* self = static_cast<Unk_1006520_Self*>(a0);
    Unk_1006520_Return result;
    Unk_1006520_Self_20* p0 = self->field_20;
    Unk_1006520_Local68_0* r0;
    Unk_1006520_Local68_0_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        bool v0 = a3;
        r0 = p0->vf2(0x90, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2406d48(a1, a2, self, v0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x90;
        r0->field_20 = 8;
        p1 = reinterpret_cast<Unk_1006520_Local68_0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1006520_Local68_0> l0(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_1006520_Local68_0>&>(r0)));
        Unk_1006520_Local68_0** p2 = self->field_48;
        if (p2 >= self->field_50) {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        } else {
            {
                Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_58));
                Unk_1006520_Local68_0* p3 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p2 = p3;
            }
            ++self->field_48;
        }
    }
    Unk_1006520_Return_0* p4 = r0->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1006520_Return_0_48*>(&p4->field_48)->vf2();
    }
    result.field_0 = p4;
    p1->vf3();
    return result;
}

// 0x7101007570
Unk_1007570_Return Unk_1007570(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_1007570_Self* self = static_cast<Unk_1007570_Self*>(a0);
    Unk_1007570_Return result;
    Unk_1007570_Self_20* p0 = self->field_20;
    Unk_1007570_Local68_0* r0;
    Unk_1007570_Local68_0_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        bool v0 = a3;
        r0 = p0->vf2(0xb8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2406fa0(a1, a2, self, v0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0xb8;
        r0->field_20 = 8;
        p1 = reinterpret_cast<Unk_1007570_Local68_0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1007570_Local68_0> l0(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_1007570_Local68_0>&>(r0)));
        Unk_1007570_Local68_0** p2 = self->field_48;
        if (p2 >= self->field_50) {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        } else {
            {
                Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_58));
                Unk_1007570_Local68_0* p3 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p2 = p3;
            }
            ++self->field_48;
        }
    }
    Unk_1007570_Return_0* p4 = r0->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1007570_Return_0_48*>(&p4->field_48)->vf2();
    }
    result.field_0 = p4;
    p1->vf3();
    return result;
}

// 0x7101008080
Unk_1008080_Return Unk_1008080(void* a0, u16 a1, u64 a2, bool a3) {
    Unk_1008080_Self* self = static_cast<Unk_1008080_Self*>(a0);
    Unk_1008080_Return result;
    Unk_1008080_Self_20* p0 = self->field_20;
    Unk_1008080_Local68_0* r0;
    Unk_1008080_Local68_0_48* p1;
    {
        Unk_2771620_Scope s0(p0);
        bool v0 = a3;
        r0 = p0->vf2(0x9a8, 8);
        if (r0 == nullptr) {
            p0->vf23();
        }
        new (r0) Unk_2407130(a1, a2, self, v0);
        r0->field_8 = p0;
        r0->field_10 = r0;
        r0->field_18 = 0x9a8;
        r0->field_20 = 8;
        p1 = reinterpret_cast<Unk_1008080_Local68_0_48*>(&r0->field_48);
    }
    if (r0 != nullptr) {
        p1->vf2();
    }
    {
        Unk_239a418_Ref<Unk_1008080_Local68_0> l0(
            (reinterpret_cast<const Unk_239a418_Ref<Unk_1008080_Local68_0>&>(r0)));
        Unk_1008080_Local68_0** p2 = self->field_48;
        if (p2 >= self->field_50) {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_89b480>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_89b480>>>*>(
                self->field_40)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_89b480>>(
                    static_cast<Unk_239a418_Ref2<Unk_89b480>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_89b480>*>(&l0)));
        } else {
            {
                Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_58));
                Unk_1008080_Local68_0* p3 = l0.m_ptr;
                l0.m_ptr = nullptr;
                *p2 = p3;
            }
            ++self->field_48;
        }
    }
    Unk_1008080_Return_0* p4 = r0->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1008080_Return_0_48*>(&p4->field_48)->vf2();
    }
    result.field_0 = p4;
    p1->vf3();
    return result;
}
