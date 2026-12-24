// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_cb6620_Table;
struct Unk_cb6620_Table_6;
struct Unk_cb6620_Table_6 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    const flatbuffers::String* field_8() const { return GetPointer<const flatbuffers::String*>(8); }
    const flatbuffers::String* field_a() const {
        return GetPointer<const flatbuffers::String*>(10);
    }
    const flatbuffers::String* field_c() const {
        return GetPointer<const flatbuffers::String*>(12);
    }
    s16 field_e() const { return GetField<s16>(14, 0); }
    s16 field_10() const { return GetField<s16>(16, 0); }
    s16 field_12() const { return GetField<s16>(18, 0); }
    s16 field_14() const { return GetField<s16>(20, 0); }
};
struct Unk_cb6620_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb6620_Table_6>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_cb6620_Table_6>>*>(6);
    }
};
struct Unk_cb6620_Return {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    const char* field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    const char* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    const char* field_68;
    u64 field_70;
    u64 field_78;
    u32 field_80;
    u32 field_84;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_cb6620_Return, field_8c, 0x8c);
struct Unk_cb6620_Self_68_190;
struct Unk_cb6620_Self_68 {
    u64 _0[0x32];
    Unk_cb6620_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_cb6620_Self_68, field_190, 0x190);
struct Unk_cb6620_Self {
    u64 _0[0xd];
    Unk_cb6620_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_cb6620_Self, field_68, 0x68);
extern "C" unsigned long strlen(const char*);

// 0x7100cb6620
Unk_cb6620_Return Unk_cb6620(void* a0, void* a1) {
    Unk_cb6620_Self* self = static_cast<Unk_cb6620_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_cb6620_Return result;
    result.field_0 = 0xcbf29ce484222645;
    result.field_8 = "";
    result.field_10 = 0;
    result.field_18 = 0;
    result.field_20 = 0xcbf29ce484222645;
    result.field_28 = "";
    result.field_30 = 0;
    result.field_38 = 0;
    result.field_40 = 0xcbf29ce484222645;
    result.field_48 = "";
    result.field_50 = 0;
    result.field_58 = 0;
    result.field_60 = 0xcbf29ce484222645;
    result.field_68 = "";
    memset(&result.field_70, 0, 0x20);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_cb6620_Table_6>>* p0 =
        flatbuffers::GetRoot<Unk_cb6620_Table>(self->field_68->field_190)->field_6();
    u32 v0 = p0->size();
    if (v0 != 0) {
        u64 v1 = *p1_;
        u32 v2 = 0;
        const Unk_cb6620_Table_6* p1;
        for (;;) {
            p1 = p0->Get(v2);
            if (v1 == p1->field_4()) {
                break;
            }
            u32 v3 = v2 + 1;
            if (static_cast<u64>(v3) >= v0) {
                return result;
            }
            v2 = v3;
        }
        const flatbuffers::String* p2 = p1->field_6();
        const char* p3 = p2->c_str();
        u64 r0 = strlen(p3);
        u64 v4 = Unk_Hash(p2->c_str());
        result.field_0 = v4;
        result.field_8 = p3;
        result.field_10 = r0;
        result.field_18 = 0;
        const flatbuffers::String* p4 = p1->field_8();
        const char* p5 = p4->c_str();
        u64 r1 = strlen(p5);
        u64 v5 = Unk_Hash(p4->c_str());
        result.field_20 = v5;
        result.field_28 = p5;
        result.field_30 = r1;
        result.field_38 = 0;
        const flatbuffers::String* p6 = p1->field_a();
        const char* p7 = p6->c_str();
        u64 r2 = strlen(p7);
        u64 v6 = Unk_Hash(p6->c_str());
        result.field_40 = v6;
        result.field_48 = p7;
        result.field_50 = r2;
        result.field_58 = 0;
        const flatbuffers::String* p8 = p1->field_c();
        const char* p9 = p8->c_str();
        u64 r3 = strlen(p9);
        u64 v7 = Unk_Hash(p8->c_str());
        result.field_60 = v7;
        result.field_68 = p9;
        result.field_70 = r3;
        result.field_78 = 0;
        result.field_80 = p1->field_e();
        result.field_84 = p1->field_10();
        result.field_88 = p1->field_12();
        result.field_8c = p1->field_14();
    }
    return result;
}
