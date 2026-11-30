// Scope: common
//
// The slots of three captureless lambdas in libc++ std::functions that
// Unk_c58430 (0x7100c58430) makes: vtables 0x71023dc758, 0x71023dc7a0 and
// 0x71023dc7e8 (no target slots without RTTI; their destructors and
// destroy slots are in the generated src/unsorted/virtual/Unk_c602c0.cpp,
// whose classes are declared again here). Each lambda takes a flatbuffers
// table and maps the name in its field 1 to a kind, through a table of
// hashed names (Unk_5b4150_Name) and a table of kinds. The names are the
// strings the first table keeps; the other two keep only their hashes,
// whose strings are the ones with the same 64-bit FNV-1a hash in the
// executable or built from the first table's words. Placeholder names:
// rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_5b4370.h"

// The table the lambdas are given: its field 1, a string, is read without
// checking that the table has it.
struct Unk_c602e0_Table {
    const char* Name() const {
        const u8* table = reinterpret_cast<const u8*>(this);
        const u8* vtable = table - *reinterpret_cast<const s32*>(table);
        const u8* field = table + *reinterpret_cast<const u16*>(vtable + 6);
        const u8* str = field + *reinterpret_cast<const u32*>(field);
        return reinterpret_cast<const Unk_5b4150_String*>(str)->c_str();
    }
};

// The lambda (and the std::allocator beside it): nothing to copy.
struct Unk_c602e0_Lambda {};

class __attribute__((visibility("hidden"))) Unk_23dc748 {
public:
    virtual ~Unk_23dc748();
    virtual Unk_23dc748* vf2();
    virtual void vf3(Unk_23dc748* p);
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6(const Unk_c602e0_Table*& table);

    Unk_c602e0_Lambda field_8;
};
PKMN_SIZE_ASSERT(Unk_23dc748, 0x10);

// Declared in the order of the generated file (its first slot there, vf4,
// is the key function: the vtables and destructors are emitted there).
class __attribute__((visibility("hidden"))) Unk_23dc790 : public Unk_23dc748 {
public:
    void vf4() override;
    Unk_23dc748* vf2() override;
    void vf3(Unk_23dc748* p) override;
    void vf5() override;
    u32 vf6(const Unk_c602e0_Table*& table) override;
};

class __attribute__((visibility("hidden"))) Unk_23dc7d8 : public Unk_23dc748 {
public:
    void vf4() override;
    Unk_23dc748* vf2() override;
    void vf3(Unk_23dc748* p) override;
    void vf5() override;
    u32 vf6(const Unk_c602e0_Table*& table) override;
};

// The kind of the name, 0 for one the names don't have.
template <u32 N>
static u32 Unk_c602e0_Find(const Unk_5b4150_Name (&names)[N],
                           const u32 (&kinds)[N],
                           const char* name) {
    u64 hash = Unk_5b4150_Name::Hash(name);
    for (u32 i = 0; i < N; ++i) {
        if (hash == names[i].field_0)
            return kinds[i];
    }
    return 0;
}

// 0x7100c60280
Unk_23dc748* Unk_23dc748::vf2() {
    return new Unk_23dc748(*this);
}

// 0x7100c602b0
void Unk_23dc748::vf3(Unk_23dc748* p) {
    new (p) Unk_23dc748(*this);
}

// The lambda: it's given the table by value.
static u32 Unk_c602e0_Kind(const Unk_c602e0_Table* table) {
    static const Unk_5b4150_Name names[] = {
        Unk_5b4150_Name("ConstantColor0"),     Unk_5b4150_Name("ConstantColor1"),
        Unk_5b4150_Name("L1ConstantColor0"),   Unk_5b4150_Name("L1ConstantColor1"),
        Unk_5b4150_Name("ConstantColorSd0"),   Unk_5b4150_Name("ConstantColorSd1"),
        Unk_5b4150_Name("L1ConstantColorSd0"), Unk_5b4150_Name("L1ConstantColorSd1"),
        Unk_5b4150_Name("DeepShadowColor"),    Unk_5b4150_Name("SpecularColor"),
        Unk_5b4150_Name("SpecularScale"),      Unk_5b4150_Name("RimColor"),
        Unk_5b4150_Name("RimColorShadow"),     Unk_5b4150_Name("RimPower"),
        Unk_5b4150_Name("RimStrength"),        Unk_5b4150_Name("SphereMapColor"),
        Unk_5b4150_Name("LightTblIndex"),
    };
    static const u32 kinds[] = {1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 10, 1, 2, 11, 6, 1, 12};
    return Unk_c602e0_Find(names, kinds, table->Name());
}

// NON_MATCHING: the TU's merged globals. The original's names sit 0x198
// bytes past their guard (the statics of the rest of Unk_c58430's TU are
// between them), so its stores take other offsets and aren't paired; the
// lookup is the same.
// 0x7100c602e0
u32 Unk_23dc748::vf6(const Unk_c602e0_Table*& table) {
    return Unk_c602e0_Kind(table);
}

// 0x7100c60810
Unk_23dc748* Unk_23dc790::vf2() {
    return new Unk_23dc790(*this);
}

// 0x7100c60840
void Unk_23dc790::vf3(Unk_23dc748* p) {
    new (p) Unk_23dc790(*this);
}

// The lambda: it's given the table by value.
static u32 Unk_c60870_Kind(const Unk_c602e0_Table* table) {
    static const Unk_5b4150_Name names[] = {
        Unk_5b4150_Name("BaseColor0Constant"),
        Unk_5b4150_Name("BaseColor1Constant"),
        Unk_5b4150_Name("EmissionIntensity1"),
    };
    static const u32 kinds[] = {1, 4, 6};
    return Unk_c602e0_Find(names, kinds, table->Name());
}

// 0x7100c60870
u32 Unk_23dc790::vf6(const Unk_c602e0_Table*& table) {
    return Unk_c60870_Kind(table);
}

// 0x7100c60a10
Unk_23dc748* Unk_23dc7d8::vf2() {
    return new Unk_23dc7d8(*this);
}

// 0x7100c60a40
void Unk_23dc7d8::vf3(Unk_23dc748* p) {
    new (p) Unk_23dc7d8(*this);
}

// The lambda: it's given the table by value.
static u32 Unk_c60a70_Kind(const Unk_c602e0_Table* table) {
    static const Unk_5b4150_Name names[] = {
        Unk_5b4150_Name("BaseColor1Constant"),
        Unk_5b4150_Name("LayerMaskScale"),
    };
    static const u32 kinds[] = {13, 14};
    return Unk_c602e0_Find(names, kinds, table->Name());
}

// 0x7100c60a70
u32 Unk_23dc7d8::vf6(const Unk_c602e0_Table*& table) {
    return Unk_c60a70_Kind(table);
}
