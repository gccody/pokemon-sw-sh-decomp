// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_11bbd10_Return_0;
struct Unk_11bbd10_Return {
    Unk_11bbd10_Return() {}
    Unk_11bbd10_Return(const Unk_11bbd10_Return&);
    Unk_11bbd10_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11bbd10_Return, field_0, 0x0);
struct Unk_11bbd10_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11bbd10_Local48 {
    Unk_11bbd10_Local48() {}
    Unk_11bbd10_Local48(const Unk_11bbd10_Local48&);
    Unk_11bbd10_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11bbd10_Local48, field_0, 0x0);
struct Unk_11bbd10_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_11bbd10_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bbd10_Arg1, field_10, 0x10);
struct Unk_11bbd10_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bbd10_Return_0, field_48, 0x48);
struct Unk_11bcdb0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x64];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11bcdb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11bcdb0_Self, field_e0, 0xe0);
struct Unk_11bd2b0_Return_0;
struct Unk_11bd2b0_Return {
    Unk_11bd2b0_Return() {}
    Unk_11bd2b0_Return(const Unk_11bd2b0_Return&);
    Unk_11bd2b0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Return, field_0, 0x0);
struct Unk_11bd2b0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11bd2b0_Self_80;
struct Unk_11bd2b0_Self {
    u64 _0[0x10];
    Unk_11bd2b0_Self_80* field_80;
    Unk_11bd2b0_Self_80* field_88;
};
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Self, field_88, 0x88);
struct Unk_11bd2b0_Self_80 {
    u64 field_0;
    u8 _8[0x18];
    Unk_11bd2b0_Return_0* field_20;
    u8 _28[0x20];
};
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Self_80, field_20, 0x20);
struct Unk_11bd2b0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11bd2b0_Return_0, field_48, 0x48);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
Unk_11bbd10_Local48 Unk_5cff50(Unk_236d838*, const char*);
Unk_11bbd10_Return_0* Unk_5e6770();
extern void* Unk_24ba100;
void Unk_11be780(void*);
bool Unk_11be790(u64);

// 0x71011bbd10
Unk_11bbd10_Return Unk_11bbd10(void* a0, void* a1, void* a2) {
    Unk_11bbd10_Arg1* p1_ = static_cast<Unk_11bbd10_Arg1*>(a1);
    Unk_11bbd10_Return result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 v0 = p1_->field_10;
    u8* p0 = static_cast<u8*>(__builtin_alloca(r0 + v0 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = 0;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    u8 v1 = *p0;
    result.field_0 = nullptr;
    if (v1 != 0) {
        Unk_11bbd10_Local48 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p0));
        result.field_0 = l0.field_0;
        return result;
    }
    Unk_11bbd10_Return_0* r1 = Unk_5e6770();
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11bbd10_Return_0_48*>(&r1->field_48)->vf2();
        result.field_0 = r1;
        return result;
    }
    result.field_0 = r1;
    return result;
}

// 0x71011bcdb0
void Unk_11bcdb0(void* a0) {
    Unk_11bcdb0_Self* self = static_cast<Unk_11bcdb0_Self*>(a0);
    void* p0 = self->field_e0;
    if (p0 == nullptr) {
        return;
    }
    Unk_11be780(p0);
    if (!Unk_11be790(reinterpret_cast<u64>(p0))) {
        return;
    }
    self->field_78 = 1;
}

// 0x71011bd2b0
Unk_11bd2b0_Return Unk_11bd2b0(void* a0, u64 a1) {
    Unk_11bd2b0_Self* self = static_cast<Unk_11bd2b0_Self*>(a0);
    Unk_11bd2b0_Return result;
    Unk_11bd2b0_Self_80* p0 = self->field_80;
    Unk_11bd2b0_Self_80* p1 = self->field_88;
    if (p0 != p1) {
        Unk_11bd2b0_Self_80* p2 = p0;
        for (;;) {
            if (p2->field_0 == a1) {
                break;
            }
            if (p1 == p2 + 1) {
                result.field_0 = nullptr;
                return result;
            }
            p2 = p2 + 1;
        }
        Unk_11bd2b0_Return_0* p3 = p2->field_20;
        result.field_0 = p3;
        if (p3 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_11bd2b0_Return_0_48*>(&p3->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}
