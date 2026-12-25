// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_241b640;
struct Unk_241c218_Pair;
struct Unk_241c218_Self;
struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
struct Unk_11a9bf0_Table;
struct Unk_11a9bf0_Table_a;
struct Unk_11a9bf0_Table_a : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_11a9bf0_Table : flatbuffers::Table {
    const flatbuffers::String* field_6() const { return GetPointer<const flatbuffers::String*>(6); }
    const Unk_11a9bf0_Table_a* field_a() const {
        return GetPointer<const Unk_11a9bf0_Table_a*>(10);
    }
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_11a9bf0_Local70_18;
struct Unk_11a9bf0_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11a9bf0_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11a9bf0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a9bf0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11a9bf0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11a9bf0_Local70, field_18, 0x18);
struct Unk_11a9bf0_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11970d0_Result_350;
struct Unk_11970d0_Result {
    u64 _0[0x6a];
    Unk_11970d0_Result_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_11970d0_Result, field_350, 0x350);
struct Unk_11a9bf0_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9bf0_Local70_18, field_48, 0x48);
struct Unk_11a9bf0_S0 {
    u64 _0[0x25];
    u64* field_128;
};
PKMN_OFFSET_ASSERT(Unk_11a9bf0_S0, field_128, 0x128);
struct Unk_11970d0_Result_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_11970d0_Result_350, field_1b8, 0x1b8);
void* Unk_1197180(Unk_241b640*);
bool Unk_1172950(u64);
const Unk_11a9bf0_Table* Unk_11aa9c0(void*);
Unk_11970d0_Result* Unk_11970d0(void*);
extern "C" unsigned long strlen(const char*);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);
void Unk_116f460(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_1173110(Unk_241c218_Self*, void*, const Unk_241c218_Pair&, u32);
u64 Unk_113e980(s32);
struct Unk_11a9bf0_Next {
    u64 field_0;
    u64 field_8;
};
Unk_11a9bf0_Next Unk_11aaa70(void*);

// 0x71011a9bf0
Unk_11a9bf0_Next Unk_11a9bf0(void* a0) {
    Unk_11a9bf0_Local70 l0;
    void* r0;
    const Unk_11a9bf0_Table* r1;
    Unk_11970d0_Result_350* p0;
    const flatbuffers::String* p1;
    const char* p2;
    u64 r2;
    u64 v0;
    s32 r3;
    Unk_11a9bf0_S0* p3;
    Unk_11a9bf0_Local70_18* p4;
    const Unk_11a9bf0_Table_a* p5;
label0:;
    r0 = Unk_1197180(static_cast<Unk_241b640*>(a0));
    if (Unk_1172950(reinterpret_cast<u64>(r0))) {
    label1:;
        r1 = Unk_11aa9c0(a0);
        if (r1 != nullptr) {
        label2:;
            p0 = Unk_11970d0(a0)->field_350;
            p1 = r1->field_6();
            p2 = p1->c_str();
            r2 = strlen(p2);
            v0 = Unk_Hash(p1->c_str());
        label3:;
            l0.field_0 = v0;
            l0.field_8 = p2;
            l0.field_10 = r2;
            l0.field_18 = nullptr;
            r3 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p0),
                            *reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            if (r3 >= 0) {
            label4:;
                p3 = &static_cast<Unk_11a9bf0_S0*>(p0->field_1b8)[r3];
            } else {
            label5:;
                p3 = nullptr;
            }
        label6:;
            p4 = l0.field_18;
            if (p4 != nullptr) {
            label7:;
                reinterpret_cast<Unk_11a9bf0_Local70_18_48*>(&p4->field_48)->vf3();
                l0.field_18 = nullptr;
            }
        label8:;
            if (*p3->field_128 == 0x791abfaf3a0f16c) {
            label9:;
                Unk_116f460(Unk_1197210(static_cast<Unk_241b640*>(a0)), 2);
            }
        label10:;
            p5 = r1->field_a();
            *reinterpret_cast<float32x4_t*>(&l0) =
                float32x4_t{p5->field_4(), p5->field_6(), p5->field_8(), 0.0f};
            Unk_1173110(static_cast<Unk_241c218_Self*>(r0), p3,
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 2);
        }
    label11:;
        return Unk_11a9bf0_Next{0x28a6000a1caca6a7, Unk_113e980(3)};
    }
label13:;
    return Unk_11aaa70(a0);
}
