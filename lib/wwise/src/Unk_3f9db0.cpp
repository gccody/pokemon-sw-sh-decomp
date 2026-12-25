// Scope: common
//
// How full the buffer of a playing sound's stream is.
// Placeholder names.
#include <types.h>
#include "Unk_KeyArray.h"

struct Unk_3f9db0_Format {
    u8 _0[0x10];
    u64 field_10;  // bytes a buffer may hold, 0 without a limit
    u64 field_18;
};
struct Unk_3f9db0_Owner {
    u8 _0[0x61c];
    u32 field_61c;
    u32 field_620;
};
// A stream: a list links them at 0x70.
struct Unk_3f9db0_Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Unk_3f9db0_Format* format);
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
    virtual void vf26();
    virtual void vf27();
    virtual s32 vf28(u32* bytes);

    u8 _8[0x48];
    Unk_3f9db0_Owner* field_50;
    u8 _58[0x18];
    u8 field_70[8];
};
PKMN_OFFSET_ASSERT(Unk_3f9db0_Stream, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3f9db0_Stream, field_70, 0x70);

struct Unk_3f9db0_Value {
    void* field_0;
    u8** field_8;
};
struct Unk_3f9db0_Self {
    void* field_0;
    Unk_KeyArray<u32, Unk_3f9db0_Value> field_8;
};

template <class T>
static inline T Unk_3f9db0_Min(T a, T b) {
    return a < b ? a : b;
}

// 0x71003f9db0
u32 Unk_3f9db0(Unk_3f9db0_Self* self, u32 id, f32* percent, bool* starving) {
    *percent = 0.0f;
    *starving = false;
    Unk_3f9db0_Value* found = self->field_8.Exists(id);
    if (found != nullptr) {
        u8* node = *found->field_8;
        u32 bytes = 0;
        Unk_3f9db0_Stream* stream =
            node != nullptr ? reinterpret_cast<Unk_3f9db0_Stream*>(node - 0x70) : nullptr;
        s32 result = stream->vf28(&bytes);
        if (result != 2) {
            u32 size = stream->vf9();
            if (size != 0) {
                Unk_3f9db0_Format format;
                stream->vf15(&format);
                if (format.field_10 != 0)
                    size = static_cast<u32>(Unk_3f9db0_Min<u64>(size, format.field_10));
                *percent = static_cast<f32>(bytes) / static_cast<f32>(size) * 100.0f;
                *starving = bytes < size && size - bytes > stream->field_50->field_61c - stream->field_50->field_620;
            }
        }
        return result == 2 ? 2 : 1;
    }
    return 2;
}
