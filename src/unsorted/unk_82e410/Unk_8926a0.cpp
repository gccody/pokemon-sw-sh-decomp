// Scope: common
// What a request for a battle's data gets (0x71008926a0, called by
// Unk_892600 when nothing is waiting under its number): a pointer and a size
// per kind, from the handlers (Unk_890c10.cpp), the message buffer or the
// object's own fields. Placeholder names.
#include <types.h>

struct Unk_890c40_Self;
struct Unk_84f560;
struct Unk_813a20;
struct Unk_813a30;
u8 Unk_84f560_getFieldd(const Unk_84f560*);
u8 Unk_84f570(void*, u8);
void Unk_890c40(Unk_890c40_Self*, bool*);
void Unk_890c90(Unk_890c40_Self*, bool*, void*);
void Unk_890ce0(Unk_890c40_Self*, bool*, void*);
void Unk_890d30(Unk_890c40_Self*, bool*, void*);
void Unk_890d80(Unk_890c40_Self*, bool*, void*);
bool Unk_890dd0(Unk_890c40_Self*);
void Unk_890e20(Unk_890c40_Self*);
u8* Unk_813a20_getField8Ptr(Unk_813a20*);
u32 Unk_813a30_getField0(const Unk_813a30*);
void Unk_892f20(void*, bool);
void* Unk_892f60(void*, void*);
void* Unk_892f80(void*, void*, u32);
void* Unk_8930a0(void*, void*);
u16 Unk_803a50(void*, u8);
void Unk_892a10(void*, void*, void*, u32, bool);
struct Unk_8926a0_Answer {
    alignas(8) bool field_0;
};
PKMN_SIZE_ASSERT(Unk_8926a0_Answer, 0x8);
struct Unk_8926a0_List {
    u8 field_0;
    u8 field_1[5];
};
PKMN_OFFSET_ASSERT(Unk_8926a0_List, field_1, 0x1);
struct Unk_8926a0_Self {
    void* _0;
    Unk_890c40_Self* field_8;
    Unk_813a20* field_10;
    Unk_84f560* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    u16 field_48;
    u16 field_4a[5];
    u8 field_54[0x28];
    Unk_8926a0_List field_7c;
    bool field_82;
    bool field_83;
    bool field_84;
    void Unk_Reply(void** out, u32* size) {
        *out = Unk_813a20_getField8Ptr(field_10);
        *size = Unk_813a30_getField0(reinterpret_cast<const Unk_813a30*>(field_10));
    }
    void Unk_Fill() {
        field_7c.field_0 = Unk_84f560_getFieldd(field_18);
        for (u32 i = 0; i < field_7c.field_0; i++)
            field_7c.field_1[i] = Unk_84f570(field_18, i);
    }
};
PKMN_OFFSET_ASSERT(Unk_8926a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_8926a0_Self, field_84, 0x84);
// 0x71008926a0
void Unk_8926a0(void* self_, void* out_, void* size_, u8 kind) {
    Unk_8926a0_Self* self = static_cast<Unk_8926a0_Self*>(self_);
    void** out = static_cast<void**>(out_);
    u32* size = static_cast<u32*>(size_);
    *out = nullptr;
    *size = 0;
    switch (kind) {
        Unk_8926a0_Answer answer8, answerb, answer9, answer7, answera;
        case 4:
            self->Unk_Fill();
            *out = &self->field_7c;
            *size = 6;
            break;
        case 5:
            self->Unk_Fill();
            *out = &self->field_7c;
            *size = 6;
            break;
        case 6:
            *out = &self->field_48;
            *size = 1;
            break;
        case 0x7:
            Unk_890c40(self->field_8, &answer7.field_0);
            self->Unk_Reply(out, size);
            self->field_84 = answer7.field_0;
            self->field_82 = false;
            break;
        case 0x8:
            Unk_890c90(self->field_8, &answer8.field_0, self->field_30);
            self->Unk_Reply(out, size);
            self->field_84 = answer8.field_0;
            break;
        case 0x9:
            Unk_890ce0(self->field_8, &answer9.field_0, self->field_30);
            self->Unk_Reply(out, size);
            self->field_84 = answer9.field_0;
            break;
        case 0xa:
            Unk_890d80(self->field_8, &answera.field_0, self->field_30);
            self->Unk_Reply(out, size);
            self->field_84 = answera.field_0;
            break;
        case 0xb:
            Unk_890d30(self->field_8, &answerb.field_0, self->field_30);
            self->Unk_Reply(out, size);
            self->field_84 = answerb.field_0;
            break;
        case 0xc:
            self->field_83 = Unk_890dd0(self->field_8);
            self->Unk_Reply(out, size);
            break;
        case 0xd:
            Unk_892f20(self->field_28, true);
            *out = Unk_892f60(self->field_28, size);
            break;
        case 0xe:
            Unk_892f20(self->field_28, true);
            *out = Unk_892f80(self->field_28, size, self->field_82);
            break;
        case 0xf:
            Unk_892a10(self, out, size, 5, false);
            break;
        case 0x10:
            Unk_892a10(self, out, size, 1, true);
            break;
        case 0x11:
            Unk_892a10(self, out, size, 2, false);
            break;
        case 0x12:
            Unk_892a10(self, out, size, 3, false);
            break;
        case 0x13:
            *out = Unk_8930a0(self->field_28, size);
            break;
        case 0x20:
            self->field_4a[0] = Unk_803a50(self->field_40, 0);
            self->field_4a[1] = Unk_803a50(self->field_40, 1);
            self->field_4a[2] = Unk_803a50(self->field_40, 2);
            self->field_4a[3] = Unk_803a50(self->field_40, 3);
            self->field_4a[4] = Unk_803a50(self->field_40, 4);
            *out = self->field_4a;
            *size = 10;
            break;
        case 0x23:
            *out = self->field_54;
            *size = 0x28;
            break;
        case 0x24:
            Unk_890e20(self->field_8);
            self->Unk_Reply(out, size);
            break;
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x25:
            *out = self->field_38;
            *size = 8;
            break;
        default:
            break;
    }
}
