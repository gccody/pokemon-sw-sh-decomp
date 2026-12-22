// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_1272890_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272890_Self, field_10, 0x10);
struct Unk_1272890_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272890_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272890_Arg1, field_10, 0x10);
struct Unk_1272890_Arg2 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272890_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272890_Arg2, field_10, 0x10);
struct Unk_1272920_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272920_Self, field_10, 0x10);
struct Unk_1272920_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272920_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272920_Arg1, field_10, 0x10);
struct Unk_1272920_Arg2 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272920_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272920_Arg2, field_10, 0x10);
struct Unk_1272920_Arg3 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1272920_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1272920_Arg3, field_10, 0x10);
struct Unk_12729d0_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12729d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12729d0_Self, field_10, 0x10);
struct Unk_12729d0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12729d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12729d0_Arg1, field_10, 0x10);
extern "C" char* strcat(char*, const char*);

// 0x7101272890
Unk_d0c0_String Unk_1272890(void* a0, void* a1, void* a2) {
    Unk_1272890_Self* self = static_cast<Unk_1272890_Self*>(a0);
    Unk_1272890_Arg1* p1_ = static_cast<Unk_1272890_Arg1*>(a1);
    Unk_1272890_Arg2* p2_ = static_cast<Unk_1272890_Arg2*>(a2);
    Unk_d0c0_String result;
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(self->field_10 + p1_->field_10 + p2_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(self->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p2_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x7101272920
Unk_d0c0_String Unk_1272920(void* a0, void* a1, void* a2, void* a3) {
    Unk_1272920_Self* self = static_cast<Unk_1272920_Self*>(a0);
    Unk_1272920_Arg1* p1_ = static_cast<Unk_1272920_Arg1*>(a1);
    Unk_1272920_Arg2* p2_ = static_cast<Unk_1272920_Arg2*>(a2);
    Unk_1272920_Arg3* p3_ = static_cast<Unk_1272920_Arg3*>(a3);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(
        __builtin_alloca(self->field_10 + p1_->field_10 + p2_->field_10 + p3_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(self->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p2_->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p3_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71012729d0
Unk_d0c0_String Unk_12729d0(void* a0, void* a1) {
    Unk_12729d0_Self* self = static_cast<Unk_12729d0_Self*>(a0);
    Unk_12729d0_Arg1* p1_ = static_cast<Unk_12729d0_Arg1*>(a1);
    Unk_d0c0_String result;
    bool* p0 = static_cast<bool*>(__builtin_alloca(self->field_10 + p1_->field_10 + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(self->field_8));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(p1_->field_8));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}
