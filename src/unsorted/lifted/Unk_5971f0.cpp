// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_597930;
struct Unk_597930_arg1;
struct Unk_5971f0_Table;
struct Unk_5971f0_Table : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_5971f0_Self {
    const Unk_5971f0_Table* field_0;
    void* field_8;
    u64 field_10;
    u8 _18[0x38];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5971f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5971f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5971f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5971f0_Self, field_50, 0x50);
struct Unk_5971f0_S0 {
    Unk_5971f0_S0* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5971f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5971f0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5971f0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5971f0_S0, field_30, 0x30);
bool Unk_597930_check(const Unk_597930*, const Unk_597930_arg1*);

// 0x71005971f0
bool Unk_5971f0(void* a0, const u64* a1) {
    Unk_5971f0_Self* self = static_cast<Unk_5971f0_Self*>(a0);
    u64* p1_ = reinterpret_cast<u64*>(const_cast<u64*>(a1));
    const Unk_5971f0_Table* p0;
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    void* p1;
    Unk_5971f0_S0* p2;
    Unk_5971f0_S0* p3;
    u64 v4;
    Unk_5971f0_S0* p4;
    u64 v5;
    Unk_5971f0_S0* p5;
    Unk_5971f0_S0* p6;
    u64 v6;
    Unk_5971f0_S0* p7;
    u64 v7;
    p0 = self->field_0;
    if (p0 == nullptr) {
        return true;
    }
    if (p0->field_4() == 0) {
        return true;
    }
    if (self->field_50 == 0) {
        return false;
    }
    v0 = self->field_10;
    v1 = *p1_;
    if (v0 == 0) {
        return false;
    }
    v2 = v0 - 1 & v0;
    if ((v0 - 1 & v0) != 0) {
        if (v1 >= v0) {
            v3 = v1 % v0;
        } else {
            v3 = v1;
        }
    label0:;
        p1 = self->field_8;
        if (Unk_Get(static_cast<u64*>(p1)[v3]) == 0) {
            return false;
        }
        p2 = *reinterpret_cast<Unk_5971f0_S0**>(Unk_Get(static_cast<u64*>(p1)[v3]));
        if (p2 == nullptr) {
            return false;
        }
        if (v2 != 0) {
            p3 = p2;
            for (;;) {
                v4 = p3->field_8;
                if (v1 == v4) {
                    if (p3->field_10 == v1) {
                        p4 = p3;
                        break;
                    }
                } else {
                    if (v4 >= v0) {
                        v5 = v4 % v0;
                    } else {
                        v5 = v4;
                    }
                    if (v5 != v3) {
                        return false;
                    }
                }
                p5 = p3->field_0;
                if (p5 == nullptr) {
                    return false;
                }
                p3 = p5;
            }
        } else {
            p6 = p2;
            for (;;) {
                v6 = p6->field_8;
                if (v1 != v6 && (v6 & v0 - 1) != v3) {
                    return false;
                }
                if (v1 == v6 && p6->field_10 == v1) {
                    p4 = p6;
                    break;
                }
                p7 = p6->field_0;
                if (p7 == nullptr) {
                    return false;
                }
                p6 = p7;
            }
        }
        return Unk_597930_check(reinterpret_cast<const Unk_597930*>(p4->field_30),
                                reinterpret_cast<const Unk_597930_arg1*>(p1_));
    }
    v7 = v0 - 1 & v1;
    v3 = v7;
    goto label0;
}
