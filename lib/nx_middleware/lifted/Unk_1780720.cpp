// Scope: common
#include <types.h>
struct Unk_1780720_Links {
    Unk_1780720_Links* field_0;
    Unk_1780720_Links* field_8;
    u32 Unk_Count() const {
        u32 count = 0;
        for (const Unk_1780720_Links* p = field_8; p != this; p = p->field_8) {
            ++count;
        }
        return count;
    }
    void Unk_Splice(Unk_1780720_Links* other) {
        if (other != this) {
            Unk_1780720_Links* next = field_8;
            Unk_1780720_Links* last = next->field_0;
            field_0->field_8 = next;
            next->field_0 = field_0;
            last->field_8 = this;
            field_0 = last;
        }
    }
};
struct Unk_1780720_Head {
    Unk_1780720_Links field_0;
    Unk_1780720_Links* Unk_Begin() { return field_0.field_8; }
    Unk_1780720_Links* Unk_End() { return &field_0; }
    s32 Unk_Count() { s32 count = 0; for (Unk_1780720_Links* p = Unk_Begin(); p != Unk_End(); p = p->field_8) { ++count; } return count; }
};
struct Unk_1780720_Item {
    Unk_1780720_Links field_0;
    Unk_1780720_Links field_10;
    u8 _20[0x10];
    u32 field_30;
    u16 field_34;
    u16 field_36;
    u8 field_38;
    u8 _39[0x2];
    u8 field_3b;
    u8 _3c[0x4];
    u16 field_40;
    u8 _42[0x2];
    u16 field_44;
};
struct Unk_1780720_List {
    Unk_1780720_Head field_0;
    u16 field_10;
    u16 field_12;
};
struct Unk_1780720_Pool {
    void* field_0;
    u8 _8[0x28];
};
struct Unk_1780720_Self {
    u8 _0[0x30];
    Unk_1780720_Pool field_30;
    Unk_1780720_Head field_60;
    u8 _70[0x10];
    Unk_1780720_List field_80[0x100];
    Unk_1780720_List& Unk_At(u32 i) { return field_80[i]; }
};
struct Unk_17818c0_Tree;  // font/Unk_17818c0.cpp
void Unk_1781b10(Unk_17818c0_Tree*, u32, u16, u16);
void Unk_1782290(void*);

// 0x7101780720
void Unk_1780720(Unk_1780720_Self* self) {
    Unk_1780720_Links* p = self->field_60.Unk_Begin();
    if (self->field_60.Unk_End() != p) {
        do {
        Unk_1780720_Links* n = p->field_8;
        Unk_1780720_Item* item = reinterpret_cast<Unk_1780720_Item*>(p);
        p->Unk_Splice(reinterpret_cast<Unk_1780720_Links*>(&self->field_60));
        if ((item->field_38 & 8) != 0) {
            Unk_1780720_List& list = self->Unk_At(item->field_3b);
            item->field_10.Unk_Splice(&list.field_0.field_0);
            u32 end = 0;
            if (list.field_0.Unk_Count() != 0) {
                Unk_1780720_Item* last = reinterpret_cast<Unk_1780720_Item*>(reinterpret_cast<u8*>(list.field_0.field_0.field_0) - 0x10);
                end = last->field_40 + last->field_44 + 2;
            }
            self->Unk_At(item->field_3b).field_12 = end;
        }
        Unk_1781b10(reinterpret_cast<Unk_17818c0_Tree*>(&self->field_30), item->field_30, item->field_36, item->field_34);
            p = n;
        } while (self->field_60.Unk_End() != p);
    }
    if (self->field_30.field_0 != nullptr) {
        Unk_1782290(self->field_30.field_0);
    }
}
