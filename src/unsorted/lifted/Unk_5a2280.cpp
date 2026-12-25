// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_5a2280_Table;
struct Unk_5a2280_Table : flatbuffers::Table {
    u8 field_6() const { return GetField<u8>(6, 0); }
    const void* field_8() const { return GetPointer<const void*>(8); }
    u8 field_a() const { return GetField<u8>(10, 0); }
    const void* field_c() const { return GetPointer<const void*>(12); }
    u8 field_e() const { return GetField<u8>(14, 0); }
    const void* field_10() const { return GetPointer<const void*>(16); }
};
struct Unk_5a2280_Arg1 {
    Unk_5a2280_Arg1() {}
    Unk_5a2280_Arg1(const Unk_5a2280_Arg1&);
    union {
        u64 field_0;
        struct {
            u64 field_0_0 : 3, : 61;
        };
    };
};
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
extern u8 Unk_2398590;
extern u8 Unk_23985b8;

// 0x71005a2280
void Unk_5a2280(void* a0, void* a1, const void* a2, f32 a3) {
    Unk_5a2280_Arg1* p1_ = static_cast<Unk_5a2280_Arg1*>(a1);
    float32x4_t l0;
    u32 v0;
    const void* p0;
    u32 v1;
    const void* p1;
    u32 v2;
    const void* p2;
label0:;
    p1_->field_0_0 = 0;
    v0 = static_cast<const Unk_5a2280_Table*>(a2)->field_6();
    p0 = static_cast<const Unk_5a2280_Table*>(a2)->field_8();
    if (p0 != nullptr) {
    label1:;
        l0 = reinterpret_cast<float32x4_t (*)(void*, f32)>(
            reinterpret_cast<u64*>(&Unk_2398590)[v0])(const_cast<void*>(p0), a3);
        Unk_65cd50_set(static_cast<Unk_65cd50*>(a0), reinterpret_cast<const Unk_65cd50_arg1*>(&l0));
        p1_->field_0 |= 1;
    }
label2:;
    v1 = static_cast<const Unk_5a2280_Table*>(a2)->field_a();
    p1 = static_cast<const Unk_5a2280_Table*>(a2)->field_c();
    if (p1 != nullptr) {
    label3:;
        l0 = reinterpret_cast<float32x4_t (*)(void*, f32)>(
            reinterpret_cast<u64*>(&Unk_23985b8)[v1])(const_cast<void*>(p1), a3);
        Unk_65cd70_set(static_cast<Unk_65cd70*>(a0), reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
        p1_->field_0 |= 2;
    }
label4:;
    v2 = static_cast<const Unk_5a2280_Table*>(a2)->field_e();
    p2 = static_cast<const Unk_5a2280_Table*>(a2)->field_10();
    if (p2 != nullptr) {
    label5:;
        l0 = reinterpret_cast<float32x4_t (*)(void*, f32)>(
            reinterpret_cast<u64*>(&Unk_2398590)[v2])(const_cast<void*>(p2), a3);
        Unk_65cd90_set(static_cast<Unk_65cd90*>(a0), reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
        p1_->field_0 |= 4;
    label6:;
        return;
    }
label7:;
}
