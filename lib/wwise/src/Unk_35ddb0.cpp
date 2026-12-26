// Scope: common
#include "Unk_3921b0.h"

void Unk_38c8c0(void* a0, bool a1, f32 a2);
struct Unk_35ddb0_Node {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void Unk_vf12();
    virtual void Unk_vf13();
    virtual void Unk_vf14();
    virtual void Unk_vf15();
    virtual void Unk_vf16();
    virtual u32 Unk_vf17();
    u8 _8[0x70];
    Unk_35ddb0_Node* field_78;
};
// A playing context, the way its next sound is found.
struct Unk_35ddb0_Self {
    u8 _0[0x28];
    u64 field_28;  // the object it plays on
    u8 _30[0x130];
    Unk_35ddb0_Node* field_160;
    u8 _168[0x70];
    u32 field_1d8;
    u8 _1dc[0xe4];
    Unk_3921b0_EntriesRef field_2c0;  // the containers on the way
    Unk_380dd0_History field_2c8;
    u8 _310[8];
    f32 field_318;
    u32 field_31c;  // the ID of what plays next
    u8 field_320_0 : 4;
    u8 field_320_4 : 1;
    u8 field_320_5 : 1;
    u8 field_320_6 : 1;  // it is known what plays next
};
PKMN_OFFSET_ASSERT(Unk_35ddb0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_35ddb0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_35ddb0_Self, field_318, 0x318);

// 0x710035ddb0
void Unk_35ddb0(Unk_35ddb0_Self* self, f32 a2, bool a1) {
    bool some = false;
    for (Unk_35ddb0_Node* p = self->field_160->field_78; p != nullptr; p = p->field_78) {
        if (p->Unk_vf17() == 2) {
            const Unk_3921b0_Self* node = reinterpret_cast<const Unk_3921b0_Self*>(p);
            if (Unk_393270_get(node) == 1 || Unk_393270_get(node) == 2 || Unk_393270_get(node) == 5)
                return;
            some |= Unk_393270_get(node) == 4;
        }
    }
    if (some && !self->field_320_4)
        return;
    Unk_38c8c0(self, a1, a2);
}

void Unk_37a260(void* self, u64 from, void* to);

static inline f32 Unk_35de90_TimeOf(Unk_3921b0_Self* node, const Unk_393980_Key& key) {
    return Unk_393280(node, const_cast<Unk_393980_Key*>(&key));
}

// 0x710035de90: finds what plays next; `a1`: not when a container on the way has
// to be left for another list of them
void Unk_35de90(Unk_35ddb0_Self* self, bool a1) {
    if (!self->field_320_6 && self->field_2c0.field_0 != nullptr) {
        while (!self->field_2c0.field_0->IsEmpty()) {
            Unk_3921b0_Entry& entry = self->field_2c0.field_0->Last();
            if (entry.field_18 != nullptr) {
                if (a1)
                    return;
                Unk_3921b0_EntriesRef next;
                Unk_37a260(entry.field_18, reinterpret_cast<u64>(entry.field_20), &next);
                self->field_2c0.field_0->RemoveLast();
                if (next.field_0 != nullptr) {
                    self->field_2c0.Set(next.field_0);
                } else {
                    self->field_2c0.Set(nullptr);
                    return;
                }
            } else {
                u32 id;
                u16 index;
                Unk_380dd0_Node* node = Unk_392c80(entry.field_0, self->field_28, &index, &id, &entry.field_8, entry.field_10);
                if (node != nullptr) {
                    self->field_2c8.SetLast(index);
                    self->field_31c = node->field_10;
                    self->field_320_0 = Unk_393270_get(entry.field_0);
                    if (self->field_320_0 == 1 || self->field_320_0 == 2 || self->field_320_0 == 3) {
                        self->field_318 = Unk_35de90_TimeOf(entry.field_0, Unk_393980_Key(self->field_28, self->field_1d8));
                    } else {
                        self->field_318 = 0.0f;
                    }
                    self->field_320_6 = true;
                    node->vf3();
                    return;
                }
                --self->field_2c8.field_0.field_0;
                self->field_2c8.RemoveUnflagged();
                self->field_2c0.field_0->RemoveLast();
            }
        }
        self->field_2c0.Set(nullptr);
    }
    self->field_320_6 = true;
}
