// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_768ef0;
struct Unk_7863b0_Accessor;
struct Unk_1302210_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(u32);
};
struct Unk_1302210_S0 {
    u64 _0[0x2];
};
struct Unk_1302df0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_1302df0_S0 {
    u64 _0[0x2];
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_1307aa0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1307aa0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1307aa0_Arg1, field_10, 0x10);
struct Unk_1309ab0_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u16);
};
struct Unk_1309ab0_Self {
    u64 _0[0x31];
    u32 field_188;
    u8 _18c[0x4];
    Unk_1309ab0_Self_190* field_190;
    u8 field_198;
    u8 _199[0x1];
    u16 field_19a;
};
PKMN_OFFSET_ASSERT(Unk_1309ab0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1309ab0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1309ab0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1309ab0_Self, field_19a, 0x19a);
struct Unk_1309ab0_Arg1 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1309ab0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1309ab0_Arg1, field_8, 0x8);
bool Unk_7692e0(void*);
bool Unk_767950(void*, u32);
void Unk_7634d0(u64, u32, u32);
void Unk_769330(void*, bool);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
bool Unk_1301c70(void*, void*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
bool Unk_1302280(void*, void*, u32);
u32 Unk_768ef0_call(const Unk_768ef0*);
u32 Unk_7635d0(void*, u32);
u8 Unk_13034f0(u32, u32, u32, u32, u32, u32, u32);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
u8 Unk_130abd0(u32);
u8 Unk_130abe0(u32);

// 0x7101301490
void Unk_1301490(void* a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    bool r0 = Unk_7692e0(a0);
    u32 v0;
    if (Unk_767950(a0, 2)) {
        Unk_7634d0(reinterpret_cast<u64>(a0), 3, a1);
        Unk_7634d0(reinterpret_cast<u64>(a0), 0, a2 % 100);
        Unk_7634d0(reinterpret_cast<u64>(a0), 1, a3);
        v0 = 2;
    } else {
        Unk_7634d0(reinterpret_cast<u64>(a0), 7, a1);
        Unk_7634d0(reinterpret_cast<u64>(a0), 4, a2 % 100);
        Unk_7634d0(reinterpret_cast<u64>(a0), 5, a3);
        v0 = 6;
    }
    Unk_7634d0(reinterpret_cast<u64>(a0), v0, a4);
    Unk_769330(a0, r0);
}

// 0x7101302210
bool Unk_1302210(void* a0, u16 a1, u8 a2, u32 a3) {
    Unk_1302210_Self* self = static_cast<Unk_1302210_Self*>(a0);
    void* r0 = self->vf11(a2);
    Unk_1302210_S0 l0;
    Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), a1);
    bool r1 = Unk_1301c70(r0, &l0, a3);
    Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
    return r1;
}

// 0x7101302df0
bool Unk_1302df0(void* a0, u16 a1, u8 a2, u8 a3, u32 a4) {
    Unk_1302df0_Self* self = static_cast<Unk_1302df0_Self*>(a0);
    void* r0 = self->vf10(a2);
    Unk_1302df0_S0 l0;
    Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&l0), a1);
    bool r1 = Unk_1302280(r0, &l0, a3);
    Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&l0));
    return r1;
}

// 0x7101303430
u8 Unk_1303430(void* a0) {
    u32 r0 = Unk_768ef0_call(static_cast<const Unk_768ef0*>(a0));
    u32 r1 = Unk_7635d0(a0, 0);
    u32 r2 = Unk_7635d0(a0, 1);
    u32 r3 = Unk_7635d0(a0, 2);
    u32 r4 = Unk_7635d0(a0, 3);
    u32 r5 = Unk_7635d0(a0, 4);
    return Unk_13034f0(r0, r1, r2, r3, r4, r5, Unk_7635d0(a0, 5));
}

// 0x7101307aa0
Unk_d0c0_String Unk_1307aa0(void* a0, void* a1) {
    Unk_1307aa0_Arg1* p1_ = static_cast<Unk_1307aa0_Arg1*>(a1);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(strlen(static_cast<const char*>(a0)) + p1_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7101309ab0
bool Unk_1309ab0(void* a0, void* a1) {
    Unk_1309ab0_Self* self = static_cast<Unk_1309ab0_Self*>(a0);
    Unk_1309ab0_Arg1* p1_ = static_cast<Unk_1309ab0_Arg1*>(a1);
    u32 v0 = Unk_130abd0(p1_->field_0);
    u8 r0 = Unk_130abe0(p1_->field_0);
    if (v0 != 0xbe) {
        return false;
    }
    u32 v1 = r0;
    if (v1 == 2) {
        self->field_188 = p1_->field_8;
        return true;
    }
    if (v1 != 5) {
        return false;
    }
    Unk_1309ab0_Self_190* p0 = self->field_190;
    if (p0 == nullptr) {
        return true;
    }
    if (!p0->vf7(p1_->field_8)) {
        return false;
    }
    self->field_198 = 1;
    self->field_19a = p1_->field_8;
    return true;
}

// 0x710130c4d0
Unk_d0c0_String Unk_130c4d0(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710130c580
Unk_d0c0_String Unk_130c580(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710130c630
Unk_d0c0_String Unk_130c630(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}
