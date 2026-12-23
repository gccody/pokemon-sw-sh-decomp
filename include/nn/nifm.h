#pragma once

// Declarations for the parts of the Nintendo SDK's nn::nifm (the network
// interface) that decompiled code calls (see os.h for how they were found:
// every function here is an import of `main`, its parameter types from the
// mangled name).

#include <stdint.h>

namespace nn {
namespace nifm {

uint32_t Initialize();  // an nn::Result: 0 when it worked
void SetLocalNetworkMode(bool enabled);

}  // namespace nifm
}  // namespace nn
