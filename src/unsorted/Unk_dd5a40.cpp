// Scope: common
// The shortest way between two nodes of a course's graph (Dijkstra's algorithm over a table of the
// nodes' distances). Placeholder names: rename once the class is known.
#include <types.h>

// The search's state (0x7100dd5280 fills in the nodes' distances and reads the way back).
struct Unk_dd5a40_Search {
    Unk_dd5a40_Search() {
        for (u32 i = 0; i < 16; ++i) {
            field_400[i] = -1.0f;
            field_480[i] = false;
            field_440[i] = static_cast<u32>(-1);
            for (u32 j = 0; j < 16; ++j)
                field_0[i][j] = -1.0f;
        }
    }

    f32 field_0[16][16];                   // between two nodes, negative when there is no way
    f32 field_400[16];                     // from the start, negative when not known yet
    u32 field_440[16];                     // the node before
    bool field_480[16];                    // done
    u32 field_490 = static_cast<u32>(-1);  // from
    u32 field_494 = static_cast<u32>(-1);  // to
};
PKMN_OFFSET_ASSERT(Unk_dd5a40_Search, field_490, 0x490);

// 0x7100dd5a40
bool Unk_dd5a40(Unk_dd5a40_Search* self, u32 from, u32 to) {
    self->field_400[from] = 0.0f;
    u32 at = -1;
    for (;;) {
        f32 least = 3.40282347e+38f;
        for (u32 i = 0; i < 16; ++i) {
            if (self->field_400[i] < 0.0f)
                continue;
            if (!self->field_480[i] && least > self->field_400[i]) {
                at = i;
                least = self->field_400[i];
            }
        }
        if (at != to && least == 3.40282347e+38f)
            return false;
        if (at == to)
            break;
        for (u32 i = 0; i < 16; ++i) {
            if (self->field_0[at][i] < 0.0f)
                continue;
            if (self->field_400[i] < 0.0f ||
                self->field_400[i] > self->field_0[at][i] + self->field_400[at]) {
                self->field_400[i] = self->field_0[at][i] + self->field_400[at];
                self->field_440[i] = at;
            }
        }
        self->field_480[at] = true;
    }
    self->field_490 = from;
    self->field_494 = to;
    return true;
}
