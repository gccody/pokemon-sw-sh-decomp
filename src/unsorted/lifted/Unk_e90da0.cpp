// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_c60e50_Vec;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e90da0_Table;
struct Unk_e90da0_Table_2;
struct Unk_e90da0_Table_4;
struct Unk_e90da0_Table_4_2;
struct Unk_e90da0_Table_4_4;
struct Unk_e90da0_Table_4_4 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
    f32 field_e() const { return GetField<f32>(14, 0.0f); }
    u64 field_16() const { return GetField<u64>(22, 0); }
};
struct Unk_e90da0_Table_4_2 : flatbuffers::Table {
    const Unk_e90da0_Table_4_4* field_4() const {
        return GetPointer<const Unk_e90da0_Table_4_4*>(4);
    }
    u64 field_6() const { return GetField<u64>(6, 0); }
};
struct Unk_e90da0_Table_2 : flatbuffers::Table {
    const Unk_e90da0_Table_4_2* field_4() const {
        return GetPointer<const Unk_e90da0_Table_4_2*>(4);
    }
};
struct Unk_e90da0_Table_4 : flatbuffers::Table {
    u64 field_6() const { return GetField<u64>(6, 0); }
};
struct Unk_e90da0_Table : flatbuffers::Table {
    const Unk_e90da0_Table_4* field_4() const { return GetPointer<const Unk_e90da0_Table_4*>(4); }
    const flatbuffers::Vector<u8>* field_1a() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(26);
    }
};
struct Unk_e90da0_Local80_18;
struct Unk_e90da0_Local80 {
    u64 _0[0x3];
    Unk_e90da0_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e90da0_Local80, field_18, 0x18);
struct Unk_c60e50 {
    void Unk_c60ed0(const Unk_5cfaf0_Name&, u64, const Unk_c60e50_Vec&, const Unk_c60e50_Vec&);
};
struct Unk_e90da0_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e90da0_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e90da0_Local80_18, field_48, 0x48);
const Unk_e90da0_Table* Unk_e905e0(void*, void*, void*);
float32x4_t Unk_972c70(f32, f32, f32);
struct Unk_e90cc0_Self;
Unk_e90da0_Local80 Unk_e90cc0(const Unk_e90cc0_Self*, const Unk_5cfaf0_Name&);

// 0x7100e90da0
bool Unk_e90da0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    u64* p1_ = static_cast<u64*>(a1);
    s64* p2_ = static_cast<s64*>(a2);
    u64* p4_ = static_cast<u64*>(a4);
    u64 l0;
    l0 = 0;
    const Unk_e90da0_Table* r0 = Unk_e905e0(a0, p1_, &l0);
    const Unk_e90da0_Table_4* p0 = r0->field_4();
    u64 v0 = p0->field_6();
    u64 v1 = *p1_;
    if (v1 == v0) {
        const flatbuffers::Vector<u8>* p1 = r0->field_1a();
        u32 v2 = p1->size();
        if (v2 != 0) {
            u8 v3 = 0;
            const Unk_e90da0_Table_2* p2;
            const Unk_e90da0_Table_4_4* p4;
            for (;;) {
                p2 = flatbuffers::GetRoot<Unk_e90da0_Table_2>(
                    reinterpret_cast<Unk_Stride<0x4>*>(
                        reinterpret_cast<u8*>(const_cast<flatbuffers::Vector<u8>*>(p1)) + 0x4) +
                    static_cast<u8>(v3));
                const Unk_e90da0_Table_4_2* p3 = p2->field_4();
                p4 = p3->field_4();
                u64 v4 = p4->field_16();
                if (v4 == static_cast<u64>(*p2_)) {
                    break;
                }
                if (v2 <= static_cast<u8>(v3 + 1)) {
                    return false;
                }
                v3 = v3 + 1;
            }
            f32 v5 = p4->field_4();
            f32 v6 = p4->field_6();
            f32 v7 = p4->field_8();
            f32 v8 = p4->field_a();
            f32 v9 = p4->field_c();
            f32 v10 = p4->field_e();
            float32x4_t l1;
            l1 = vsetq_lane_f32(v7, vsetq_lane_f32(v6, vsetq_lane_f32(v5, vdupq_n_f32(0.0f), 0), 1),
                                2);
            float32x4_t l2;
            l2 = Unk_972c70(v9 / 1.8e+02f * 3.1415927f, v8 / 1.8e+02f * 3.1415927f,
                            v10 / 1.8e+02f * 3.1415927f);
            Unk_e90da0_Local80 l3 = Unk_e90cc0(static_cast<const Unk_e90cc0_Self*>(a0),
                                               *reinterpret_cast<const Unk_5cfaf0_Name*>(&l0));
            u64 v11 = *p1_;
            static_cast<Unk_c60e50*>(a3)->Unk_c60ed0(*reinterpret_cast<Unk_5cfaf0_Name*>(&l3), v11,
                                                     *reinterpret_cast<Unk_c60e50_Vec*>(&l1),
                                                     *reinterpret_cast<Unk_c60e50_Vec*>(&l2));
            if (p4_ != nullptr) {
                const Unk_e90da0_Table_4_2* p5 = p2->field_4();
                u64 v12 = p5->field_6();
                *p4_ = v12;
            }
            Unk_e90da0_Local80_18* p6 = l3.field_18;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_e90da0_Local80_18_48*>(&p6->field_48)->vf3();
                l3.field_18 = nullptr;
            }
            return true;
        }
    }
    return false;
}
