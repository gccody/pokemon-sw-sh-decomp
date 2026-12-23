// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/unk_133d350/Unk_2434918.h"
// The type of Unk_23982a8 (0x71027d6980): its getter's copy that this TU calls.
Unk_239a418_Type* Unk_b4a5e0();
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
    u64 _60[0x64];
    Unk_23d4470_Callable field_380;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_380, 0x380);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d231e0(void* self);
class Unk_24357a8 : public Unk_2434918 {
public:
    ~Unk_24357a8() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7(bool value) override;

    u64 field_100[3];
    Unk_239a418_Ref<Unk_239a418> field_118;
    u64 field_120;
    u64 field_128;
    Unk_239a418_Ref<Unk_239a418> field_130;
    u8 field_138;
    bool field_139;
};
PKMN_OFFSET_ASSERT(Unk_24357a8, field_139, 0x139);
// 0x71013ce680
Unk_24357a8::~Unk_24357a8() {
    if (field_139) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d231e0(&field_130);
        Unk_239a418_Ref<Unk_23982a8> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23982a8>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23982a8>();
        if (void (*manager)(void*) = object.m_ptr->field_380.field_8) {
            object.m_ptr->field_380.Clear();
            manager(object.m_ptr->field_380.field_20);
        }
    }
}
