// Scope: common
// NEX: a request made with the options of the object that asks for it.
#include <atomic>

#include <nn/nex/String.h>

// The transfer inside a request.
class Unk_16280c0 {
public:
    Unk_16280c0();  // 0x71016280c0
    ~Unk_16280c0();

    u64 _0[0x26];
};

class Unk_2453618 : public nn::nex::RootObject {
public:
    Unk_2453618() { field_8.store(0, std::memory_order_release); }
    ~Unk_2453618() override;

    std::atomic<u32> field_8;
};

class Unk_2453290 : public Unk_2453618 {
public:
    Unk_2453290() : field_140(""), field_168(false) {}
    ~Unk_2453290() override;

    Unk_16280c0 field_10;
    nn::nex::String field_140;
    bool field_168;
    nn::nex::String field_170;
};
PKMN_OFFSET_ASSERT(Unk_2453290, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2453290, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2453290, field_170, 0x170);
PKMN_SIZE_ASSERT(Unk_2453290, 0x198);

struct Unk_1617dc0_Self {
    u64 field_0;
    bool field_8;
    nn::nex::String field_10;
};
PKMN_OFFSET_ASSERT(Unk_1617dc0_Self, field_10, 0x10);

// 0x7101617dc0
Unk_2453618* Unk_1617dc0(const Unk_1617dc0_Self* self) {
    Unk_2453618* made = new Unk_2453290();
    Unk_2453290* request = static_cast<Unk_2453290*>(made);
    request->field_168 = self->field_8;
    request->field_170 = nn::nex::String(self->field_10);
    return made;
}
