// Scope: common
// NEX 4.6.8: the constructor of the job that logs in (vtable 0x7102455570, no
// RTTI; its steps are Unk_163c2b0.cpp's and the functions after it).
#include <string.h>

#include <nn/nex/Unk_15bbc10.h>

#include "Unk_1580450.h"
#include "Unk_164e150.h"
#include "Unk_2455740.h"
#include "Unk_24551c8.h"

// 0x71015b9340, 0x71015b9390
void* Unk_15b9340(size_t size);
u32 Unk_15eaa80_get();
void Unk_163c2b0(void* self);
extern u64 Unk_27f9810;

// A data object that holds nothing ("NullData").
class Unk_2454ff8 : public Unk_162fa40 {
public:
    ~Unk_2454ff8() override;
    Unk_162fa40* vf2() const override;
    nn::nex::String vf3() const override;
    bool vf4(const nn::nex::String& name) const override;
    bool vf5(const nn::nex::String& name) const override;
    void vf6(nn::nex::ByteStream* s) const override;
    void vf7(nn::nex::ByteStream* s) override;

    u8 field_9 = 0;
};
PKMN_SIZE_ASSERT(Unk_2454ff8, 0x10);

// The owner of a data object (vtable 0x7102454f88).
class Unk_2454f88 : public nn::nex::RootObject {
public:
    Unk_2454f88() : m_data(nullptr) {}
    ~Unk_2454f88() override;

    template <class T>
    void Unk_Set(T* data) {
        delete m_data;
        m_data = data;
    }

    Unk_162fa40* m_data;
};

// What the login sends (vtable 0x7102455248), and the class made of it (0x71024551e8).
class Unk_2455248 : public nn::nex::RootObject {
public:
    Unk_2455248() : field_8(false) {}
    ~Unk_2455248() override;

    bool field_8;
    u32 field_c;
    nn::nex::String field_10;
    Unk_2454f88 field_38;
    bool field_48;
    u32 field_4c;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_2455248, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2455248, field_38, 0x38);
class Unk_24551e8 : public Unk_2455248 {
public:
    ~Unk_24551e8() override;
};
PKMN_SIZE_ASSERT(Unk_24551e8, 0x58);

class Unk_2455570 : public nn::nex::StepSequenceJob {
public:
    Unk_2455570(u32 callId, u64 a2, u64 a3, u64 user, void* text, u64 a6, u64 a7, u64 a8, u64 data,
                u32 a10, u32 a11, bool a12);
    ~Unk_2455570() override;

    u32 field_a0;
    u64 field_a8;
    Unk_244f928 field_b0;
    nn::nex::Key field_140;
    char* m_text;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    nn::nex::ProtocolCallContext field_188;
    nn::nex::Buffer field_248;
    u64 field_280;
    u64 field_288;
    Unk_24551e8 field_290;
    Unk_2455168 field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_2455570, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2455570, m_text, 0x168);
PKMN_OFFSET_ASSERT(Unk_2455570, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2455570, field_2e8, 0x2e8);

namespace {

// Copies the text, its size before it (an inline helper; the name isn't the executable's).
inline void Unk_Copy(char** out, const char* text) {
    size_t size = strlen(text) + 1;
    u32* block = static_cast<u32*>(Unk_15b9340(size + sizeof(u32)));
    *block++ = static_cast<u32>(size);
    *out = reinterpret_cast<char*>(block);
    strcpy(*out, text);
}

}  // namespace

// 0x710163bf70
Unk_2455570::Unk_2455570(u32 callId, u64 a2, u64 a3, u64 user, void* text, u64 a6, u64 a7, u64 a8,
                         u64 data, u32 a10, u32 a11, bool a12)
    : StepSequenceJob(2), field_a0(callId), field_a8(a2), m_text(nullptr), field_170(a6),
      field_178(a8), field_180(a7), field_188(nullptr), field_280(a3), field_288(Unk_27f9810) {
    Unk_Copy(&m_text, static_cast<const char*>(text));
    field_290.field_c = Unk_15eaa80_get();
    field_290.field_10 = *reinterpret_cast<const nn::nex::String*>(user);
    const Unk_2454f88* owner = reinterpret_cast<const Unk_2454f88*>(data);
    if (owner) {
        field_290.field_38.Unk_Set(owner->m_data->vf2());
    } else {
        field_290.field_38.Unk_Set(new Unk_2454ff8());
    }
    field_290.field_4c = a10;
    field_290.field_50 = a11;
    field_290.field_48 = a12;
    Unk_15cc060(Unk_2455740_Step(&Unk_163c2b0, ""));
}
