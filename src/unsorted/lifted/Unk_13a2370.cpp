// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_13a2bb0;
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
struct Unk_13a2370_Table;
struct Unk_13a2370_Table_4;
struct Unk_13a2370_Table_4 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    const flatbuffers::Vector<u8>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(6);
    }
    const flatbuffers::Vector<u8>* field_8() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(8);
    }
};
struct Unk_13a2370_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>*>(4);
    }
};
struct Unk_13a25b0_Result;
template <>
struct std::__1::unordered_map<u64,
                               Unk_13a2bb0,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_13a2bb0>>> {
    Unk_13a25b0_Result* operator[](u64&&);
};
struct Unk_13a25b0_Result_18;
struct Unk_13a25b0_Result_38;
struct Unk_13a25b0_Result {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_13a25b0_Result_18* field_18;
    u64 field_20;
    void* field_28;
    u64 field_30;
    Unk_13a25b0_Result_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result, field_38, 0x38);
struct Unk_13a25b0_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a25b0_Result_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a2370_Self_60;
struct Unk_13a2370_Self {
    u64 _0[0xc];
    Unk_13a2370_Self_60* field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13a2370_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13a2370_Self, field_80, 0x80);
struct Unk_13a2370_Self_60_8;
struct Unk_13a2370_Self_60 {
    u64 _0[0x1];
    Unk_13a2370_Self_60_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a2370_Self_60, field_8, 0x8);
struct Unk_13a2370_Self_60_8_190;
struct Unk_13a2370_Self_60_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    Unk_13a2370_Self_60_8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_13a2370_Self_60_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_13a2370_Self_60_8, field_190, 0x190);
struct Unk_13a25b0_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result_18, field_48, 0x48);
struct Unk_13a25b0_Result_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a25b0_Result_38, field_48, 0x48);
struct Unk_13a2370_Self_60_8_190;
extern "C" unsigned long strlen(const char*);

// 0x71013a2370
void Unk_13a2370(void* a0) {
    Unk_13a2370_Self* self = static_cast<Unk_13a2370_Self*>(a0);
    Unk_13a2370_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        Unk_13a2370_Self_60_8* p1 = p0->field_8;
        if (p1 != nullptr && p1->field_170 != 0) {
            const flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>* p2 =
                flatbuffers::GetRoot<Unk_13a2370_Table>(p1->field_190)->field_4();
            flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>::const_iterator v0 =
                p2->begin();
            flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>::const_iterator v1 = v0;
            while (v1 != p2->end()) {
                const Unk_13a2370_Table_4* p3 = *v1;
                const flatbuffers::Vector<u8>* p4 = p3->field_6();
                void* p5 = const_cast<u8*>(p4->Data());
                u64 r0 = strlen(static_cast<const char*>(p5));
                u32 v2 = p4->Get(0);
                u64 v7;
                if (v2 != 0) {
                    u8* p6 = const_cast<u8*>(p4->Data()) + 0x1;
                    u64 v3 = 0xcbf29ce484222645;
                    u32 v4 = v2;
                    do {
                        u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
                        u8 v6 = *p6;
                        p6 = p6 + 1;
                        v3 = v5;
                        v4 = v6;
                    } while (v4 != 0);
                    v7 = v3;
                } else {
                    v7 = 0xcbf29ce484222645;
                }
                const flatbuffers::Vector<u8>* p7 = p3->field_8();
                void* p8 = const_cast<u8*>(p7->Data());
                u64 r1 = strlen(static_cast<const char*>(p8));
                u32 v8 = p7->Get(0);
                u64 v13;
                if (v8 != 0) {
                    u8* p9 = const_cast<u8*>(p7->Data()) + 0x1;
                    u64 v9 = 0xcbf29ce484222645;
                    u32 v10 = v8;
                    do {
                        u64 v11 = (v9 ^ static_cast<u8>(static_cast<u64>(v10))) * 0x100000001b3;
                        u8 v12 = *p9;
                        p9 = p9 + 1;
                        v9 = v11;
                        v10 = v12;
                    } while (v10 != 0);
                    v13 = v9;
                } else {
                    v13 = 0xcbf29ce484222645;
                }
                u64 l0;
                l0 = p3->field_4();
                Unk_13a25b0_Result* r2 = reinterpret_cast<std::__1::unordered_map<
                    u64, Unk_13a2bb0, std::__1::hash<u64>, std::__1::equal_to<u64>,
                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_13a2bb0>>>*>(self->field_80)
                                             ->operator[](static_cast<u64&&>(l0));
                r2->field_0 = v7;
                r2->field_8 = p5;
                r2->field_10 = r0;
                Unk_13a25b0_Result_18* p10 = r2->field_18;
                r2->field_18 = nullptr;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_13a25b0_Result_18_48*>(&p10->field_48)->vf3();
                }
                Unk_13a25b0_Result_38* p11 = r2->field_38;
                r2->field_20 = v13;
                r2->field_28 = p8;
                r2->field_30 = r1;
                r2->field_38 = nullptr;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_13a25b0_Result_38_48*>(&p11->field_48)->vf3();
                }
                flatbuffers::Vector<flatbuffers::Offset<Unk_13a2370_Table_4>>::const_iterator v14 =
                    v1 + 1;
                v1 = v14;
            }
        }
    }
}
