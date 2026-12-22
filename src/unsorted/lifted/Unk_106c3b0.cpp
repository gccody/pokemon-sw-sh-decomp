// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_106c3b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_106c3b0_Local38 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_106c3b0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106c3b0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106c3b0_Local38, field_10, 0x10);
struct Unk_106c3b0_S0 {
    u8 _0[0x18];
};
struct Unk_106d050_Self {
    u8 _0[0x108];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_106d050_Self, field_108, 0x108);
struct Unk_240ca78 {
    virtual ~Unk_240ca78();
    virtual void vf2();
    virtual void vf3();
    Unk_240ca78() {}
};
struct Unk_106d080_Return {
    Unk_106d080_Return() {}
    Unk_106d080_Return(const Unk_106d080_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_106d080_Return, field_0, 0x0);
struct Unk_106d080_Self {
    u8 _0[0x108];
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_106d080_Self, field_108, 0x108);
struct Unk_106d0f0_Return {
    Unk_106d0f0_Return() {}
    Unk_106d0f0_Return(const Unk_106d0f0_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_106d0f0_Return, field_0, 0x0);
struct Unk_106d0f0_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_106d0f0_Self, field_10, 0x10);
struct Unk_106d110_Self {};
struct Unk_106d130_Self {
    u8 _0[0x10];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_106d130_Self, field_10, 0x10);
struct Unk_240caa8 {
    virtual ~Unk_240caa8();
    virtual void vf2();
    virtual void vf3();
    Unk_240caa8() {}
};
struct Unk_106d150_Self {};
void Unk_106c430(void*, void*);

// 0x710106c3b0
Unk_106c3b0_S0 Unk_106c3b0(void* a0) {
    Unk_106c3b0_Self* self = static_cast<Unk_106c3b0_Self*>(a0);
    Unk_106c3b0_S0 result;
    u64 r0 = self->vf2();
    Unk_106c3b0_Local38 l0;
    bool v0;
    void* p0;
    if (r0 != 0) {
        l0.field_8 = r0 + 1;
        l0.field_10 = 0xee;
        v0 = true;
        p0 = &l0.field_8;
    } else {
        v0 = false;
        p0 = &l0.field_8;
    }
    l0.field_0 = v0;
    Unk_106c430(&result, p0);
    if (l0.field_0 == 0) {
        return result;
    }
    l0.field_0 = 0;
    return result;
}

// 0x710106d050
void Unk_106d050(void* a0) {
    Unk_106d050_Self* self = static_cast<Unk_106d050_Self*>(a0);
    new (self) Unk_240ca78;
    if (self->field_108 == 0) {
        return;
    }
    self->field_108 = 0;
}

// 0x710106d080
Unk_106d080_Return Unk_106d080(void* a0) {
    Unk_106d080_Self* self = static_cast<Unk_106d080_Self*>(a0);
    Unk_106d080_Return result;
    result.field_0 = false;
    if (self->field_108 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x10c);
    result.field_0 = true;
    return result;
}

// 0x710106d0f0
Unk_106d0f0_Return Unk_106d0f0(void* a0) {
    Unk_106d0f0_Self* self = static_cast<Unk_106d0f0_Self*>(a0);
    Unk_106d0f0_Return result;
    result.field_0 = false;
    if (self->field_10 == 0) {
        return result;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) =
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14);
    result.field_0 = true;
    return result;
}

// 0x710106d110
void Unk_106d110(void* a0) {
    Unk_106d110_Self* self = static_cast<Unk_106d110_Self*>(a0);
    new (self) Unk_240ca78;
    operator delete(self);
}

// 0x710106d130
void Unk_106d130(void* a0) {
    Unk_106d130_Self* self = static_cast<Unk_106d130_Self*>(a0);
    new (self) Unk_240caa8;
    if (self->field_10 == 0) {
        return;
    }
    self->field_10 = 0;
}

// 0x710106d150
void Unk_106d150(void* a0) {
    Unk_106d150_Self* self = static_cast<Unk_106d150_Self*>(a0);
    new (self) Unk_240caa8;
    operator delete(self);
}
