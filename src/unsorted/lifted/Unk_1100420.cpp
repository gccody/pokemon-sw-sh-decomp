// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1100420_Arg;
struct Unk_1100440_Arg;
struct Unk_240ca28;
struct Unk_1100420_Arg1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1100420_Arg1, field_10, 0x10);
struct Unk_2418218 {
    u64 vf7(const Unk_1100420_Arg*);
    void vf8(const Unk_1100440_Arg*);
};
struct Unk_1100440_S0;
struct Unk_1100440_Local248 {
    u64 field_0;
    Unk_1100440_S0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1100440_Local248, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1100440_Local248, field_8, 0x8);
struct Unk_1100440_Arg1 {
    u64 _0[0x9];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1100440_Arg1, field_48, 0x48);
struct Unk_1100440_S0 {
    u64 _0[0x41];
};
struct Unk_2417d10 {
    virtual ~Unk_2417d10();
    virtual void vf2();
    Unk_2417d10() {}
};
u64 Unk_1064e60(Unk_240ca28*, u64);
extern void* Unk_24ba5b8;
extern "C" void* memset(void*, int, unsigned long);
u32 Unk_174ff60(u64*, char*, u64, const char*, u64, s32);
extern "C" unsigned long strlen(const char*);
void Unk_1062ad0(Unk_240ca28*, const Unk_2417d10*);
extern u64 Unk_27e1870;

// 0x7101100420
u64 Unk_2418218::vf7(const Unk_1100420_Arg* a0) {
    Unk_1100420_Arg1* p1_ = reinterpret_cast<Unk_1100420_Arg1*>(const_cast<Unk_1100420_Arg*>(a0));
    void* p0 = Unk_24ba5b8;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_1064e60(static_cast<Unk_240ca28*>(p0), p1_->field_10);
}

// 0x7101100440
void Unk_2418218::vf8(const Unk_1100440_Arg* a0) {
    Unk_1100440_Arg1* p1_ = reinterpret_cast<Unk_1100440_Arg1*>(const_cast<Unk_1100440_Arg*>(a0));
    if (Unk_27e1870 == 0) {
        return;
    }
    Unk_1100440_S0 l0;
    memset(&l0, 0, 0x201);
    void* p0 = p1_->field_48;
    Unk_1100440_Local248 l1;
    if (Unk_174ff60(reinterpret_cast<u64*>(&l1), reinterpret_cast<char*>(&l0), 0x201,
                    static_cast<const char*>(p0), strlen(static_cast<const char*>(p0)), 0) == 0 &&
        l1.field_0 >= 0x200) {
        new (&l1) Unk_2417d10;
        l1.field_8 = &l0;
        void* p1 = Unk_24ba5b8;
        if (p1 != nullptr) {
            Unk_1062ad0(static_cast<Unk_240ca28*>(p1), reinterpret_cast<const Unk_2417d10*>(&l1));
        }
    }
}
