// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include <new>
#include "unsorted/net_request/Unk_15b9340.h"

namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
namespace nn {
namespace nex {
struct qBuffer;
}
}  // namespace nn
void Unk_15b6e10(void*);
struct Unk_23a2970 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2970();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a2970, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a2970, field_50, 0x50);
struct Unk_6aa4c0_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa4c0_Self, field_10, 0x10);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2ab0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2ab0() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_6aa4f0_Self {
    u8 _0[0x40];
    u8 field_40[0x8];
    void* field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa4f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6aa4f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6aa4f0_Self, field_58, 0x58);
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct Unk_23a29b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a29b0() {}
};
struct Unk_6aa570_Self {
    u8 _0[0x40];
    u8 field_40[0x8];
    void* field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa570_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6aa570_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6aa570_Self, field_58, 0x58);
struct Unk_6aa5b0_Self_10;
struct Unk_23a29f0_0 {
    virtual ~Unk_23a29f0_0() {}
};
struct Unk_23a29f0 : Unk_23a29f0_0 {
    ~Unk_23a29f0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_6aa5b0_Self_10* field_10;
    Unk_6aa5b0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a29f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a29f0, field_18, 0x18);
struct Unk_6aa5b0_Self_10 {};
struct Unk_6aa860_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6aa860_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa860_Self, field_18, 0x18);
struct Unk_23a2a70 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2a70() {}
};
struct Unk_6aa890_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6aa890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa890_Self, field_18, 0x18);
struct Unk_6aa8d0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6aa8d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6aa8d0_Self, field_18, 0x18);
struct Unk_6aa910_Self {
    u8 _0[0x10];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6aa910_Self, field_10, 0x10);
void Unk_15b6e10(void*);
void Unk_15b9390(void*);

// 0x71006a9270
Unk_23a2970::Unk_23a2970() {
    field_28 = false;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    field_10 = 0;
    field_48 = 0;
    field_50 = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
}

// 0x71006aa4c0
void Unk_6aa4c0(void* a0) {
    Unk_6aa4c0_Self* self = static_cast<Unk_6aa4c0_Self*>(a0);
    new (self) Unk_23a2ab0;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
}

// 0x71006aa4f0
void Unk_6aa4f0(void* a0) {
    Unk_6aa4f0_Self* self = static_cast<Unk_6aa4f0_Self*>(a0);
    new (self) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_58)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_40)->~Unk_NexMap();
}

// 0x71006aa570
void Unk_6aa570(void* a0) {
    Unk_6aa570_Self* self = static_cast<Unk_6aa570_Self*>(a0);
    new (self) Unk_23a29b0;
    reinterpret_cast<nn::nex::qBuffer*>(self->field_58)->~qBuffer();
    reinterpret_cast<Unk_NexMap<u8, u32>*>(self->field_40)->~Unk_NexMap();
    Unk_15b6e10(self);
}

// 0x71006aa5b0
Unk_23a29f0::~Unk_23a29f0() {
    Unk_6aa5b0_Self_10* p0 = field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_6aa5b0_Self_10* p1 = field_18;
    if (p1 != p0) {
        Unk_6aa5b0_Self_10* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p2) - 0x98))(reinterpret_cast<u8*>(p2) - 0x98);
            p2 = reinterpret_cast<Unk_6aa5b0_Self_10*>(reinterpret_cast<u8*>(p2) - 0x98);
        } while (p0 != p2);
    }
    field_18 = p0;
    Unk_15b9390(field_10);
}

// 0x71006aa860
void Unk_6aa860(void* a0) {
    Unk_6aa860_Self* self = static_cast<Unk_6aa860_Self*>(a0);
    new (self) Unk_23a2a70;
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    self->field_18 = v0;
    Unk_15b9390(reinterpret_cast<void*>(v0));
}

// 0x71006aa890
void Unk_6aa890(void* a0) {
    Unk_6aa890_Self* self = static_cast<Unk_6aa890_Self*>(a0);
    new (self) Unk_23a2a70;
    u64 v0 = self->field_10;
    if (v0 != 0) {
        self->field_18 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_15b6e10(self);
}

// 0x71006aa8d0
void Unk_6aa8d0(void* a0) {
    Unk_6aa8d0_Self* self = static_cast<Unk_6aa8d0_Self*>(a0);
    new (self) Unk_23a2a70;
    u64 v0 = self->field_10;
    if (v0 != 0) {
        self->field_18 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_15b6e10(self);
}

// 0x71006aa910
void Unk_6aa910(void* a0) {
    Unk_6aa910_Self* self = static_cast<Unk_6aa910_Self*>(a0);
    new (self) Unk_23a2ab0;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(self->field_10)->Unk_15bc310();
    Unk_15b6e10(self);
}
