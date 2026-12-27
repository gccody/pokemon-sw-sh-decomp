// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_151d0a0_Self {
    u64 _0[0xe9];
    u64 field_748;
    u32 field_750;
    u8 _754[0x4];
    u64 field_758;
    u32 field_760;
    u8 _764[0x4];
    u64 field_768;
    u32 field_770;
    u8 _774[0x4];
    u64 field_778;
    u32 field_780;
    u8 _784[0x4];
    u64 field_788;
    u32 field_790;
    u8 _794[0x4];
    u64 field_798;
    u32 field_7a0;
    u8 _7a4[0x4];
    u64 field_7a8;
    u32 field_7b0;
    u8 _7b4[0x4];
    u64 field_7b8;
    u32 field_7c0;
    u8 _7c4[0x4];
    u64 field_7c8;
    u32 field_7d0;
    u8 _7d4[0x4];
    u64 field_7d8;
    u32 field_7e0;
    u8 _7e4[0x4];
    u64 field_7e8;
    u32 field_7f0;
    u8 _7f4[0x4];
    u64 field_7f8;
    u32 field_800;
    u8 _804[0x4];
    u64 field_808;
    u32 field_810;
    u8 _814[0x4];
    u64 field_818;
    u32 field_820;
    u8 _824[0x4];
    u64 field_828;
    u32 field_830;
    u8 _834[0x4];
    u64 field_838;
    u32 field_840;
    u8 _844[0x4];
    u64 field_848;
    u32 field_850;
    u8 _854[0x4];
    u64 field_858;
    u32 field_860;
    u8 _864[0x4];
    u64 field_868;
    u32 field_870;
    u8 _874[0x4];
    u64 field_878;
    u32 field_880;
    u8 _884[0x4];
    u64 field_888;
    u32 field_890;
    u8 _894[0x4];
    u64 field_898;
    u32 field_8a0;
    u8 _8a4[0x4];
    u64 field_8a8;
    u32 field_8b0;
    u8 _8b4[0x4];
    u64 field_8b8;
    u32 field_8c0;
    u8 _8c4[0x4];
    u64 field_8c8;
    u32 field_8d0;
    u8 _8d4[0x4];
    u64 field_8d8;
    u32 field_8e0;
    u8 _8e4[0x4];
    u64 field_8e8;
    u32 field_8f0;
    u8 _8f4[0x4];
    u64 field_8f8;
    u32 field_900;
    u8 _904[0x4];
    u64 field_908;
    u32 field_910;
    u8 _914[0x4];
    u64 field_918;
    u32 field_920;
    u8 _924[0x4];
    u64 field_928;
    u32 field_930;
    u8 _934[0x4];
    u64 field_938;
    u32 field_940;
    u8 _944[0x4];
    u64 field_948;
    u32 field_950;
    u8 _954[0x4];
    u64 field_958;
    u32 field_960;
    u8 _964[0x4];
    u64 field_968;
    u32 field_970;
    u8 _974[0x4];
    u64 field_978;
    u32 field_980;
    u8 _984[0x4];
    u64 field_988;
    u32 field_990;
    u8 _994[0x4];
    u64 field_998;
    u32 field_9a0;
    u8 _9a4[0x4];
    u64 field_9a8;
    u32 field_9b0;
    u8 _9b4[0x4];
    u64 field_9b8;
    u32 field_9c0;
    u8 _9c4[0x4];
    u64 field_9c8;
    u32 field_9d0;
    u8 _9d4[0x4];
    u64 field_9d8;
    u32 field_9e0;
    u8 _9e4[0x4];
    u64 field_9e8;
    u32 field_9f0;
    u8 _9f4[0x4];
    u64 field_9f8;
    u32 field_a00;
    u8 _a04[0x4];
    u64 field_a08;
    u32 field_a10;
    u8 _a14[0x4];
    u64 field_a18;
    u32 field_a20;
    u8 _a24[0x4];
    u64 field_a28;
    u32 field_a30;
    u8 _a34[0x4];
    u64 field_a38;
    u32 field_a40;
    u8 _a44[0x4];
    u64 field_a48;
    u32 field_a50;
    u8 _a54[0x4];
    u32 field_a58;
};
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_928, 0x928);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_938, 0x938);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_990, 0x990);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9a8, 0x9a8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9b8, 0x9b8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_9f8, 0x9f8);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a00, 0xa00);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a08, 0xa08);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a18, 0xa18);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a20, 0xa20);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a38, 0xa38);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_151d0a0_Self, field_a58, 0xa58);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_790;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
struct Unk_cb3770_Found;
u32 Unk_cb3490(void*, u32, Unk_cb3770_Found*, u32);
u32 Unk_cb3be0(void*, u32, Unk_cb3770_Found*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710151d0a0
void Unk_151d0a0(void* a0, u32 a1) {
    Unk_151d0a0_Self* self = static_cast<Unk_151d0a0_Self*>(a0);
    self->field_748 = 0xcbf29ce484222645;
    self->field_750 = 0;
    self->field_758 = 0xcbf29ce484222645;
    self->field_760 = 0;
    self->field_768 = 0xcbf29ce484222645;
    self->field_770 = 0;
    self->field_778 = 0xcbf29ce484222645;
    self->field_780 = 0;
    self->field_788 = 0xcbf29ce484222645;
    self->field_790 = 0;
    self->field_798 = 0xcbf29ce484222645;
    self->field_7a0 = 0;
    self->field_7a8 = 0xcbf29ce484222645;
    self->field_7b0 = 0;
    self->field_7b8 = 0xcbf29ce484222645;
    self->field_7c0 = 0;
    self->field_7c8 = 0xcbf29ce484222645;
    self->field_7d0 = 0;
    self->field_7d8 = 0xcbf29ce484222645;
    self->field_7e0 = 0;
    self->field_7e8 = 0xcbf29ce484222645;
    self->field_7f0 = 0;
    self->field_7f8 = 0xcbf29ce484222645;
    self->field_800 = 0;
    self->field_808 = 0xcbf29ce484222645;
    self->field_810 = 0;
    self->field_818 = 0xcbf29ce484222645;
    self->field_820 = 0;
    self->field_828 = 0xcbf29ce484222645;
    self->field_830 = 0;
    self->field_838 = 0xcbf29ce484222645;
    self->field_840 = 0;
    self->field_848 = 0xcbf29ce484222645;
    self->field_850 = 0;
    self->field_858 = 0xcbf29ce484222645;
    self->field_860 = 0;
    self->field_868 = 0xcbf29ce484222645;
    self->field_870 = 0;
    self->field_878 = 0xcbf29ce484222645;
    self->field_880 = 0;
    self->field_888 = 0xcbf29ce484222645;
    self->field_890 = 0;
    self->field_898 = 0xcbf29ce484222645;
    self->field_8a0 = 0;
    self->field_8a8 = 0xcbf29ce484222645;
    self->field_8b0 = 0;
    self->field_8b8 = 0xcbf29ce484222645;
    self->field_8c0 = 0;
    self->field_8c8 = 0xcbf29ce484222645;
    self->field_8d0 = 0;
    self->field_8d8 = 0xcbf29ce484222645;
    self->field_8e0 = 0;
    self->field_8e8 = 0xcbf29ce484222645;
    self->field_8f0 = 0;
    self->field_8f8 = 0xcbf29ce484222645;
    self->field_900 = 0;
    self->field_908 = 0xcbf29ce484222645;
    self->field_910 = 0;
    self->field_918 = 0xcbf29ce484222645;
    self->field_920 = 0;
    self->field_928 = 0xcbf29ce484222645;
    self->field_930 = 0;
    self->field_938 = 0xcbf29ce484222645;
    self->field_940 = 0;
    self->field_948 = 0xcbf29ce484222645;
    self->field_950 = 0;
    self->field_958 = 0xcbf29ce484222645;
    self->field_960 = 0;
    self->field_968 = 0xcbf29ce484222645;
    self->field_970 = 0;
    self->field_978 = 0xcbf29ce484222645;
    self->field_980 = 0;
    self->field_988 = 0xcbf29ce484222645;
    self->field_990 = 0;
    self->field_998 = 0xcbf29ce484222645;
    self->field_9a0 = 0;
    self->field_9a8 = 0xcbf29ce484222645;
    self->field_9b0 = 0;
    self->field_9b8 = 0xcbf29ce484222645;
    self->field_9c0 = 0;
    self->field_9c8 = 0xcbf29ce484222645;
    self->field_9d0 = 0;
    self->field_9d8 = 0xcbf29ce484222645;
    self->field_9e0 = 0;
    self->field_9e8 = 0xcbf29ce484222645;
    self->field_9f0 = 0;
    self->field_9f8 = 0xcbf29ce484222645;
    self->field_a00 = 0;
    self->field_a08 = 0xcbf29ce484222645;
    self->field_a10 = 0;
    self->field_a18 = 0xcbf29ce484222645;
    self->field_a28 = 0xcbf29ce484222645;
    self->field_a38 = 0xcbf29ce484222645;
    self->field_a48 = 0xcbf29ce484222645;
    self->field_a20 = 0;
    self->field_a30 = 0;
    self->field_a40 = 0;
    self->field_a50 = 0;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_790>&>(
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                    Unk_24ba5a8->field_90))
                .m_ptr->field_790));
    self->field_a58 =
        Unk_cb3490(p1.m_ptr, a1,
                   reinterpret_cast<Unk_cb3770_Found*>(reinterpret_cast<u64>(self) + 0x748), 0x31);
    u32 r0 =
        Unk_cb3be0(p1.m_ptr, a1,
                   reinterpret_cast<Unk_cb3770_Found*>(reinterpret_cast<u64>(self) + 0x748), 0x31);
    self->field_a58 += r0;
}
