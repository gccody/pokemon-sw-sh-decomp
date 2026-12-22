// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <new>
#include <types.h>

struct Unk_15b7110_Self_20;
struct Unk_15b7110_Self_30;
struct Unk_244ede8 {
    virtual ~Unk_244ede8();
    Unk_244ede8() {}
    u8 _8[0x8];
    u8 field_10[0x10];
    Unk_15b7110_Self_20* field_20;
    u8 _28[0x8];
    Unk_15b7110_Self_30* field_30;
    void* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_244ede8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244ede8, field_40, 0x40);
struct Unk_244edc8 {
    ~Unk_244edc8();
};
struct Unk_15b7110_Self_30_28;
struct Unk_15b7110_Self_30 {
    u64 _0[0x5];
    Unk_15b7110_Self_30_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b7110_Self_30, field_28, 0x28);
struct Unk_15b7110_Self_20;
struct Unk_15b7110_Self_30_28 {
    u64 _0[0x1];
    u8 field_8[0x60];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b7110_Self_30_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b7110_Self_30_28, field_68, 0x68);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
extern "C" void free(void*);
void Unk_15c0600(u64, void*);

// 0x71015b7110
Unk_244ede8::~Unk_244ede8() {
    new (this) Unk_244ede8;
    void* p0 = &field_30;
    Unk_15b7110_Self_30* p1 = field_30;
    Unk_15b7110_Self_30* p2 = p1;
    for (;;) {
        if (p2 == reinterpret_cast<Unk_15b7110_Self_30*>(&field_38)) {
            break;
        }
        Unk_15b7110_Self_30_28* p3 = p2->field_28;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_244edc8*>(p3->field_68)->~Unk_244edc8();
            reinterpret_cast<Unk_244edc8*>(p3->field_8)->~Unk_244edc8();
            void* p4 = reinterpret_cast<u8*>(p3) - 0x10;
            u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10);
            if (v0 != 0) {
                reinterpret_cast<void (*)(void*)>(v0)(p4);
            } else {
                free(p4);
            }
        }
        Unk_15b7110_Self_30* p5 = reinterpret_cast<Unk_15b7110_Self_30*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p2)));
        p2 = p5;
    }
    Unk_15c0600(reinterpret_cast<u64>(p0), field_38);
    field_30 = reinterpret_cast<Unk_15b7110_Self_30*>(&field_38);
    field_40 = 0;
    field_38 = nullptr;
    Unk_15c0600(reinterpret_cast<u64>(p0), nullptr);
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_23a2630;
    Unk_15b7110_Self_20* p6 = field_20;
    if (p6 == nullptr) {
        return;
    }
    if (p6 == reinterpret_cast<Unk_15b7110_Self_20*>(field_10)) {
        return;
    }
    void* p7 = reinterpret_cast<u8*>(p6) - 0x14;
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x14);
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*)>(v1)(p7);
        return;
    }
    free(p7);
}
