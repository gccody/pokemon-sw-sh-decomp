// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_de49c0;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
struct Unk_de3a20_Table;
struct Unk_de3a20_Table_4;
struct Unk_de3a20_Table_4 : flatbuffers::Table {
    u64 field_14() const { return GetField<u64>(20, 0); }
};
struct Unk_de3a20_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>*>(4);
    }
};
template <>
struct std::__1::unordered_map<u64,
                               Unk_de49c0,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_de49c0>>> {
    u64* operator[](u64&&);
};
struct Unk_de3a20_Self_58;
struct Unk_de3a20_Self {
    u64 _0[0xb];
    Unk_de3a20_Self_58* field_58;
    u8 _60[0x18];
    void* field_78;
    u8 _80[0x8];
    u8 field_88[0x48];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_de3a20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de3a20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_de3a20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_de3a20_Self, field_d0, 0xd0);
struct Unk_de3a20_Self_58_8;
struct Unk_de3a20_Self_58 {
    u64 _0[0x1];
    Unk_de3a20_Self_58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_de3a20_Self_58, field_8, 0x8);
struct Unk_de3a20_Self_58_8_190;
struct Unk_de3a20_Self_58_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    Unk_de3a20_Self_58_8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de3a20_Self_58_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_de3a20_Self_58_8, field_190, 0x190);
struct Unk_de3a20_Self_58_8_190;
bool Unk_1308340(void*);

// 0x7100de3a20
bool Unk_de3a20(void* a0) {
    Unk_de3a20_Self* self = static_cast<Unk_de3a20_Self*>(a0);
    if (self->field_d0 != 0) {
        return true;
    }
    if (Unk_1308340(self->field_78)) {
        Unk_de3a20_Self_58_8* p0 = self->field_58->field_8;
        if (p0 != nullptr && p0->field_170 != 0) {
            const flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>* p1 =
                flatbuffers::GetRoot<Unk_de3a20_Table>(p0->field_190)->field_4();
            flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>::const_iterator v0 =
                p1->begin();
            flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>::const_iterator v1 = v0;
            while (v1 != p1->end()) {
                u64 l0;
                l0 = (*v1)->field_14();
                *reinterpret_cast<std::__1::unordered_map<
                    u64, Unk_de49c0, std::__1::hash<u64>, std::__1::equal_to<u64>,
                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_de49c0>>>*>(self->field_88)
                     ->operator[](static_cast<u64&&>(l0)) = reinterpret_cast<u64>(*v1);
                flatbuffers::Vector<flatbuffers::Offset<Unk_de3a20_Table_4>>::const_iterator v2 =
                    v1 + 1;
                v1 = v2;
            }
            return true;
        }
    }
    return false;
}
