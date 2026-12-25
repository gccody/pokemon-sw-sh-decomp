// Scope: common
// A view of the stamps' screen (0x71024ba708 is its state): whether its
// animations are done, and the messages of its choices.
#include "gflib3/Unk_239a418.h"

class Unk_2444f50;

void Unk_67d450(Unk_239a418* message, u64* label, Unk_239a418* out);
bool Unk_14ab2b0(u64 parts, u64 name);
void Unk_14e1a00(void* element, bool shown);
void Unk_14ea4f0(Unk_2444f50* choices, u32 index, u32 kind, Unk_239a418_Ref<Unk_239a418> text);
void Unk_14ea9a0(Unk_2444f50* choices, u32 index);
void Unk_14ea9e0(Unk_2444f50* choices, Unk_239a418_Ref<Unk_239a418> text);

class Unk_f25020_Message : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_f25020_Message, field_60, 0x60);
Unk_239a418_Ref<Unk_f25020_Message> Unk_e7eb10(u64 owner, u32 id);

struct Unk_f25020_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f25020_Owner, field_b0, 0xb0);

class Unk_f25020_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f25020_Parts, field_2e8, 0x2e8);

// The choices' callable at +0x160.
struct Unk_f25020_Choices {
    void Clear() {
        if (field_168 != nullptr) {
            void (*const destroy)(void*) = field_168;
            field_160 = nullptr;
            field_168 = nullptr;
            field_170 = 0;
            field_178 = 0;
            destroy(field_180);
        }
    }

    u8 _0[0x160];
    void (*field_160)(void*);
    void (*field_168)(void*);
    u64 field_170;
    u64 field_178;
    u8 field_180[0x60];
};
PKMN_OFFSET_ASSERT(Unk_f25020_Choices, field_180, 0x180);

// The names of an animation by the screen's mode.
struct Unk_23fbc20_Row {
    u64 field_0[3];
    u64 field_18[2];
    u64 field_28;
};
extern const Unk_23fbc20_Row Unk_23fbc20[6];

struct Unk_f25020_Self {
    // The text object, kept for one call (Unk_239a418_Ref2: its copy tests what
    // it stored).
    Unk_239a418_Ref2<Unk_239a418> GetText2() const {
        return Unk_239a418_Ref2<Unk_239a418>(
            Unk_239a418_Ref<Unk_f25020_Parts>(field_2b0).m_ptr->field_2e8);
    }
    Unk_239a418_Ref<Unk_239a418> GetText() const {
        return Unk_239a418_Ref<Unk_f25020_Parts>(field_2b0).m_ptr->field_2e8;
    }
    Unk_239a418_Ref<Unk_239a418> GetMessage() const {
        return Unk_e7eb10(field_60->field_b0, 0).m_ptr->field_60;
    }
    bool IsDone(u64 name) const {
        const Unk_f25020_Parts* parts = field_2b0.m_ptr;
        if (parts == nullptr)
            return true;
        return Unk_14ab2b0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&name));
    }
    Unk_2444f50* Choices() const { return reinterpret_cast<Unk_2444f50*>(field_5d0); }
    void Clear() {
        Unk_14ea9a0(Choices(), 0);
        Unk_14ea9a0(Choices(), 1);
        Unk_14ea9a0(Choices(), 2);
        Unk_14ea9a0(Choices(), 3);
        Unk_14ea9a0(Choices(), 4);
        field_5d0->Clear();
    }

    u8 _0[0x60];
    Unk_f25020_Owner* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_f25020_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_f25020_Choices* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f25020_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f25020_Self, field_5d0, 0x5d0);

// 0x7100f25020
bool Unk_f25020(void* a0, u32 mode) {
    const Unk_f25020_Self* self = static_cast<const Unk_f25020_Self*>(a0);
    bool done = true;
    for (const Unk_23fbc20_Row& row : Unk_23fbc20)
        done &= self->IsDone(mode != 0 ? row.field_18[1] : row.field_18[0]);
    return done;
}

// 0x7100f25360
void Unk_f25360(u64 a0, bool first, u32 second) {
    Unk_f25020_Self* self = reinterpret_cast<Unk_f25020_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418> message = self->GetMessage();
    u64 label;
    Unk_14ea9a0(self->Choices(), 3);
    if (first) {
        label = 0x76f6dcf74e4b1c32;
        Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
        Unk_14ea4f0(self->Choices(), 3, 0, self->GetText());
    }
    Unk_14ea9a0(self->Choices(), 2);
    if (second & 1) {
        label = 0x76f6d8f74e4b1566;
        Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
        Unk_14ea4f0(self->Choices(), 2, 5, self->GetText());
    }
}

// 0x7100f25650
void Unk_f25650(void* a0) {
    Unk_f25020_Self* self = static_cast<Unk_f25020_Self*>(a0);
    if (self->field_5d0 == nullptr)
        return;
    self->Clear();
    const Unk_239a418_Ref<Unk_239a418> message = self->GetMessage();
    u64 label;
    label = 0x76f6ddf74e4b1de5;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 0, 1, self->GetText());
    label = 0x76f6dcf74e4b1c32;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 3, 0, self->GetText());
    label = 0x76f6dbf74e4b1a7f;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 1, 4, self->GetText());
    Unk_14e1a00(self->field_5d0, false);
}

// 0x7100f25a90
void Unk_f25a90(void* a0, bool on) {
    Unk_f25020_Self* self = static_cast<Unk_f25020_Self*>(a0);
    const Unk_239a418_Ref<Unk_239a418> message = self->GetMessage();
    u64 label;
    label = on ? 0x76f6dbf74e4b1a7f : 0x76f6d9f74e4b1719;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 1, 4, self->GetText());
}

// 0x7100f25c60
void Unk_f25c60(void* a0) {
    Unk_f25020_Self* self = static_cast<Unk_f25020_Self*>(a0);
    self->Clear();
    const Unk_239a418_Ref<Unk_239a418> message = self->GetMessage();
    u64 label;
    label = 0x5074d57067cdadfa;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 0, 1, self->GetText());
    label = 0x5074d67067cdafad;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 2, 0, self->GetText());
    label = 0x5074d47067cdac47;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 1, 4, self->GetText());
    Unk_14e1a00(self->field_5d0, false);
}

// 0x7100f260a0
void Unk_f260a0(void* a0) {
    Unk_f25020_Self* self = static_cast<Unk_f25020_Self*>(a0);
    self->Clear();
    const Unk_239a418_Ref<Unk_239a418> message = self->GetMessage();
    u64 label;
    label = 0x402e607b911466f7;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 0, 1, self->GetText());
    label = 0x402e5f7b91146544;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 1, 4, self->GetText());
    label = 0x402e617b911468aa;
    Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
    Unk_14ea4f0(self->Choices(), 2, 0, self->GetText());
    {
        label = 0x402e627b91146a5d;
        Unk_67d450(message.m_ptr, &label, self->GetText2().m_ptr);
        Unk_2444f50* choices = self->Choices();
        const Unk_239a418_Ref2<Unk_239a418> text = self->GetText2();
        Unk_14ea9e0(choices, Unk_239a418_Ref<Unk_239a418>(text.m_ptr));
    }
    Unk_14e1a00(self->field_5d0, false);
}
