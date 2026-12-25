// Scope: common
#include <pia/common/Unk_165e060.h>
#include <types.h>
struct Unk_174de50;
struct Unk_b0cbc0_Result2;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_b0cbc0_Result2* vf7(u64);
};
struct Unk_6ae890_Result_40;
struct Unk_6ae890_Result {
    u64 _0[0x8];
    Unk_6ae890_Result_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
struct Unk_6ae890_Result_40 {
    u64* begin() { return field_0; }
    u64* end() { return field_0 + 2; }
    u64 field_0[2];
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result_40, field_0, 0x0);
struct Unk_b0cbc0_Result2 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_b0cbc0_Result2, field_40, 0x40);
struct Unk_b0cbc0_Result3 {
    u64 _0[0x8];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_b0cbc0_Result3, field_40, 0x40);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_6ae890_Result* Unk_6ae890(void*);
u64 Unk_1061810(u64);
nn::pia::Unk_165e060 Unk_16b00e0(void*, void*);
extern void* Unk_24ba170;
extern u64 Unk_27d1048;
extern void* Unk_27fc2d8;

struct Unk_b0cbc0_Return {
    Unk_b0cbc0_Return() : field_0(false) {}
    Unk_b0cbc0_Return(u64 value) : field_0(true), field_8(value) {}
    bool field_0;
    union {
        u64 field_8;
    };
};
// 0x7100b0cbc0
Unk_b0cbc0_Return Unk_b0cbc0() {
    void* p0 = Unk_24ba170;
    u64 v0 = Unk_27d1048;
    void* p1 = Unk_27fc2d8;
    if (p0 != nullptr && v0 != 0 && p1 != nullptr) {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(p1));
        if (r0 != nullptr) {
            Unk_6ae890_Result* r1 = Unk_6ae890(p0);
            u64 r2 = Unk_1061810(v0);
            if (r1->field_48 == 2) {
                for (const u64& id : *r1->field_40) {
                    Unk_b0cbc0_Result2* r3 = r0->vf7(id);
                    if (r3->field_40 != r2 && r3->field_40 != 0) {
                        u64 value = 0;
                        if (Unk_16b00e0(r3, &value).m_Value == 0)
                            return value;
                    }
                }
            }
        }
    }
    return {};
}
