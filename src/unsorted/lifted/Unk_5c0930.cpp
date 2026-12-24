// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_5c0930_Table;
struct Unk_5c0930_Table : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_5c0930_Self {
    const Unk_5c0930_Table* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    const char* field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 field_60[0x80];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5c0930_Self, field_e0, 0xe0);
struct Unk_2398400 {
    virtual void vf0();
    virtual void vf1();
    Unk_2398400() {}
};
extern "C" unsigned long strlen(const char*);

// 0x71005c0930
void Unk_5c0930(void* a0, void* a1) {
    Unk_5c0930_Self* self = static_cast<Unk_5c0930_Self*>(a0);
    self->field_0 = static_cast<const Unk_5c0930_Table*>(a1);
    self->field_8 = 0xcbf29ce484222645;
    self->field_30 = "";
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0xcbf29ce484222645;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_10 = "";
    memset(self->field_e0, 0, 0x20);
    memset(self->field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0x50) Unk_2398400;
    self->field_58 = 0;
    if (a1 == nullptr) {
        return;
    }
    const flatbuffers::String* p0 = static_cast<const Unk_5c0930_Table*>(a1)->field_4();
    const char* p1 = p0->c_str();
    u64 r0 = strlen(p1);
    u64 v0 = Unk_Hash(p0->c_str());
    self->field_8 = v0;
    self->field_10 = p1;
    self->field_18 = r0;
    self->field_20 = 0;
    const flatbuffers::String* p2 = static_cast<const Unk_5c0930_Table*>(a1)->field_6();
    const char* p3 = p2->c_str();
    u64 r1 = strlen(p3);
    u64 v1 = Unk_Hash(p2->c_str());
    self->field_28 = v1;
    self->field_30 = p3;
    self->field_38 = r1;
    self->field_40 = 0;
}
