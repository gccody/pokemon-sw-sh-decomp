// Scope: common
#include <algorithm>
#include <utility>
#include <vector>

#include <types.h>

#include "contents/comp_organize/source/state/Unk_f47da0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

class Unk_2408430 : public Unk_239a418 {
public:
    ~Unk_2408430() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_104ad10_Source* source);

    Unk_23d4470_Callable field_60;
    Unk_23d4470_Callable field_e0;
    std::vector<Unk_104a480, Unk_2771620_Allocator<Unk_104a480>> field_160;
};
PKMN_OFFSET_ASSERT(Unk_2408430, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2408430, field_160, 0x160);

// 0x710101b130
// 0x710101b280
// 0x710101b290
// 0x710101b2a0
// 0x710101b2b0
// 0x710101b2c0
Unk_2408430::~Unk_2408430() {}

bool Unk_104a670(Unk_104a480* self, const Unk_104ab60* key);
bool Unk_104a730(Unk_104a480* self);
struct Unk_104a840;
u32 Unk_104a840_getField0(const Unk_104a840* self);
f64 Unk_104a850(const Unk_104a480* self);
struct Unk_104a180;
struct Unk_104a190;
u64 Unk_104a180_get(const Unk_104a180* self);
u64 Unk_104a190_getField8(const Unk_104a190* self);

// The data of a record that's complete, or null (0x710104a7a0).
struct Unk_104a7a0_Return {
    Unk_104a7a0_Return(const Unk_104a7a0_Return&);
    void* field_0;
};
Unk_104a7a0_Return Unk_104a7a0(void* self);

inline void Unk_2408430_Tell(Unk_23d4470_Callable& callable, u32 kind, f64 part) {
    reinterpret_cast<void (*)(void*, u32*, f64*)>(callable.field_0)(callable.field_20, &kind,
                                                                    &part);
}
inline void Unk_2408430_Give(Unk_23d4470_Callable& callable, u64 data, u64 size) {
    reinterpret_cast<void (*)(void*, u64*, u64*)>(callable.field_0)(callable.field_20, &data,
                                                                    &size);
}

inline u32 Unk_2408430_KeyKind(const Unk_104ab60& key) {
    return Unk_104ab60_getField0(&key);
}

// 0x710101ac80
void Unk_2408430::vf7(Unk_104ad10_Source* source) {
    if (Unk_2408430_KeyKind(Unk_104ad10(source)) != 0)
        return;
    auto matches = [source](Unk_104a480& record) {
        Unk_104ab60 key = Unk_104ad10(source);
        return Unk_104a670(&record, &key);
    };
    if (std::find_if(field_160.begin(), field_160.end(), matches) == field_160.end())
        field_160.push_back(Unk_104a480(field_8, Unk_104ad10(source)));
    for (Unk_104a480& record : field_160) {
        if (!matches(record))
            continue;
        record.Unk_104a550(source);
        const u32 kind = Unk_104a840_getField0(reinterpret_cast<const Unk_104a840*>(&record));
        Unk_2408430_Tell(field_e0, kind, Unk_104a850(&record));
        break;
    }
    for (;;) {
        auto done = std::find_if(field_160.begin(), field_160.end(),
                                 [](Unk_104a480& record) { return Unk_104a730(&record); });
        if (done == field_160.end())
            break;
        Unk_104a7a0_Return data = Unk_104a7a0(&*done);
        if (data.field_0 != nullptr) {
            const u64 at = Unk_104a190_getField8(static_cast<const Unk_104a190*>(data.field_0));
            Unk_2408430_Give(field_60, at,
                             Unk_104a180_get(static_cast<const Unk_104a180*>(data.field_0)));
        }
        field_160.erase(done);
    }
}
