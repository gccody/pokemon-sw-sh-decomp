// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_66efd0;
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
inline T* Unk_Counted(T* ptr) {
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    return ptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_13af380_Locala0_18;
struct Unk_13af380_Locala0 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    Unk_13af380_Locala0_18* field_18;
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
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0, field_78, 0x78);
struct Unk_d0c0_String {
    Unk_13af380_Locala0 Unk_5cfaf0() const;
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13af380_Local18 {
    Unk_13af380_Local18() {}
    Unk_13af380_Local18(const Unk_13af380_Local18&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13af380_Local18, field_0, 0x0);
struct Unk_23a8100 {
    bool vf7(u64);
};
struct Unk_13af380_Locala0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13af380_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13af380_Arg1, field_8, 0x8);
struct Unk_13af380_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13af380_Locala0_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
extern "C" void amx_GetAddr(Unk_66efd0*, s64, u64**);
extern "C" void amx_GetString(void*, const u64*, u32, u64);
Unk_13af380_Local18 Unk_5cff50(Unk_236d838*, const char*);
void* Unk_5e6770();
extern void* Unk_24ba100;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
template <class T0, class T1, class T2>
inline void Unk_13af380_Part(T0& v1, T1& l0, T2& l2) {
    if (v1 != 0) {
        Unk_13af380_Local18 l3 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0));
        l2.field_0 = l3.field_0;
    } else {
        l2.field_0 = Unk_Counted(Unk_5e6770());
    }
}

// 0x71013af380
u64 Unk_13af380(void* a0, void* a1) {
    Unk_13af380_Arg1* p1_ = static_cast<Unk_13af380_Arg1*>(a1);
    Unk_13af380_Locala0 l0;
    l0.field_78 = 0;
    u64 v0 = p1_->field_8;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = nullptr;
    l0.field_20 = 0;
    void* l1;
    l1 = nullptr;
    *reinterpret_cast<u64*>(&l0) = 0;
    amx_GetAddr(static_cast<Unk_66efd0*>(a0), v0, reinterpret_cast<u64**>(&l1));
    amx_GetString(&l0, static_cast<const u64*>(l1), 0, 0x80);
    u8 v1 = l0.field_0;
    Unk_d0c0_String l2;
    l2.field_0 = nullptr;
    Unk_13af380_Part(v1, l0, l2);
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    auto* q0 = p0->field_108;
    new (&l0) Unk_13af380_Locala0((&l2)->Unk_5cfaf0());
    u64 v2 = reinterpret_cast<Unk_23a8100*>(q0)->Unk_23a8100::vf7(reinterpret_cast<u64>(&l0));
    Unk_13af380_Locala0_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13af380_Locala0_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_Release(l2.field_0);
    return v2;
}
