// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"

struct Unk_1790120;
void Unk_1790120_set(Unk_1790120* self, u64 value);
void Unk_178fda0_set(void*);
void Unk_178fdb0_update(u64);
extern u8 Unk_2774108;
class Unk_239c490_58 {
public:
    ~Unk_239c490_58() { Unk_178fdb0_update(reinterpret_cast<u64>(this)); }
    void Set(void* value) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(this), reinterpret_cast<u64>(value));
    }

    u64 _0[4];
};
class Unk_239c490 : public Unk_239b130 {
public:
    ~Unk_239c490() override;

    Unk_239c490_58 field_58;
    std::unique_ptr<void, Unk_5faec0_Deleter> field_78;
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239c490, field_98, 0x98);

// 0x710060d660
Unk_239c490::~Unk_239c490() {
    field_58.Set(&Unk_2774108);
}
