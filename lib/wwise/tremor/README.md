# lib/wwise/tremor: Wwise's Vorbis decoder

The functions of Audiokinetic Wwise 2017.2 that are made from **Tremor**, the
Xiph.Org Foundation's integer Vorbis decoder, `lowmem` branch
(https://gitlab.xiph.org/xiph/tremor, commit
`89a7534bf2e70112e0354452b17a78675ca92dbf`). Tremor's license is BSD-style:
`COPYING`, unchanged.

**Nothing here is an upstream file as published.** Every file is upstream's
code changed to what the executable's instructions show, so all of it is
modified. No Wwise source was used. Names are upstream's where upstream has the
function or the field; what only Wwise has keeps a placeholder name
(`Unk_<addr>`, `field_<offset>`).

| File | Upstream | Functions |
|---|---|---|
| `tremor.h` | `ivorbiscodec.h`, `codec_internal.h`, `ogg.h`, `bitwise.c` | the structures, the bit reader |
| `info.cpp` | `info.c` | `_vorbis_unpack_books` (`Unk_4083c0`) |
| `floor1.cpp` | `floor1.c` | `vorbis_mergesort`, `floor1_info_unpack`, `floor1_inverse1`, `floor1_inverse2` |
| `mapping0.cpp` | `mapping0.c` | `mapping_info_unpack`, `mapping_inverse` |
| `res012.cpp` | `res012.c` | `res_unpack`, `res_inverse` |
| `dsp.cpp` | `dsp.c` | `vorbis_dsp_synthesis`, `vorbis_dsp_pcmout` |
| `../src/Unk_40b690.h`, `../src/Unk_40b930.cpp` | `codebook.c` | `vorbis_book_decode` and the readers of whole vectors |

What Wwise changed is in `docs/compiler.md` ("Wwise", "Tremor").

Left: the unpacking of a code book (`0x7100409940`, `0x710040a8a0`,
`0x710040b1b0`) and the inverse MDCT and its overlap (`0x7100406ab0`,
`0x71004071b0`, `0x7100407830`, `0x7100407d50`, all with NEON intrinsics).
