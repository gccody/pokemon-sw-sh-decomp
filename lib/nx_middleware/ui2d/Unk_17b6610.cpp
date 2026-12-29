// Scope: common
// nn::ui2d::TextBox: draws it, after writing its text again if that changed. Placeholder names.
#include <types.h>

struct Unk_1779890;

// What Unk_17b6810.cpp makes of the text box and of the text's tag processor
struct Unk_17b6810_Self;

template <typename T>
struct Unk_17b6810_Processor;

struct Unk_17796b0;

struct Unk_17b6610_Info {
    u8 _0[0xd0];
    u64 field_d0;
};

struct Unk_17b6610_Memory {
    u64 field_0;
    void* field_8;
};

template <typename T>
struct Unk_17b6610_Writer {
    u8 _0[0x30];
    Unk_1779890* field_30;
    u8 _38[0x20];
    Unk_17b6810_Processor<T>* field_58;
    bool field_60;
    u8 _61[7];
};
PKMN_OFFSET_ASSERT(Unk_17b6610_Writer<char>, field_60, 0x60);

struct Unk_17b6610_Self {
#define V(n) virtual void vf##n();
    V(0)
    V(1)
    V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
        V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33)
            V(34) V(35) virtual void vf36(Unk_17b6610_Writer<u16>* writer);
    virtual void vf37(Unk_17b6610_Writer<char>* writer);

#undef V
    u8 _8[0x54];
    u8 field_5c_0 : 4;
    u8 field_5c_4 : 1;
    u8 field_5c_5 : 3;
    u8 _5d[0x7b];
    u64 field_d8;
    u8 _e0[0x10];
    void* field_f0;
    u8 _f8[0x1a];
    u16 field_112;
    u16 field_114_0 : 2;
    u16 field_114_2 : 1;
    u16 field_114_3 : 4;
    u16 field_114_7 : 1;
    u16 field_114_8 : 1;
    u16 field_114_9 : 7;
    u8 _116;
    u8 field_117;
    u8 _118[0x20];
    Unk_17b6610_Memory* field_138;
    void* field_140;
    Unk_1779890* field_148;
};
PKMN_OFFSET_ASSERT(Unk_17b6610_Self, field_148, 0x148);

void Unk_17ab570(void*, void*, void*, bool);

bool Unk_17ac9d0(void*);

void Unk_1779890_set(Unk_1779890*, unsigned long);

void Unk_17a6560(void*, void*);

void Unk_1782330(void*);

void Unk_1783ac0(void*);

void Unk_17796b0_set(const Unk_17796b0*);

void Unk_1782c60(void*, unsigned long, unsigned int, unsigned int, void*, unsigned long);

void Unk_1782bd0(void*, unsigned long, unsigned int);

void Unk_1784400(void*, unsigned long, unsigned int, unsigned int, void*, unsigned long);

void Unk_1784370(void*, unsigned long, unsigned int);

void Unk_17796c0_update(void*);

void Unk_1782380(void*);

void Unk_1783b10(void*);

void Unk_17b6810(Unk_17b6810_Self*, Unk_17b6810_Processor<char>*);

void Unk_17b6b90(Unk_17b6810_Self*, Unk_17b6810_Processor<u16>*);

struct Unk_27789b0;
void Unk_17b6350(const Unk_27789b0*, Unk_17b6610_Info*);

struct Unk_17b6610_A : Unk_17b6610_Writer<char> {
    Unk_17b6610_A() { Unk_1782330(this); }
    ~Unk_17b6610_A() { Unk_1782380(this); }
};

struct Unk_17b6610_B : Unk_17b6610_Writer<u16> {
    Unk_17b6610_B() { Unk_1783ac0(this); }
    ~Unk_17b6610_B() { Unk_1783b10(this); }
};

// 0x71017b6610
void Unk_17b6610(Unk_17b6610_Self* self, Unk_17b6610_Info* info, void* a2, bool a3) {
    Unk_17ab570(self, info, a2, a3);
    if (self->field_112 == 0 || self->field_f0 == nullptr || self->field_140 == nullptr) {
        self->field_5c_4 = false;
        return;
    }
    if (Unk_17ac9d0(self))
        return;
    Unk_1779890_set(self->field_148, info->field_d0);
    Unk_17a6560(self->field_140, info);
    if (!self->field_114_2) {
        Unk_17b6350(reinterpret_cast<const Unk_27789b0*>(self), info);
        return;
    }
    self->field_114_2 = false;
    {
        if (self->field_117 != 0) {
            Unk_17b6610_A writer;
            writer.field_60 = self->field_114_8;
            self->vf37(&writer);
            writer.field_30 = self->field_148;
            Unk_17796b0_set(reinterpret_cast<const Unk_17796b0*>(&writer));
            if (self->field_138 != nullptr) {
                Unk_1782c60(&writer, self->field_d8, self->field_112, 0x10,
                            self->field_138->field_8, self->field_138->field_0);
            } else {
                Unk_1782bd0(&writer, self->field_d8, self->field_112);
            }
            Unk_17796c0_update(&writer);
            if (self->field_114_7)
                Unk_17b6810(reinterpret_cast<Unk_17b6810_Self*>(self), writer.field_58);
        } else {
            Unk_17b6610_B writer;
            writer.field_60 = self->field_114_8;
            self->vf36(&writer);
            writer.field_30 = self->field_148;
            Unk_17796b0_set(reinterpret_cast<const Unk_17796b0*>(&writer));
            if (self->field_138 != nullptr) {
                Unk_1784400(&writer, self->field_d8, self->field_112, 0x10,
                            self->field_138->field_8, self->field_138->field_0);
            } else {
                Unk_1784370(&writer, self->field_d8, self->field_112);
            }
            Unk_17796c0_update(&writer);
            if (self->field_114_7)
                Unk_17b6b90(reinterpret_cast<Unk_17b6810_Self*>(self), writer.field_58);
        }
    }
    Unk_17b6350(reinterpret_cast<const Unk_27789b0*>(self), info);
}
