// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_de6fd0_Table;
struct Unk_de6fd0_Table_2;
struct Unk_de6fd0_Table_2 : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
};
struct Unk_de6fd0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de6fd0_Table_2>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de6fd0_Table_2>>*>(4);
    }
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_de6fd0_Self_68_190;
struct Unk_de6fd0_S0 {
    u32 _0[0x1];
};
struct Unk_de6fd0_Self_68 {
    u64 _0[0x32];
    Unk_de6fd0_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de6fd0_Self_68, field_190, 0x190);
struct Unk_de6fd0_Self {
    u64 _0[0xd];
    Unk_de6fd0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_de6fd0_Self, field_68, 0x68);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100de6fd0
u32 Unk_de6fd0(void* a0, u32 a1) {
    Unk_de6fd0_Self* self = static_cast<Unk_de6fd0_Self*>(a0);
    u32 v0 = a1 - 1;
    if (!(v0 > 0x63)) {
        s32 v1 = static_cast<u8>(v0) / 10;
        const Unk_de6fd0_Table* p0 =
            flatbuffers::GetRoot<Unk_de6fd0_Table>(self->field_68->field_190);
        const auto* p1 = p0->field_4();
        u32 v2 = p0->field_6()->Get(v1);
        Unk_Random128* p2 = Unk_24ba5a8->field_98;
        u32 v10 = Unk_RandomUpTo(*p2, 0x63);
        u32 result = 0;
        s32 sum = 0;
        for (auto it = p1->begin(); it < p1->end(); ++it) {
            sum += it->field_6()->Get(v1);
            if (sum > static_cast<s32>(v10)) {
                result = it->field_4();
                break;
            }
        }
        return sum > static_cast<s32>(v2) ? 0 : result;
    }
    return 0;
}
