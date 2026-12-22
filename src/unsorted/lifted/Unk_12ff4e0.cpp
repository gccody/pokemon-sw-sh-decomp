// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_12ff4e0_S0;
struct Unk_12ff4e0_Local60_18;
struct Unk_12ff4e0_Local60 {
    u64 field_0;
    Unk_12ff4e0_S0* field_8;
    u64 field_10;
    Unk_12ff4e0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local60, field_18, 0x18);
struct Unk_12ff4e0_Local80_18;
struct Unk_12ff4e0_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_12ff4e0_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local80, field_18, 0x18);
struct Unk_12ff4e0_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ff4e0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ff4e0_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local80_18, field_48, 0x48);
struct Unk_12ff4e0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ff4e0_Local60_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_12ff4e0_S0 {
    u64 _0[0x4];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_794220(Unk_23a8100_Self*, const Unk_5cfaf0_Name*, const Unk_5cfaf0_Name*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x71012ff4e0
void Unk_12ff4e0(u32 a0) {
    if (a0 != 0x85 && a0 != 0x19) {
        return;
    }
    Unk_12ff4e0_S0 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x20, "PM%03dVC", a0);
    void* p0 = Unk_24ba4f0->field_108;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    Unk_12ff4e0_Local60 l1;
    l1.field_0 = v0;
    l1.field_10 = 0x1f;
    l1.field_8 = &l0;
    l1.field_18 = nullptr;
    Unk_12ff4e0_Local80 l2;
    l2.field_0 = 0x90bbc6b0190bf053;
    l2.field_8 = "Init";
    l2.field_10 = 4;
    l2.field_18 = nullptr;
    Unk_794220(static_cast<Unk_23a8100_Self*>(p0), reinterpret_cast<const Unk_5cfaf0_Name*>(&l1),
               reinterpret_cast<const Unk_5cfaf0_Name*>(&l2));
    Unk_12ff4e0_Local80_18* p1 = l2.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12ff4e0_Local80_18_48*>(&p1->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_12ff4e0_Local60_18* p2 = l1.field_18;
    if (p2 != nullptr) {
        u64 v1 = p2->field_48;
        reinterpret_cast<Unk_12ff4e0_Local60_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
    }
}

// 0x7101300c80
bool Unk_1300c80(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u64 v0 = *self;
    void* p0 = *p1_;
    *p1_ = nullptr;
    void* l0;
    l0 = p0;
    u32 v1 = *p2_;
    bool r0 = reinterpret_cast<bool (*)(void*, u32)>(v0)(&l0, v1);
    Unk_Release(l0);
    return r0;
}
