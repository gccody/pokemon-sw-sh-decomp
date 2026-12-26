// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>
#include <wslay/wslay.h>

namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct String; } }
struct Unk_16283c0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_16283c0_Self_60;
struct Unk_16283c0_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_16283c0_Self_60* field_60;
    void* field_68;
    u8 _70[0x70];
    Unk_16283c0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_e0, 0xe0);
struct Unk_16283c0_Self_60 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16283c0_Self_60, field_8, 0x8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_162a330_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a330_Self {
    u32 field_0;
    u8 _4[0x64];
    void* field_68;
    u8 _70[0x69];
    u8 field_d9;
    u8 _da[0xe];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_d9, 0xd9);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_e8, 0xe8);
struct Unk_162a550_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a550_Self {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a550_Self, field_e8, 0xe8);
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
u64 Unk_15b6e10(void*);
void Unk_162a640(void*);
void Unk_162a130(void*, u32, void*);

// 0x71016283c0
void Unk_16283c0(void* a0) {
    Unk_16283c0_Self* self = static_cast<Unk_16283c0_Self*>(a0);
    Unk_16283c0_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr) {
        Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(p0), -1);
        Unk_16283c0_Self_e0* p1 = self->field_e0;
        if (p1 != nullptr) {
            p1->vf1();
        }
        self->field_e0 = nullptr;
    }
    Unk_16283c0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        new (reinterpret_cast<u8*>(p2) + 0x8) Unk_23a2630;
        reinterpret_cast<nn::nex::String*>(p2->field_8)->Unk_15bc310();
        Unk_15b6e10(p2);
        self->field_60 = nullptr;
    }
    void* p3 = self->field_68;
    if (p3 != nullptr) {
        wslay_event_context_free(static_cast<wslay_event_context_ptr>(p3));
        self->field_68 = nullptr;
    }
    void* p5 = self->field_58;
    if (p5 == nullptr) {
        return;
    }
    Unk_162a640(p5);
    Unk_15b6e10(p5);
    self->field_58 = nullptr;
}

// 0x710162a330
u32 Unk_162a330(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_162a330_Self* self = static_cast<Unk_162a330_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    *p3_ = 0;
    reinterpret_cast<Unk_162a330_Self_e8*>(&self->field_e8)->vf2();
    u32 v0 = self->field_0;
    u32 v1;
    if (v0 != 0) {
        v1 = 4;
    } else {
        void* p0 = self->field_68;
        u32 r0 = wslay_event_want_write(static_cast<wslay_event_context_ptr>(p0));
        void* p1 = self->field_68;
        if (r0 != 0) {
            wslay_event_send(static_cast<wslay_event_context_ptr>(p1));
            void* p2 = self->field_68;
            u32 r1 = wslay_event_get_close_sent(static_cast<wslay_event_context_ptr>(p2));
            if (r1 != 0) {
                self->field_d9 = 1;
                self->field_0 = 3;
                v1 = 4;
            } else {
                v1 = 0;
            }
        } else {
            u32 r2 = wslay_event_get_write_enabled(static_cast<wslay_event_context_ptr>(p1));
            v1 = (r2 == 0) << 2;
        }
    }
    reinterpret_cast<Unk_162a330_Self_e8*>(&self->field_e8)->vf4();
    wslay_event_msg l0;
    l0.opcode = WSLAY_BINARY_FRAME;
    l0.msg = reinterpret_cast<const u8*>(a1);
    l0.msg_length = a2;
    void* p3 = self->field_68;
    wslay_event_queue_msg(static_cast<wslay_event_context_ptr>(p3), &l0);
    if (v1 != 0) {
        return v1;
    }
    void* p4 = self->field_68;
    u32 r3 = wslay_event_send(static_cast<wslay_event_context_ptr>(p4));
    if (static_cast<s32>(r3) >= 0) {
        *p3_ = a2;
        return 0;
    }
    self->field_d9 = 1;
    self->field_0 = 3;
    return 1;
}

// 0x710162a550
void Unk_162a550(void* a0) {
    Unk_162a550_Self* self = static_cast<Unk_162a550_Self*>(a0);
    reinterpret_cast<Unk_162a550_Self_e8*>(&self->field_e8)->vf2();
    Unk_162a130(self, 0x3e8, const_cast<char*>("Client call close"));
    reinterpret_cast<Unk_162a550_Self_e8*>(&self->field_e8)->vf4();
}
