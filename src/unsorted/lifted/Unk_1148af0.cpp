// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_1148af0_Self_58;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_1148af0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
struct Unk_241a1f8 : Unk_239a418 {
    ~Unk_241a1f8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1148af0_Local28 {
    Unk_1148af0_Local28() {}
    Unk_1148af0_Local28(const Unk_1148af0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Local28, field_0, 0x0);
struct Unk_1148af0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1148af0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Self_58, field_48, 0x48);
Unk_1148af0_Local28 Unk_e91100(void*);
void Unk_c5ad40(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
inline Unk_239a418::~Unk_239a418() {
    Unk_1148af0_Self_58* p0 = static_cast<Unk_241a1f8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1148af0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241a1f8*>(this)->field_58 = nullptr;
}

// 0x7101148af0
Unk_241a1f8::~Unk_241a1f8() {
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    Unk_1148af0_Local28 l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        new (&l0) Unk_1148af0_Local28(Unk_e91100(p1));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    } else {
        new (&l0) Unk_1148af0_Local28(Unk_e91100(nullptr));
    }
    Unk_c5ad40(l0.field_0);
    Unk_Release(l0.field_0);
}
