// Scope: common
#include <types.h>
#include "wwise/src/containers.h"

void Unk_309970(void* self);
u32 Unk_3098b0(void* self);
bool Unk_35bf90(void* source, void* list);
void* Unk_3baa80_call(void* self, u32 a1, u32 a2);
u32 Unk_3baab0(void* self, u32 a1, u32 a2);
void Unk_3bab30(void* self, u32 a1, u32 a2);
u32 Unk_382d00(u32 id);
void Unk_382d80(u32 id);

struct Unk_30f610_Global {
    u8 _0[0x1c];
    bool field_1c;
};
extern Unk_30f610_Global Unk_24bbc30;

// A node of the list, and what it belongs to.
struct Unk_30f610_Entry {
    u32 field_0;
    u32 field_4;
};

struct Unk_30f610_Self {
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual u32 vf81();
    virtual void vf82();
    u8 _8[0xf0];
    u8 field_f8[0x10];
    u32 field_108;  // how often it is prepared
    u32 field_10c;
    u32 field_110;
    u8 _114[0x1c];
    u32* field_130;
    u8* field_138;
};
PKMN_OFFSET_ASSERT(Unk_30f610_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_30f610_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_30f610_Self, field_130, 0x130);

typedef Unk_Array<u32> Unk_30f610_Ids;
typedef Unk_Array<Unk_30f610_Entry> Unk_30f610_Entries;

inline bool Unk_Has(const Unk_30f610_Ids* ids, u32 id) {
    return ids->FindEx(id) != ids->End();
}

// 0x710030f610
u32 Unk_30f610(Unk_30f610_Self* self) {
    if (!Unk_24bbc30.field_1c || self->field_110 != 1)
        return Unk_3098b0(self);
    if (self->field_108 != 0) {
        ++self->field_108;
        return 1;
    }
    u32 result = self->vf81();
    if (result == 1) {
        void* user = self->field_f8;
        u32 a = self->field_130 != nullptr ? *self->field_130 : 0;
        u32 b = self->field_138 != nullptr ? *self->field_138 : 0;
        const Unk_30f610_Ids* ids = static_cast<Unk_30f610_Ids*>(Unk_3baa80_call(user, a, b));
        if (ids != nullptr) {
            Unk_30f610_Entries list = {nullptr, 0, 0};
            Unk_35bf90(&self->field_110, &list);
            for (auto it = list.Begin(); it != list.End(); ++it) {
                if ((*it).field_0 == 0 || Unk_Has(ids, (*it).field_0))
                    result = Unk_382d00((*it).field_4);
                if (result != 1) {
                    for (auto undo = list.Begin(); undo != it; ++undo) {
                        if (Unk_Has(ids, (*undo).field_0))
                            Unk_382d80((*it).field_4);
                    }
                }
            }
            list.Term();
        } else {
            result = 0x34;
        }
        if (result == 1) {
            ++self->field_108;
            result = Unk_3baab0(user, a, b);
            if (result != 1)
                self->vf40();
        }
        if (result != 1)
            self->vf82();
    }
    return result;
}

// 0x710030f8a0
void Unk_30f8a0(Unk_30f610_Self* self) {
    if (!Unk_24bbc30.field_1c || self->field_110 != 1) {
        Unk_309970(self);
        return;
    }
    if (self->field_108 != 0 && --self->field_108 == 0) {
        void* user = self->field_f8;
        u32 a = self->field_130 != nullptr ? *self->field_130 : 0;
        u32 b = self->field_138 != nullptr ? *self->field_138 : 0;
        const Unk_30f610_Ids* ids = static_cast<Unk_30f610_Ids*>(Unk_3baa80_call(user, a, b));
        if (ids != nullptr) {
            Unk_30f610_Entries list = {nullptr, 0, 0};
            Unk_35bf90(&self->field_110, &list);
            for (auto it = list.Begin(); it != list.End(); ++it) {
                if ((*it).field_0 == 0 || Unk_Has(ids, (*it).field_0))
                    Unk_382d80((*it).field_4);
            }
            list.Term();
        }
        Unk_3bab30(user, a, b);
        self->vf82();
    }
}
