// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27789b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
struct Unk_7a40b0_Self_8;
struct Unk_7a40b0_Self_10;
struct Unk_7a40b0_Self_18;
struct Unk_7a40b0_Self {
    u8 _0[0x8];
    Unk_7a40b0_Self_8* field_8;
    Unk_7a40b0_Self_10* field_10;
    Unk_7a40b0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self, field_18, 0x18);
struct Unk_7a40b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a40b0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a40b0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7a40b0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self_18, field_48, 0x48);
struct Unk_7a40b0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self_10, field_48, 0x48);
struct Unk_7a40b0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a40b0_Self_8, field_48, 0x48);
struct Unk_23a8d28 {
    virtual ~Unk_23a8d28();
    Unk_23a8d28() {}
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x71007a3a10
Unk_14aad40_Result* Unk_7a3a10(const Unk_14aaec0_Parts* a0, const u64& a1) {
    Unk_14aad40_Result* r0 = Unk_14aad40(a0, *const_cast<u64*>(&a1));
    Unk_239a418_Type* p0 = Unk_27789b0::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x71007a40b0
Unk_7a40b0_Self_8* Unk_7a40b0(void* a0) {
    Unk_7a40b0_Self* self = static_cast<Unk_7a40b0_Self*>(a0);
    new (self) Unk_23a8d28;
    Unk_7a40b0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7a40b0_Self_18_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_7a40b0_Self_10* p1 = self->field_10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a40b0_Self_10_48*>(&p1->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_7a40b0_Self_8* p2 = self->field_8;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_7a40b0_Self_8_48*>(&p2->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_7a40b0_Self_8*>(r0);
    }
    return p2;
}
