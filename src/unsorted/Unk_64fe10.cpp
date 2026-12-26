// Scope: common
// The calls that play a model's motions (src/unsorted/Unk_64e0a0.h).
#include "unsorted/Unk_64e0a0.h"

class Unk_5e20_Path;
void Unk_650270(Unk_64e0a0_Player* player,
                Unk_64e0a0_Model* model,
                const void* root,
                const Unk_5e20_Path& directory,
                bool byTrack,
                Unk_239a418_Allocator* allocator);

// 0x710064fe10
void Unk_64fe10(Unk_64e0a0_Player* player, Unk_64e0a0_Model* model, const void* root) {
    Unk_64fe20(player, model, root, nullptr, false, 0.0f);
}

// 0x7100650240
void Unk_650240_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     const void* other,
                     f32 weight) {
    Unk_64fe20(player, model, root, other, false, weight);
}

// 0x7100650250
void Unk_650250_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     f32 weight) {
    Unk_64fe20(player, model, root, nullptr, true, weight);
}

// 0x7100650260
void Unk_650260(Unk_64e0a0_Player* player, Unk_64e0a0_Model* model, const void* root) {
    Unk_64fe20(player, model, root, nullptr, false, 1.0f);
}

// 0x7100650800
void Unk_650800_call(Unk_64e0a0_Player* player,
                     Unk_64e0a0_Model* model,
                     const void* root,
                     Unk_239a418_Allocator* allocator) {
    Unk_650270(player, model, root,
               reinterpret_cast<const Unk_5e20_Path&>(model->field_108->field_60), true, allocator);
}
