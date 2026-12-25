// Scope: common
#include <types.h>
#include <new>
struct Unk_13c1540_Local38 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13c1540_Local38(u64 a, const char* b, u64 c) : field_0(a), field_8(b), field_10(c) {}
};
struct Unk_13c1540_Local18_0;
struct Unk_13c1540_Local18 {
    Unk_13c1540_Local18() {}
    Unk_13c1540_Local18(const Unk_13c1540_Local18&);
    Unk_13c1540_Local18_0* field_0;
};
struct Unk_13c1540_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c1540_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
struct Unk_13c1540_Self;
struct Unk_13c1540_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
Unk_13c1540_Local18 Unk_13cba10(void*, void*, void*);
bool Unk_d240d0(void*);

static inline bool Unk_13c1540_Is(void* manager, Unk_13c1540_Local38&& key, const u64& id) {
    Unk_13c1540_Local18 ref = Unk_13cba10(manager, &key, const_cast<u64*>(&id));
    if (ref.field_0 == nullptr)
        return false;
    reinterpret_cast<Unk_13c1540_Local18_0_48*>(&ref.field_0->field_48)->vf3();
    return true;
}

// 0x71013c1540
u64 Unk_13c1540(void* a0, void* a1) {
    const Unk_13c1540_Arg1* args = static_cast<const Unk_13c1540_Arg1*>(a1);
    const u64 id = args->field_8;
    if (!Unk_13c1540_Is(*reinterpret_cast<void**>(reinterpret_cast<u8*>(a0) + 0x84),
                        Unk_13c1540_Local38(0x65641c99f98cadd2, "CharacterMotion", 0xf), id) &&
        Unk_d240d0(const_cast<u64*>(&id)))
        return 1;
    return 0;
}
