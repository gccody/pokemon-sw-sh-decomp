// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_7ff080_Table;
struct Unk_7ff080_Table_4;
struct Unk_7ff080_Table_4 : flatbuffers::Table {
    const flatbuffers::String* field_c() const {
        return GetPointer<const flatbuffers::String*>(12);
    }
};
struct Unk_7ff080_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_7ff080_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_7ff080_Table_4>>*>(4);
    }
};
struct Unk_7ff080_Return {
    Unk_7ff080_Return() {}
    Unk_7ff080_Return(const Unk_7ff080_Return&);
};
struct Unk_7ff080_Self {
    u64 _0[0x1];
    const Unk_7ff080_Table* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7ff080_Self, field_8, 0x8);
struct Unk_7ff080_S0 {
    u64 _0[0x20];
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_7ff080_Return Unk_76d0d0(const char*);
Unk_7ff080_Return Unk_7ff150(const char*);

// 0x71007ff080
Unk_7ff080_Return Unk_7ff080(void* a0, u8 a1) {
    Unk_7ff080_Self* self = static_cast<Unk_7ff080_Self*>(a0);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_7ff080_Table_4>>* p0 =
        self->field_8->field_4();
    if (p0->size() > a1) {
        Unk_7ff080_S0 l0;
        snprintf(reinterpret_cast<char*>(&l0), 0x100, "bin/battle/waza/sequence/%s.bseq",
                 p0->Get(a1)->field_c()->c_str());
        return Unk_76d0d0(reinterpret_cast<const char*>(&l0));
    }
    return Unk_7ff150("");
}
