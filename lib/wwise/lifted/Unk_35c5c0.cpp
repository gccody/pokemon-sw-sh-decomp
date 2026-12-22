// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_35b640;
struct Unk_2380db0 {
    Unk_2380db0();
    u64 _0[0x3];
    u8 field_18[0x18];
    void* field_30;
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_38, 0x38);
struct Unk_2380688 {
    virtual ~Unk_2380688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2380688() {}
};
struct Unk_35d730_Self_310;
struct Unk_23806d8_0 {
    virtual void vf0();
    virtual ~Unk_23806d8_0() {}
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
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x8];
};
struct Unk_23806d8_10 {
    virtual void vf10_0();
};
struct Unk_23806d8_18 {
    virtual ~Unk_23806d8_18() {}
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_35d730_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_3047c0(s32, void*);
void Unk_35b640_call(const Unk_35b640*);
extern u32 Unk_237e820;

// 0x710035c5c0
void Unk_35c5c0(void* a0) {
    new (a0) Unk_2380688;
    void* p0 = static_cast<Unk_2380db0*>(a0)->field_38;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    void* p1 = static_cast<Unk_2380db0*>(a0)->field_30;
    static_cast<Unk_2380db0*>(a0)->field_38 = nullptr;
    if (p1 != nullptr) {
        Unk_3047c0(Unk_237e820, p1);
    }
    void* p2 = static_cast<Unk_2380db0*>(a0)->field_18;
    static_cast<Unk_2380db0*>(a0)->field_30 = nullptr;
    Unk_35b640_call(static_cast<const Unk_35b640*>(p2));
    new (a0) Unk_2380db0();
}
