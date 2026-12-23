// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_5a02d0_Table;
struct Unk_5a02d0_Table_a;
struct Unk_5a02d0_Table_a_8;
struct Unk_5a02d0_Table_a_8 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
};
struct Unk_5a02d0_Table_a : flatbuffers::Table {
    const Unk_5a02d0_Table_a_8* field_8() const {
        return GetPointer<const Unk_5a02d0_Table_a_8*>(8);
    }
};
struct Unk_5a02d0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5a02d0_Table_a>>* field_a() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5a02d0_Table_a>>*>(10);
    }
};

// 0x71005a02d0
f32 Unk_5a02d0(void* a0, u64 a1) {
    const Unk_5a02d0_Table** self = static_cast<const Unk_5a02d0_Table**>(a0);
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    return (*self)->field_a()->Get(v0)->field_8()->field_4();
}
