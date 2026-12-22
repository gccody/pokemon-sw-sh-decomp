// Scope: common
// Two tables written with flatbuffers, as flatc's functions make them, and
// flatbuffers' own functions they use. Placeholder names: rename and move
// once the maker of the data (0x7100c5b1b0) is known.
#include <types.h>

#include <vector>

#include <flatbuffers/flatbuffers.h>

struct Unk_c5c520_Table;
struct Unk_c5c520_Element;

inline flatbuffers::Offset<Unk_c5c520_Table> Unk_c5c520_Make(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<Unk_c5c520_Element>>> field_4 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddOffset(4, field_4);
    return builder.EndTable(start);
}

// 0x7100c5c520
flatbuffers::Offset<Unk_c5c520_Table> Unk_c5c520(
    flatbuffers::FlatBufferBuilder& builder,
    const std::vector<flatbuffers::Offset<Unk_c5c520_Element>>* elements) {
    return Unk_c5c520_Make(builder, elements ? builder.CreateVector(*elements) : 0);
}

struct Unk_c5e5d0_Table;
struct Unk_c5e7a0_Table;

// 0x7100c5e5d0
flatbuffers::Offset<Unk_c5e5d0_Table> Unk_c5e5d0(flatbuffers::FlatBufferBuilder& builder,
                                                 flatbuffers::Offset<flatbuffers::String> field_4,
                                                 flatbuffers::Offset<flatbuffers::String> field_6,
                                                 u32 field_8,
                                                 u8 field_a,
                                                 flatbuffers::Offset<Unk_c5e7a0_Table> field_c) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddOffset(0xc, field_c);
    builder.AddElement<u32>(8, field_8, 0);
    builder.AddOffset(6, field_6);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0xa, field_a, 0);
    return builder.EndTable(start);
}

// A structure of twelve bytes.
struct Unk_c5dbc0_Value {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

namespace flatbuffers {

// 0x7100c5dbc0
template void FlatBufferBuilder::AddStruct(voffset_t, const Unk_c5dbc0_Value*);
// 0x7100c5df80
template uoffset_t FlatBufferBuilder::PushElement(s32);
// For the Finish it calls (0x7100c5ed60), which the maker of the data calls.
template void FlatBufferBuilder::Finish(Offset<Unk_c5c520_Table>, const char*);

}  // namespace flatbuffers
