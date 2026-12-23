// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5b4150_Name;
struct Unk_5b9120;
struct Unk_5be6b0_Table;
struct Unk_5be6b0_Table : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_5b5720_Self_28;
struct Unk_5b5720 {
    Unk_5b5720(const Unk_5b9120&, const Unk_5b9120&, const Unk_5b4150_Name&, u64);
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5b5720_Self_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_5b5720, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_30, 0x30);
struct Unk_5b5720_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5b5720_Arg3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_5b5720_Self_28* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b5720_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5b5720_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b5720_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b5720_Arg3, field_18, 0x18);
struct Unk_5b5720_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5720_Self_28, field_48, 0x48);
struct Unk_5be6b0 {
    Unk_5be6b0(const void*);
    const Unk_5be6b0_Table* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5be6b0, field_20, 0x20);
extern "C" unsigned long strlen(const char*);

// 0x71005b5720
Unk_5b5720::Unk_5b5720(const Unk_5b9120& a0,
                       const Unk_5b9120& a1,
                       const Unk_5b4150_Name& a2,
                       u64 a3) {
    field_0 = *reinterpret_cast<u64*>(const_cast<Unk_5b9120*>(&a0));
    field_8 = *reinterpret_cast<u64*>(const_cast<Unk_5b9120*>(&a1));
    field_10 = reinterpret_cast<Unk_5b5720_Arg3*>(const_cast<Unk_5b4150_Name*>(&a2))->field_0;
    field_18 = reinterpret_cast<Unk_5b5720_Arg3*>(const_cast<Unk_5b4150_Name*>(&a2))->field_8;
    field_20 = reinterpret_cast<Unk_5b5720_Arg3*>(const_cast<Unk_5b4150_Name*>(&a2))->field_10;
    Unk_5b5720_Self_28* p0 =
        reinterpret_cast<Unk_5b5720_Arg3*>(const_cast<Unk_5b4150_Name*>(&a2))->field_18;
    field_28 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5b5720_Self_28_48*>(&p0->field_48)->vf2();
    }
    field_30 = a3;
}

// 0x71005be6b0
Unk_5be6b0::Unk_5be6b0(const void* a0) {
    field_0 = reinterpret_cast<const Unk_5be6b0_Table*>(a0);
    field_8 = 0xcbf29ce484222645;
    field_10 = "";
    field_18 = 0;
    field_20 = 0;
    const flatbuffers::String* p0 = reinterpret_cast<const Unk_5be6b0_Table*>(a0)->field_4();
    const char* p1 = p0->c_str();
    u64 r0 = strlen(p1);
    u64 v0 = Unk_Hash(p0->c_str());
    field_8 = v0;
    field_10 = p1;
    field_18 = r0;
    field_20 = 0;
}
