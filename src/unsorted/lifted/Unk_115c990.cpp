// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_ea8c70_List;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_115c990_Local40;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_115c990_Local40 Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_115c990_Local40_18;
struct Unk_115c990_Local40 {
    u64 _0[0x3];
    Unk_115c990_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_115c990_Local40, field_18, 0x18);
struct Unk_115c990_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115c990_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115c990_Local40_18, field_48, 0x48);
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f2ebe0 __attribute__((visibility("hidden")));
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x710115c990
void Unk_115c990(u64) {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p0->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                          reinterpret_cast<const u64*>(&Unk_1f2ebe0)),
               0);
    Unk_24ba4f0_Data_0* p1 = Unk_24ba4f0;
    void* p2 = p1->field_108;
    Unk_d0c0_String l0("Play_Camp_Call");
    Unk_115c990_Local40 l1 = (&l0)->Unk_5cfaf0();
    Unk_794330(static_cast<Unk_23a8100_Self*>(p2), reinterpret_cast<const void*>(&l1));
    Unk_115c990_Local40_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_115c990_Local40_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
        Unk_Release(l0.field_0);
        return;
    }
    Unk_Release(l0.field_0);
}
