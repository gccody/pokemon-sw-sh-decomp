// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_7c20_Interface;
namespace nn {
namespace ngc {
struct ProfanityFilter;
}
}  // namespace nn
struct nn::ngc::ProfanityFilter {
    void Finalize();
};
struct Unk_27cead8_Data_10 {
    virtual void vf0();
};
struct Unk_27cead8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27cead8_Data {
    Unk_27cead8_Data_0* field_0;
    u64 field_8;
    Unk_27cead8_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27cead8_Data, field_10, 0x10);
struct Unk_7bfd00_S0 {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_7bfd00_S0, field_2, 0x2);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_27cecf0_Data_0_8;
struct Unk_23a7ca0 {
    virtual void vf0();
    void Unk_785b40(void*);
    Unk_27cecf0_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a7ca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7ca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7ca0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7ca0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7ca0, field_48, 0x48);
struct Unk_27cecf0_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_8, 0x8);
extern nn::ngc::ProfanityFilter* Unk_27ceae8 __attribute__((visibility("hidden")));
extern Unk_27cead8_Data Unk_27cead8 __attribute__((visibility("hidden")));
extern u64 Unk_27ceae0 __attribute__((visibility("hidden")));
extern u8 Unk_1f0e7a4 __attribute__((visibility("hidden")));
void Unk_5cf9c0(Unk_7c20_Interface*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_23a7ca0* Unk_27cecf0;

// 0x71007bf6d0
void Unk_7bf6d0() {
    nn::ngc::ProfanityFilter* p0 = Unk_27ceae8;
    if (p0 != nullptr) {
        p0->Finalize();
        Unk_27cead8.field_10->vf0();
        Unk_27cead8.field_0->vf3(Unk_27cead8.field_10, 0x30, 8);
        Unk_27cead8.field_10 = nullptr;
    }
    u64 v0 = Unk_27ceae0;
    if (v0 != 0) {
        Unk_27cead8.field_0->vf3(reinterpret_cast<void*>(v0), static_cast<u64>(0x20000),
                                 static_cast<u64>(0x1000));
        Unk_27cead8.field_8 = 0;
    }
    Unk_27cead8.field_0 = nullptr;
}

// 0x71007bfd00
u16 Unk_7bfd00(u16 a0) {
    u64 v0;
    switch (a0) {
        case 0x41: {
            v0 = 0;
            break;
        }
        case 0x42: {
            v0 = 1;
            break;
        }
        case 0x43: {
            v0 = 2;
            break;
        }
        case 0x44: {
            v0 = 3;
            break;
        }
        case 0x45: {
            v0 = 4;
            break;
        }
        case 0x46: {
            v0 = 5;
            break;
        }
        case 0x47: {
            v0 = 6;
            break;
        }
        case 0x48: {
            v0 = 7;
            break;
        }
        case 0x49: {
            v0 = 8;
            break;
        }
        case 0x4a: {
            v0 = 9;
            break;
        }
        case 0x4b: {
            v0 = 0xa;
            break;
        }
        case 0x4c: {
            v0 = 0xb;
            break;
        }
        case 0x4d: {
            v0 = 0xc;
            break;
        }
        case 0x4e: {
            v0 = 0xd;
            break;
        }
        case 0x4f: {
            v0 = 0xe;
            break;
        }
        case 0x50: {
            v0 = 0xf;
            break;
        }
        case 0x51: {
            v0 = 0x10;
            break;
        }
        case 0x52: {
            v0 = 0x11;
            break;
        }
        case 0x53: {
            v0 = 0x12;
            break;
        }
        case 0x54: {
            v0 = 0x13;
            break;
        }
        case 0x55: {
            v0 = 0x14;
            break;
        }
        case 0x56: {
            v0 = 0x15;
            break;
        }
        case 0x57: {
            v0 = 0x16;
            break;
        }
        case 0x58: {
            v0 = 0x17;
            break;
        }
        case 0x59: {
            v0 = 0x18;
            break;
        }
        case 0x5a: {
            v0 = 0x19;
            break;
        }
        case 0xc2: {
            v0 = 0x1f;
            break;
        }
        case 0xc4: {
            v0 = 0x20;
            break;
        }
        case 0xc7: {
            v0 = 0x1b;
            break;
        }
        case 0xc8: {
            v0 = 0x1c;
            break;
        }
        case 0xc9: {
            v0 = 0x1a;
            break;
        }
        case 0xcf: {
            v0 = 0x1e;
            break;
        }
        case 0xd4: {
            v0 = 0x1d;
            break;
        }
        case 0xdc: {
            v0 = 0x21;
            break;
        }
        case 0x152: {
            v0 = 0x22;
            break;
        }
        default:
            return a0;
    }
    return reinterpret_cast<Unk_7bfd00_S0*>(&Unk_1f0e7a4)[v0].field_2;
}

// 0x71007c18e0
void Unk_7c18e0(u64) {
    void* p0 = Unk_24ba560->field_8;
    Unk_23a7ca0* r0 = Unk_New().Create<Unk_23a7ca0>(static_cast<Unk_239a418_Allocator*>(p0));
    Unk_23a7ca0* p1 = Unk_27cecf0;
    Unk_27cecf0 = r0;
    if (p1 != nullptr) {
        Unk_27cecf0_Data_0_8* p2 = p1->field_8;
        u64 v0 = p1->field_10;
        u64 v1 = p1->field_18;
        u64 v2 = p1->field_20;
        p1->vf0();
        p2->vf3(v0, v1, v2);
    }
    Unk_23a7ca0* p3 = Unk_27cecf0;
    Unk_5cf9c0(static_cast<Unk_7c20_Interface*>(p3 == nullptr ? nullptr
                                                              : static_cast<void*>(p3->field_48)));
    Unk_27cecf0->Unk_785b40(p0);
}
