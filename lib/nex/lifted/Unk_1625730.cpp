// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15bd910_Self;
struct curl_slist;
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct StringStream; } }
struct Unk_1625730_Self_198;
struct Unk_1625730_Self_218;
struct Unk_1625730_Self {
    u64 _0[0xa];
    u8 field_50[0x128];
    void* field_178;
    void* field_180;
    u8 _188[0x8];
    void* field_190;
    Unk_1625730_Self_198* field_198;
    u8 _1a0[0x18];
    u64 field_1b8;
    u8 _1c0[0x41];
    u8 field_201;
    u8 _202[0x16];
    Unk_1625730_Self_218* field_218;
    u8 _220[0x18];
    u64* field_238;
    u64* field_240;
    u8 _248[0x20];
    u64 field_268;
    u64 field_270;
    u8 _278[0x30];
    u64 field_2a8;
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_201, 0x201);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1625730_Self, field_2b0, 0x2b0);
struct nn::nex::CriticalSection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    ~CriticalSection();
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    u32 _0[0x7];
};
struct Unk_1625730_Self_218 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1625730_Self_218, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1625730_Self_218, field_10, 0x10);
struct nn::nex::StringStream {
    ~StringStream();
};
struct Unk_1625730_Self_198 {
    virtual void vf0();
    virtual void vf1();
    u8 _8[0x48];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1625730_Self_198, field_50, 0x50);
struct Unk_2453b88 {
    virtual ~Unk_2453b88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_2453b88() {}
};
struct Unk_2453ee8 {
    virtual void vf0();
    virtual void vf1();
    Unk_2453ee8() {}
};
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
extern "C" void curl_easy_cleanup(void*);
extern "C" void curl_slist_free_all(curl_slist*);
void Unk_15bd910(Unk_15bd910_Self*);
void Unk_15b9390(void*);
void Unk_15b6e10(void*);
void Unk_15ba780(char*);

// 0x7101625730
void Unk_1625730(void* a0) {
    Unk_1625730_Self* self = static_cast<Unk_1625730_Self*>(a0);
    new (self) Unk_2453b88;
    reinterpret_cast<nn::nex::CriticalSection*>(&self->field_1b8)->vf2();
    self->field_201 = 1;
    Unk_1625730_Self_198* p0 = self->field_198;
    if (p0 != nullptr) {
        u8 v0 = p0->field_50;
        reinterpret_cast<nn::nex::CriticalSection*>(&self->field_1b8)->vf4();
        if (v0 != 0) {
            Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(self->field_198), -1);
        }
    } else {
        reinterpret_cast<nn::nex::CriticalSection*>(&self->field_1b8)->vf4();
    }
    u32 l0;
    l0 = 0x10001;
    {
        Unk_15bbc10 l1(l0);
    }
    Unk_1625730_Self_198* p1 = self->field_198;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_198 = nullptr;
    }
    void* p2 = self->field_190;
    if (p2 != nullptr) {
        curl_easy_cleanup(p2);
        self->field_190 = nullptr;
    }
    void* p3 = self->field_180;
    if (p3 != nullptr) {
        curl_slist_free_all(static_cast<curl_slist*>(p3));
        self->field_180 = nullptr;
    }
    Unk_15bd910(reinterpret_cast<Unk_15bd910_Self*>(reinterpret_cast<nn::nex::StringStream*>(self->field_50)));
    Unk_1625730_Self_218* p4 = self->field_218;
    if (p4 != nullptr) {
        u64 v1 = p4->field_8;
        if (v1 != 0) {
            p4->field_10 = v1;
            Unk_15b9390(reinterpret_cast<void*>(v1));
        }
        Unk_15b6e10(p4);
        self->field_218 = nullptr;
    }
    void* p5 = self->field_178;
    if (p5 != nullptr) {
        Unk_15ba780(static_cast<char*>(p5));
        self->field_178 = nullptr;
    }
    u64 v2 = self->field_2a8;
    if (v2 != 0) {
        self->field_2b0 = v2;
        Unk_15b9390(reinterpret_cast<void*>(v2));
    }
    new (reinterpret_cast<u8*>(self) + 0x258) Unk_2453ee8;
    u64 v3 = self->field_268;
    if (v3 != 0) {
        self->field_270 = v3;
        Unk_15b9390(reinterpret_cast<void*>(v3));
    }
    u64* p6 = self->field_238;
    u64* p7 = p6;
    while (p7 != self->field_240) {
        u64* p8 = p7 + 1;
        Unk_15b9390(reinterpret_cast<void*>(*p7));
        p7 = p8;
    }
    u64* p9 = self->field_238;
    if (p9 != nullptr) {
        self->field_240 = p9;
        Unk_15b9390(p9);
    }
    reinterpret_cast<nn::nex::CriticalSection*>(&self->field_1b8)->~CriticalSection();
    reinterpret_cast<nn::nex::StringStream*>(self->field_50)->~StringStream();
}
