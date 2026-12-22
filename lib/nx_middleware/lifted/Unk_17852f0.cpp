// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_179cc10_List;
struct Unk_17b8310_TextureInfo;
namespace nn { namespace os { struct MutexType; } }
struct Unk_1799610_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799610_Self, field_28, 0x28);
struct Unk_179f260_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179f260_Self, field_18, 0x18);
struct Unk_17b1eb0_Self {
    u64 _0[0x1b];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_17b1eb0_Self, field_d8, 0xd8);
struct Unk_17b6ef0_Self {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_17b6ef0_Self, field_140, 0x140);
struct Unk_17bcc50_Self {
    u64 _0[0x23];
    void* field_118;
};
PKMN_OFFSET_ASSERT(Unk_17bcc50_Self, field_118, 0x118);
void Unk_1785410(void*, u32, void*, void*);
void Unk_17857d0(void*, u32, void*, void*);
void Unk_17b8680(Unk_179cc10_List*, Unk_17b8310_TextureInfo*);
void Unk_179f270(void*, u64);
void Unk_17a9e80();
void Unk_17a9da0(void*, void*);
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}

// 0x71017852f0
void Unk_17852f0(void* a0, u32 a1, void* a2) {
    Unk_1785410(a0, a1, a2, nullptr);
}

// 0x71017853f0
void Unk_17853f0(void* a0, u32 a1, void* a2) {
    Unk_17857d0(a0, a1, a2, nullptr);
}

// 0x7101799610
void Unk_1799610(void* a0, void* a1) {
    Unk_1799610_Self* self = static_cast<Unk_1799610_Self*>(a0);
    Unk_17b8680(reinterpret_cast<Unk_179cc10_List*>(self->field_28), static_cast<Unk_17b8310_TextureInfo*>(a1));
}

// 0x710179a070
void Unk_179a070(void* a0) {
    operator delete(a0);
}

// 0x710179a730
void Unk_179a730(u64 a0) {

}

// 0x710179a740
void Unk_179a740(void* a0) {
    operator delete(a0);
}

// 0x710179f260
void Unk_179f260(void* a0, u64 a1) {
    Unk_179f260_Self* self = static_cast<Unk_179f260_Self*>(a0);
    Unk_179f270(self->field_18, a1);
}

// 0x71017a2d00
void Unk_17a2d00(void* a0) {
    operator delete(a0);
}

// 0x71017a2d40
void Unk_17a2d40(void* a0) {
    operator delete(a0);
}

// 0x71017a2db0
void Unk_17a2db0(void* a0) {
    operator delete(a0);
}

// 0x71017a2e20
void Unk_17a2e20(void* a0) {
    operator delete(a0);
}

// 0x71017a2e60
void Unk_17a2e60(void* a0) {
    operator delete(a0);
}

// 0x71017a2f40
void Unk_17a2f40(void* a0) {
    operator delete(a0);
}

// 0x71017a30a0
void Unk_17a30a0(void* a0) {
    operator delete(a0);
}

// 0x71017a3140
void Unk_17a3140(void* a0) {
    operator delete(a0);
}

// 0x71017a35f0
void Unk_17a35f0() {
    Unk_17a9e80();
}

// 0x71017a4390
void Unk_17a4390() {
    Unk_17a9e80();
}

// 0x71017a6620
void Unk_17a6620(void* a0) {
    operator delete(a0);
}

// 0x71017aacf0
void Unk_17aacf0(void* a0) {
    operator delete(a0);
}

// 0x71017b05b0
void Unk_17b05b0() {
    Unk_17a9e80();
}

// 0x71017b1eb0
void Unk_17b1eb0(void* a0, void* a1) {
    Unk_17b1eb0_Self* self = static_cast<Unk_17b1eb0_Self*>(a0);
    Unk_17a9da0(self->field_d8, a1);
}

// 0x71017b2c00
void Unk_17b2c00(u64 a0) {

}

// 0x71017b2c10
void Unk_17b2c10() {
    __builtin_trap();
}

// 0x71017b2fb0
void Unk_17b2fb0() {
    Unk_17a9e80();
}

// 0x71017b49d0
void Unk_17b49d0() {

}

// 0x71017b49e0
void Unk_17b49e0(void* a0) {
    operator delete(a0);
}

// 0x71017b6ef0
void Unk_17b6ef0(void* a0, void* a1) {
    Unk_17b6ef0_Self* self = static_cast<Unk_17b6ef0_Self*>(a0);
    Unk_17a9da0(self->field_140, a1);
}

// 0x71017bcc50
void Unk_17bcc50(void* a0, void* a1) {
    Unk_17bcc50_Self* self = static_cast<Unk_17bcc50_Self*>(a0);
    Unk_17a9da0(self->field_118, a1);
}

// 0x71017ccac0
void Unk_17ccac0(void* a0) {
    nn::os::FinalizeMutex(static_cast<nn::os::MutexType*>(a0));
}
