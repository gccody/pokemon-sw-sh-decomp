#pragma once

// 0x71012efb40 (Shield 0x71012efb70). The key and output arrive in x1 and x2.
// The function ignores x0 and its callers leave that register untouched, as
// they do for an empty first argument passed by value.
struct Unk_12efb40_Empty {};
bool Unk_12efb40(Unk_12efb40_Empty, void* key, void* name);
