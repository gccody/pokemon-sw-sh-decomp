// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_b74f90_Table;
struct Unk_b74f90_Table : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    u32 field_8() const { return GetField<u32>(8, 0); }
    const flatbuffers::String* field_a() const {
        return GetPointer<const flatbuffers::String*>(10);
    }
    u32 field_e() const { return GetField<u32>(14, 0); }
    u32 field_10() const { return GetField<u32>(16, 0); }
    u32 field_2e() const { return GetField<u32>(46, 0); }
    const flatbuffers::String* field_36() const {
        return GetPointer<const flatbuffers::String*>(54);
    }
    const flatbuffers::String* field_38() const {
        return GetPointer<const flatbuffers::String*>(56);
    }
};
struct Unk_b74f90_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u8 field_3c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b74f90_Arg1, field_3c, 0x3c);
extern "C" char* strncpy(char*, const char*, unsigned long);

// 0x7100b74f90
void Unk_b74f90(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_b74f90_Arg1* p1_ = static_cast<Unk_b74f90_Arg1*>(a1);
    u8* p3_ = static_cast<u8*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    p1_->field_0 = *p3_;
    p1_->field_4 = *p4_;
    p1_->field_8 = static_cast<const Unk_b74f90_Table*>(a2)->field_8();
    p1_->field_10 = static_cast<const Unk_b74f90_Table*>(a2)->field_4();
    u64 v0 = Unk_Hash(static_cast<const Unk_b74f90_Table*>(a2)->field_a()->c_str());
    p1_->field_18 = v0;
    u64 v1 = Unk_Hash(static_cast<const Unk_b74f90_Table*>(a2)->field_36()->c_str());
    p1_->field_20 = v1;
    u64 v2 = Unk_Hash(static_cast<const Unk_b74f90_Table*>(a2)->field_6()->c_str());
    p1_->field_28 = v2;
    p1_->field_30 = static_cast<const Unk_b74f90_Table*>(a2)->field_e();
    p1_->field_34 = static_cast<const Unk_b74f90_Table*>(a2)->field_10();
    p1_->field_38 = static_cast<const Unk_b74f90_Table*>(a2)->field_2e();
    strncpy(reinterpret_cast<char*>(p1_->field_3c),
            static_cast<const Unk_b74f90_Table*>(a2)->field_38()->c_str(), 0xff);
}
