// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace fs {
struct FileHandle;
}
}  // namespace nn
namespace nn {
namespace fs {
struct WriteOption;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_5e8aa0_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5e8aa0_Local28, field_0, 0x0);
struct Unk_5e8aa0_Self {
    u64 _0[0x12];
    u64 field_90;
    s64 field_98;
    s64 field_a0;
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5e8aa0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5e8aa0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_5e8aa0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5e8aa0_Self, field_a8, 0xa8);
struct nn::fs::FileHandle {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(nn::fs::FileHandle, field_0, 0x0);
struct Unk_5e8b30_Self_58;
struct Unk_5e8b30_Self_60;
struct Unk_5e8b30_Self_80;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual Unk_239a418_Type* vf_type();
};
struct Unk_239a418_50 {
    virtual Unk_239a418_Type* vf_type();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_5e8b30_Self_58* field_58;
    Unk_5e8b30_Self_60* field_60;
    u64 field_68;
    const char* field_70;
    u64 field_78;
    Unk_5e8b30_Self_80* field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u8 _98[0x11];
    u8 field_a9;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a9, 0xa9);
struct Unk_239a720 : Unk_239a418 {
    ~Unk_239a720();
    virtual Unk_239a418_Type* vf_type() { return Unk_239a720::Unk_GetType(); }
    static void operator delete(void*) {}
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_5e8b30_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e8b30_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e8b30_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e8b30_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e8b30_Self_60, field_48, 0x48);
struct Unk_5e8b30_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e8b30_Self_80, field_48, 0x48);
struct Unk_5e8b30_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e8b30_Self_58, field_48, 0x48);
namespace nn {
namespace fs {
u64 WriteFile(nn::fs::FileHandle, s64, const void*, u64, const nn::fs::WriteOption&);
}
}  // namespace nn
namespace nn {
namespace fs {
void FlushFile(nn::fs::FileHandle);
}
}  // namespace nn
namespace nn {
namespace fs {
void CloseFile(nn::fs::FileHandle);
}
}  // namespace nn
namespace nv {}
inline Unk_239a418::~Unk_239a418() {
    Unk_5e8b30_Self_58* p0 = static_cast<Unk_239a720*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5e8b30_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239a720*>(this)->field_58 = nullptr;
}

// 0x71005e8aa0
u64 Unk_5e8aa0(void* a0, u64 a1, u64 a2) {
    Unk_5e8aa0_Self* self = static_cast<Unk_5e8aa0_Self*>(a0);
    Unk_5e8aa0_Local28 l0;
    l0.field_0 = 0;
    u64 r0 = nn::fs::WriteFile(nn::fs::FileHandle{self->field_90}, self->field_a0,
                               reinterpret_cast<const void*>(a1), a2,
                               *reinterpret_cast<nn::fs::WriteOption*>(&l0));
    if (static_cast<u32>(r0) != 0) {
        return r0 & 0xffffffff;
    }
    u64 v0 = self->field_a0 + a2;
    if (self->field_a8 != 0) {
        self->field_a0 = v0;
        if (static_cast<s64>(v0) > self->field_98) {
            self->field_98 = v0;
            return r0 & 0xffffffff;
        }
        return r0 & 0xffffffff;
    }
    s64 v1 = self->field_98;
    self->field_a0 = v1 < static_cast<s64>(v0) ? v1 : v0;
    return r0 & 0xffffffff;
}

// 0x71005e8b30
Unk_239a720::~Unk_239a720() {
    if (field_a9 != 0) {
        nn::fs::FlushFile(nn::fs::FileHandle{field_90});
        nn::fs::CloseFile(nn::fs::FileHandle{field_90});
        field_a9 = 0;
    }
    if (field_78 != 0) {
        Unk_5e8b30_Self_60* p1 = field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5e8b30_Self_60_48*>(&p1->field_48)->vf3();
            field_60 = nullptr;
        }
    }
    Unk_5e8b30_Self_80* p2 = field_80;
    field_60 = nullptr;
    field_68 = 0xcbf29ce484222645;
    field_70 = "";
    field_78 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5e8b30_Self_80_48*>(&p2->field_48)->vf3();
        field_80 = nullptr;
    }
    field_80 = nullptr;
    field_88 = 0;
}
