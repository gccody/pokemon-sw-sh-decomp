// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
struct Unk_ac8f10_Result;
struct Unk_ac8f10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac8f10_Result* vf2(u64, u64);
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
struct Unk_ac8f10_Result {
    u64 _0[0x1];
    Unk_ac8f10_Arg1* field_8;
    Unk_ac8f10_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u64 field_840;
    u8 field_848[0x20];
    u8 field_868;
    u8 _869[0x7];
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_ac8f10_Result, field_870, 0x870);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0();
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    Unk_23f4660(void*, const char*, u64);
    u8 _58[0x578];
};
struct Unk_ac9bb0_Result;
struct Unk_ac9fd0_Result;
struct Unk_New {
    Unk_ac8f10_Result* Unk_ac8f10(void*, void*, void*, void*);
    Unk_ac9bb0_Result* Unk_ac9bb0(void*, void*, void*, void*);
    Unk_ac9fd0_Result* Unk_ac9fd0(void*, void*, void*, void*);
};
struct Unk_23ccd60_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_23ccd60_Parent();
    Unk_23ccd60_Parent(void*, void*, u64);
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u64 field_840;
};
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23ccd60_Parent, field_840, 0x840);
struct Unk_23ccd60 : Unk_23ccd60_Parent {
    ~Unk_23ccd60();
    Unk_23ccd60(void*, void*, u64);
    u8 field_848[0x20];
    u8 field_868;
    u8 _869[0x7];
    u8 field_870[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ccd60, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_23ccd60, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_23ccd60, field_870, 0x870);
struct Unk_ac9bb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac9bb0_Result* vf2(u64, u64);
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
struct Unk_ac9bb0_Result {
    u64 _0[0x1];
    Unk_ac9bb0_Arg1* field_8;
    Unk_ac9bb0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u8 field_840[0x10];
    bool field_850;
};
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_ac9bb0_Result, field_850, 0x850);
struct Unk_23c9da0_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_23c9da0_Parent();
    Unk_23c9da0_Parent(void*, void*, u64);
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u8 field_840[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23c9da0_Parent, field_840, 0x840);
struct Unk_23c9da0 : Unk_23c9da0_Parent {
    ~Unk_23c9da0();
    Unk_23c9da0(void*, void*, u64);
    bool field_850;
};
PKMN_OFFSET_ASSERT(Unk_23c9da0, field_850, 0x850);
struct Unk_ac9fd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac9fd0_Result* vf2(u64, u64);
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
struct Unk_ac9fd0_Result {
    u64 _0[0x1];
    Unk_ac9fd0_Arg1* field_8;
    Unk_ac9fd0_Result* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5a8];
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u8 field_840[0x10];
    u64 field_850;
};
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_ac9fd0_Result, field_850, 0x850);
struct Unk_23cc5a0_Parent : Unk_23f4660 {
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    ~Unk_23cc5a0_Parent();
    Unk_23cc5a0_Parent(void*, void*, u64);
    u64 field_5d0;
    u8 field_5d8;
    u8 _5d9[0x7];
    u8 field_5e0[0x30];
    u8 field_610[0x30];
    u32 field_640;
    u8 _644[0x2c];
    u64 field_670;
    u8 _678[0x8];
    u32 field_680;
    u8 _684[0x2c];
    u64 field_6b0;
    u8 _6b8[0x8];
    u32 field_6c0;
    u8 _6c4[0x2c];
    u64 field_6f0;
    u8 _6f8[0x8];
    u32 field_700;
    u8 _704[0x2c];
    u64 field_730;
    u8 _738[0x8];
    u32 field_740;
    u8 _744[0x2c];
    u64 field_770;
    u8 _778[0x8];
    u32 field_780;
    u8 _784[0x2c];
    u64 field_7b0;
    u8 _7b8[0x8];
    u32 field_7c0;
    u8 _7c4[0x2c];
    u64 field_7f0;
    u8 _7f8[0x8];
    u32 field_800;
    u8 _804[0x2c];
    u64 field_830;
    u8 _838[0x8];
    u8 field_840[0x10];
};
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_23cc5a0_Parent, field_840, 0x840);
struct Unk_23cc5a0 : Unk_23cc5a0_Parent {
    ~Unk_23cc5a0();
    Unk_23cc5a0(void*, void*, u64);
    u64 field_850;
};
PKMN_OFFSET_ASSERT(Unk_23cc5a0, field_850, 0x850);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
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
inline Unk_23ccd60_Parent::Unk_23ccd60_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5d0 = 0;
    field_5d8 = 1;
    memset(field_5e0, 0, 0x2c);
    memset(field_610, 0, 0x30);
    field_640 = 8;
    field_670 = 0;
    field_680 = 8;
    field_6b0 = 0;
    field_6c0 = 8;
    field_6f0 = 0;
    field_700 = 8;
    field_730 = 0;
    field_740 = 8;
    field_770 = 0;
    field_780 = 8;
    field_7b0 = 0;
    field_7c0 = 8;
    field_7f0 = 0;
    field_800 = 8;
    field_830 = 0;
    field_840 = 0;
}

inline Unk_23ccd60::Unk_23ccd60(void* p0, void* p1, u64 v0) : Unk_23ccd60_Parent(p0, p1, v0) {
    memset(field_848, 0, 0x20);
    field_868 = 1;
    memset(field_870, 0, 0x3c);
}

inline Unk_23c9da0_Parent::Unk_23c9da0_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5d0 = 0;
    field_5d8 = 1;
    memset(field_5e0, 0, 0x2c);
    memset(field_610, 0, 0x30);
    field_640 = 8;
    field_670 = 0;
    field_680 = 8;
    field_6b0 = 0;
    field_6c0 = 8;
    field_6f0 = 0;
    field_700 = 8;
    field_730 = 0;
    field_740 = 8;
    field_770 = 0;
    field_780 = 8;
    field_7b0 = 0;
    field_7c0 = 8;
    field_7f0 = 0;
    field_800 = 8;
    field_830 = 0;
    memset(field_840, 0, 0x10);
}

inline Unk_23c9da0::Unk_23c9da0(void* p0, void* p1, u64 v0) : Unk_23c9da0_Parent(p0, p1, v0) {
    field_850 = false;
}

inline Unk_23cc5a0_Parent::Unk_23cc5a0_Parent(void* p0, void* p1, u64 v0)
    : Unk_23f4660(p0, static_cast<const char*>(p1), v0) {
    field_5d0 = 0;
    field_5d8 = 1;
    memset(field_5e0, 0, 0x2c);
    memset(field_610, 0, 0x30);
    field_640 = 8;
    field_670 = 0;
    field_680 = 8;
    field_6b0 = 0;
    field_6c0 = 8;
    field_6f0 = 0;
    field_700 = 8;
    field_730 = 0;
    field_740 = 8;
    field_770 = 0;
    field_780 = 8;
    field_7b0 = 0;
    field_7c0 = 8;
    field_7f0 = 0;
    field_800 = 8;
    field_830 = 0;
    memset(field_840, 0, 0x10);
}

inline Unk_23cc5a0::Unk_23cc5a0(void* p0, void* p1, u64 v0) : Unk_23cc5a0_Parent(p0, p1, v0) {
    field_850 = 0;
}

// 0x7100ac8f10
Unk_ac8f10_Result* Unk_New::Unk_ac8f10(void* a0, void* a1, void* a2, void* a3) {
    Unk_ac8f10_Arg1* p1_ = static_cast<Unk_ac8f10_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_ac8f10_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x8b0, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23ccd60(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x8b0;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x7100ac9bb0
Unk_ac9bb0_Result* Unk_New::Unk_ac9bb0(void* a0, void* a1, void* a2, void* a3) {
    Unk_ac9bb0_Arg1* p1_ = static_cast<Unk_ac9bb0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_ac9bb0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x860, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23c9da0(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x860;
        r0->field_20 = 0x10;
    }
    return r0;
}

// 0x7100ac9fd0
Unk_ac9fd0_Result* Unk_New::Unk_ac9fd0(void* a0, void* a1, void* a2, void* a3) {
    Unk_ac9fd0_Arg1* p1_ = static_cast<Unk_ac9fd0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void** p3_ = static_cast<void**>(a2);
    u64* p4_ = static_cast<u64*>(a3);
    Unk_ac9fd0_Result* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x860, 0x10);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        void* p0 = *p2_;
        void* p1 = *p3_;
        u64 v0 = *p4_;
        new (r0) Unk_23cc5a0(p0, p1, v0);
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x860;
        r0->field_20 = 0x10;
    }
    return r0;
}
