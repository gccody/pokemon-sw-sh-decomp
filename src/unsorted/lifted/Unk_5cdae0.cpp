// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5cf0f0_Item;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_5cdae0_Table;
struct Unk_5cdae0_Table : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5cdae0_Self_248_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cdae0_Self_248_18;
struct Unk_5cdae0_Self_248 {
    u64 _0[0x3];
    Unk_5cdae0_Self_248_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self_248, field_18, 0x18);
struct Unk_5cdae0_Self {
    u64 _0[0x48];
    void* field_240;
    Unk_5cdae0_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self, field_248, 0x248);
template <>
struct std::__1::vector<Unk_5cf0f0_Item, Unk_2771620_Allocator<Unk_5cf0f0_Item>> {
    void __append(u64);
    void* field_0;
};
struct Unk_5cdae0_S1;
struct Unk_5cdae0_S0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_5cdae0_S1* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5cdae0_S0, field_18, 0x18);
struct Unk_5cdae0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cdae0_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cdae0_Arg1, field_4, 0x4);
struct Unk_5cdae0_Self_248_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_Self_248_18, field_48, 0x48);
struct Unk_5cdae0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cdae0_S1, field_48, 0x48);
extern "C" unsigned long strlen(const char*);

// 0x71005cdae0
void Unk_5cdae0(void* a0, void* a1) {
    Unk_5cdae0_Self* self = static_cast<Unk_5cdae0_Self*>(a0);
    Unk_5cdae0_Arg1* p1_ = static_cast<Unk_5cdae0_Arg1*>(a1);
    Unk_5cdae0_Self_248* p0 = self->field_248;
    u32 v0 = p1_->field_0;
    void* p1 = self->field_240;
    s64 v1 = static_cast<s64>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1)) >> 5;
    if (static_cast<u64>(v1) < static_cast<u64>(v0)) {
        reinterpret_cast<
            std::__1::vector<Unk_5cf0f0_Item, Unk_2771620_Allocator<Unk_5cf0f0_Item>>*>(
            &self->field_240)
            ->__append(static_cast<u64>(v0) - v1);
    } else {
        if (static_cast<u64>(v1) > static_cast<u64>(v0)) {
            Unk_5cdae0_Self_248* p2 = &static_cast<Unk_5cdae0_Self_248*>(p1)[v0];
            Unk_5cdae0_Self_248* p3 = p0;
            while (p2 != p3) {
                Unk_5cdae0_Self_248* p4 = p3 - 1;
                Unk_5cdae0_Self_248_18* p5 = p4->field_18;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_5cdae0_Self_248_18_48*>(&p5->field_48)->vf3();
                    p4->field_18 = nullptr;
                }
                p3 = p4;
            }
            self->field_248 = p2;
        }
    }
    if (p1_->field_0 == 0) {
        return;
    }
    u64 v2 = 0;
    do {
        const Unk_5cdae0_Table* p6 = flatbuffers::GetRoot<Unk_5cdae0_Table>(
            reinterpret_cast<Unk_Stride<0x4>*>(p1_->field_4) + v2);
        void* p7 = reinterpret_cast<
                       std::__1::vector<Unk_5cf0f0_Item, Unk_2771620_Allocator<Unk_5cf0f0_Item>>*>(
                       &self->field_240)
                       ->field_0;
        const flatbuffers::String* p8 = p6->field_4();
        const char* p9 = p8->c_str();
        u64 r0 = strlen(p9);
        u64 v3 = Unk_Hash(p8->c_str());
        Unk_5cdae0_S0* p10 = &static_cast<Unk_5cdae0_S0*>(p7)[v2];
        p10->field_0 = v3;
        p10->field_8 = p9;
        p10->field_10 = r0;
        Unk_5cdae0_S1* p11 = p10->field_18;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_5cdae0_S2*>(&p11->field_48)->vf3();
            p10->field_18 = nullptr;
        }
        p10->field_18 = nullptr;
        v2 = v2 + 1;
    } while (v2 < static_cast<u64>(p1_->field_0));
}
