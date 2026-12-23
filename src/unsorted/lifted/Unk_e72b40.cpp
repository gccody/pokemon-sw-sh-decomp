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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
inline void Unk_27e15e0_MoveName(Unk_23f4660_Name& dst, Unk_23f4660_Name&& src) {
    dst.Reset();
    dst.field_8 = src.field_8;
    dst.field_10 = src.field_10;
    dst.field_18 = src.field_18;
    dst.field_20 = src.field_20;
    src.field_20 = nullptr;
    dst.field_28 = src.field_28;
    if (dst.field_18 != 0) {
        if (dst.field_0 != nullptr)
            Unk_CountOf(dst.field_0)->vf3();
        void* object = src.field_0;
        src.field_0 = nullptr;
        dst.field_0 = object;
    } else {
        dst.field_0 = src.field_0;
    }
}
Unk_23f4660_Name Unk_c46830(const char* const&);
extern u8 Unk_23f3828 __attribute__((visibility("hidden")));
extern u8 Unk_23f3830 __attribute__((visibility("hidden")));
extern u8 Unk_23f3838 __attribute__((visibility("hidden")));

// 0x7100e72b40
void Unk_e72b40(void*, void* a1) {
    Unk_27e15e0_MoveName(
        *static_cast<Unk_23f4660_Name*>(a1),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_23f3828))));
}

// 0x7100e72d70
void Unk_e72d70(void*, void* a1) {
    Unk_27e15e0_MoveName(
        *static_cast<Unk_23f4660_Name*>(a1),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_23f3830))));
}

// 0x7100e72e80
void Unk_e72e80(void*, void* a1) {
    Unk_27e15e0_MoveName(
        *static_cast<Unk_23f4660_Name*>(a1),
        Unk_c46830(*const_cast<const char**>(reinterpret_cast<char**>(&Unk_23f3838))));
}
