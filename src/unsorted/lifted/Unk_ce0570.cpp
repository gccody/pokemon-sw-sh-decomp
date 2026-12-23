// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ce0570_Table;
struct Unk_ce0570_Table_2;
struct Unk_ce0570_Table_2 : flatbuffers::Table {
    const flatbuffers::Vector<s16>* field_4() const {
        return GetPointer<const flatbuffers::Vector<s16>*>(4);
    }
};
struct Unk_ce0570_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>*>(4);
    }
};
struct Unk_ce0570_Self_68_190;
struct Unk_ce0570_Self_68 {
    u64 _0[0x32];
    Unk_ce0570_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ce0570_Self_68, field_190, 0x190);
struct Unk_ce0570_Self {
    u64 _0[0xd];
    Unk_ce0570_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ce0570_Self, field_68, 0x68);
extern const u32 Unk_1f24d80[] __attribute__((visibility("hidden")));

// 0x7100ce0570
const char* Unk_ce0570(void* a0, void* a1, u32 a2, u32 a3, u32 a4) {
    Unk_ce0570_Self* self = static_cast<Unk_ce0570_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    u32 v0 = a3 - 0xf;
    u32 v1 = v0 < 0xf ? v0 : a3;
    s32 v4;
    if (static_cast<s32>(v1) >= 9) {
        u32 v2 = v1 - 0xa;
        if (v2 <= 4) {
            u32 v3 = Unk_1f24d80[static_cast<s32>(v2)];
            v4 = v3;
        } else {
            v4 = 0;
        }
    } else {
        v4 = v1;
    }
    if (a2 <= 2) {
        s32 v5 = *p1_;
        u16 v6 = reinterpret_cast<u16*>(
            reinterpret_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<u64>(p1_) - v5)) +
            0x10)[a2];
        u32* p0 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v6));
        u32 v7 = *p0;
        const Unk_ce0570_Table_2* p1 =
            flatbuffers::GetRoot<Unk_ce0570_Table_2>(reinterpret_cast<void*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x4>*>(reinterpret_cast<u8*>(p0) +
                                                                         static_cast<u64>(v7)) +
                                      static_cast<u32>(v4)) +
                4));
        if (p1 != nullptr) {
            const flatbuffers::Vector<s16>* p2 = p1->field_4();
            Unk_ce0570_Self_68* p3 = self->field_68;
            u64 v8 = p2->Get(a4);
            Unk_ce0570_Self_68_190* p4 = p3->field_190;
            const Unk_ce0570_Table* p5 = flatbuffers::GetRoot<Unk_ce0570_Table>(p4);
            const flatbuffers::Vector<flatbuffers::Offset<flatbuffers::String>>* p6 = p5->field_4();
            const flatbuffers::String* p7 = p6->Get(static_cast<u32>(v8));
            return p7->c_str();
        }
        return nullptr;
    }
    return nullptr;
}
