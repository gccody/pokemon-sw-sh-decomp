// Scope: common
// A playing context whose source has new data: the one of its player's two
// parts that belongs to the context is offered it. Written from the
// executable. Placeholder names.
#include <types.h>

struct Unk_3be850_Ctx;

// A part of what plays a context.
struct Unk_38e1c0_Part {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual bool vf21();
    virtual u32 vf22(u8* data, u8* old);  // 1 when it goes on with the new data
    virtual bool vf23();
    virtual bool vf24();  // whether it keeps a position in the data

    u8 _8[8];
    s64 field_10;  // the position
    Unk_3be850_Ctx* field_18;
};
PKMN_OFFSET_ASSERT(Unk_38e1c0_Part, field_18, 0x18);
// The second one's class is another one: the original converts the pointer.
struct Unk_38e1c0_Part2 : Unk_38e1c0_Part {};

// A context's base at 0x18.
struct Unk_38e1c0_Base18 {
    virtual void vf0();
};

// What plays a context.
struct Unk_38e1c0_Player {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(u8* data, u8* old);

    u8 _8[0x18];
    Unk_38e1c0_Base18* field_20;  // the context it plays now
    u8 _28[0x48];
    Unk_38e1c0_Part* field_70;
    Unk_38e1c0_Part2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_38e1c0_Player, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_38e1c0_Player, field_78, 0x78);

struct Unk_3e23a0_Object {
    virtual void vf0(u32 a1);
};
struct Unk_3a7f20;

struct Unk_38e1c0_Base0 {
    virtual void vf0();

    u8 _8[0x10];
};
// Only what is used here.
struct Unk_3be850_Ctx : Unk_38e1c0_Base0, Unk_38e1c0_Base18 {
    u8 _20[0x178];
    Unk_3e23a0_Object* field_198;
    u8 _1a0[0x58];
    Unk_3a7f20* field_1f8;  // the source
    Unk_38e1c0_Player* field_200;
    u8 _208[0x88];
    u8* field_290;  // the source's data
};
PKMN_OFFSET_ASSERT(Unk_3be850_Ctx, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_3be850_Ctx, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_3be850_Ctx, field_290, 0x290);

void Unk_3a7eb0(void* self, u8** start, u32* size, Unk_3e23a0_Object** object);
void Unk_3a7f20_update(const Unk_3a7f20* self);

// 0x710038e1c0
bool Unk_38e1c0(void* a0) {
    Unk_3be850_Ctx* self = static_cast<Unk_3be850_Ctx*>(a0);
    if (self->field_200) {
        do {
            Unk_38e1c0_Player* player = self->field_200;
            Unk_38e1c0_Part* part = nullptr;
            if (player->field_70 && player->field_70->field_18 == self)
                part = player->field_70;
            if (player->field_78 && player->field_78->field_18 == self)
                part = player->field_78;
            else if (!part)
                break;
            if (!part->vf21())
                break;

            u8* start = nullptr;
            u32 size = 0;
            Unk_3e23a0_Object* object = nullptr;
            Unk_3a7eb0(self->field_1f8, &start, &size, &object);
            if (!start)
                break;
            if (part->vf22(start, self->field_290) == 1) {
                if (part->vf23() && self->field_200->field_20 == self)
                    self->field_200->vf32(start, self->field_290);
                if (part->vf24()) {
                    // As far into the new data as it was into the old.
                    part->field_10 = reinterpret_cast<s64>(start) -
                                     (reinterpret_cast<s64>(self->field_290) - part->field_10);
                }
                if (self->field_290)
                    Unk_3a7f20_update(self->field_1f8);
                if (self->field_198)
                    self->field_198->vf0(0);
                self->field_290 = start;
                self->field_198 = object;
                return true;
            }
            if (start)
                Unk_3a7f20_update(self->field_1f8);
            if (object)
                object->vf0(0);
        } while (0);
    }
    return false;
}
