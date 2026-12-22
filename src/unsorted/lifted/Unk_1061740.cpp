// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_27d1048_Object;
struct Unk_6ae870;
struct Unk_6aea30;
struct Unk_6aecf0;
struct Unk_27fc0a8_Data_0 {
    u8 _0[0xf0];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_1061830_Return {
    bool field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1061830_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1061830_Return, field_10, 0x10);
struct Unk_1061830_Peers {
    Unk_1061830_Peers(const Unk_1061830_Peers&);
};
struct Unk_1061890_Local28 {
    Unk_1061890_Local28() {}
    Unk_1061890_Local28(const Unk_1061890_Local28&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1061890_Local28, field_0, 0x0);
void* Unk_6aecf0_call(const Unk_6aecf0*, void*, u64);
extern void* Unk_24ba170;
void* Unk_6ae870_call(const Unk_6ae870*);
void Unk_6ae9d0(u64);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void* Unk_6ae890(void*);
Unk_1061890_Local28 Unk_174e000(void*, void*, u8);
extern void* Unk_27fc2d8;
void* Unk_6aea30_call(const Unk_6aea30*);

// 0x7101061740
void* Unk_1061740(u64, void* a1, u64 a2) {
    void* p0 = Unk_24ba170;
    if (p0 != nullptr) {
        return Unk_6aecf0_call(static_cast<const Unk_6aecf0*>(p0), a1, a2);
    }
    return p0;
}

// 0x71010617a0
void* Unk_10617a0(u64) {
    void* p0 = Unk_24ba170;
    if (p0 != nullptr) {
        return Unk_6ae870_call(static_cast<const Unk_6ae870*>(p0));
    }
    return p0;
}

// 0x71010617e0
void Unk_10617e0(u64) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        Unk_6ae9d0(p0->field_f0);
        return;
    }
    Unk_6ae9d0(0);
}

// 0x7101061810
u64 Unk_1061810(u64) {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    return p0->field_f0;
}

// 0x7101061830
Unk_1061830_Return Unk_1061830(void*) {
    Unk_1061830_Return result;
    void* p0 = Unk_24ba170;
    if (p0 != nullptr) {
        void* r0 = Unk_6ae890(p0);
        result.field_0 = false;
        new (reinterpret_cast<Unk_1061830_Peers*>(result.field_10))
            Unk_1061830_Peers(*static_cast<Unk_1061830_Peers*>(r0));
        result.field_0 = true;
        return result;
    }
    result.field_0 = false;
    return result;
}

// 0x7101061890
void* Unk_1061890(u64, u32 a1) {
    void* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        u64 l1;
        Unk_1061890_Local28 l0 = Unk_174e000(p0, &l1, static_cast<u8>(a1));
        return reinterpret_cast<void*>(l0.field_0 == 0 ? l1 : 0);
    }
    return p0;
}

// 0x71010619f0
void* Unk_10619f0(Unk_27d1048_Object*) {
    void* p0 = Unk_24ba170;
    if (p0 != nullptr) {
        return Unk_6aea30_call(static_cast<const Unk_6aea30*>(p0));
    }
    return p0;
}
