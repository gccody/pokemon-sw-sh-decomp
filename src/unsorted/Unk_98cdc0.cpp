// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_23a8158;
struct Unk_27771c8;
struct Unk_98cdc0_Name {
    template <u32 N>
    inline Unk_98cdc0_Name(const char (&s)[N])
        : field_0(0xa6a33dcbade6c01f), field_8(s), field_10(N - 1), field_18(nullptr) {}
    ~Unk_98cdc0_Name() {
        if (field_18 != nullptr) {
            reinterpret_cast<Unk_98cdc0_Count*>(reinterpret_cast<u8*>(field_18) + 0x48)->vf3();
            field_18 = nullptr;
        }
    }
    struct Unk_98cdc0_Count {
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
    };
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
struct Unk_98cdc0_Vec {
    u64* field_0;
    u64* field_8;
    u64 size() const { return field_8 - field_0; }
};
struct Unk_23d1af8 {
    u8 _0[0xc0];
    Unk_98cdc0_Vec field_c0;
};
struct Unk_b85840_Result {
    u64 _0[0xf];
    void* field_78;
};
template <typename>
struct Unk_59bee0_Tag {
    u64 _0;
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_b85840_Result* Unk_b85840(void*, u32);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);
// 0x710098cdc0
void Unk_98cdc0(void* a0, bool a1) {
    reinterpret_cast<u8*>(a0)[0x4fa] = a1;
    f32 v = a1 ? 1.0f : 0.0f;
    Unk_98cdc0_Name name("PM_Visible");
    Unk_59bee0_Tag<Unk_23d1af8> tag;
    Unk_23d1af8* r0 = Unk_59bee0<Unk_23d1af8>(reinterpret_cast<Unk_27771c8*>(a0), tag);
    if (r0 != nullptr) {
        for (u32 i = 0; i < static_cast<u32>(r0->field_c0.size()); ++i) {
            Unk_b85840_Result* m = Unk_b85840(r0, i);
            if (m != nullptr) {
                Unk_793fb0(static_cast<Unk_23a8158*>(m->field_78), reinterpret_cast<u64>(&name), v,
                           0);
            }
        }
    }
}
