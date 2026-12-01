// rea decompile_all
// name: FUN_00020750
// address: 0x20750
// body: available
// range: 0x20750-0x20a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Switch with 1 destination removed at 0x00020a28 : 2 cases all go to same destination */

void FUN_00020750(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  
  do {
    uVar1 = 0;
    if (DAT_00042180 != 0) {
      uVar1 = DAT_0004217c / DAT_00042180;
    }
    switch((uVar1 & 0xbeb6728a) * 0x499a28e3 != 0x62c40e81) {
    case true:
      goto LAB_00020a78;
    }
  } while( true );
LAB_00020a78:
  do {
    uVar1 = 0;
    if (DAT_00042190 != 0) {
      uVar1 = DAT_0004218c / DAT_00042190;
    }
    switch((int)((long)((ulong)(~(uVar1 | 0xdef6fffb) * ((uVar1 | 0xcef4ef7b) & 0xdec6b2eb) +
                               (uVar1 | 0xeffdef7f) * ((uVar1 | 0xcef4ef7b) & 0x21394d14)) *
                       0xa6aeed05) >> 0x3f) == -0x4db75e64) {
    case false:
      goto LAB_00020af4;
    }
  } while( true );
LAB_00020af4:
  switch(DAT_0004af84 == 0) {
  case false:
LAB_000214e8:
    switch((~(DAT_000421c4 + DAT_000421c8 + 0xaaa12982U) | 0xf676929a) != 0x497d8569) {
    case false:
    }
    DAT_0004af84 = 1;
                    /* WARNING: Could not recover jumptable at 0x00021564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_LAB_00048248)(param_3);
    return;
  case true:
    uVar1 = DAT_00042194 + DAT_00042198 + 0x4ba3212c;
    switch((uint)((ulong)((uVar1 | 0x6beadaf) & (uVar1 ^ 0xf9415250)) * 0x2561288b >> 0x3d) ==
           0x40d37dea) {
    case true:
    }
LAB_00020c54:
    uVar1 = (uint)((ulong)(~(DAT_0004219c | DAT_000421a0 ^ 0xffffffff) *
                           (DAT_0004219c & (DAT_000421a0 ^ 0xffffffff)) +
                          (DAT_0004219c | DAT_000421a0) * (DAT_0004219c & DAT_000421a0)) *
                   0x6a91edff >> 0x3e);
    DAT_00041480 = (bRam0000000000041460 ^ 0xff) & 0x3e | bRam0000000000041460 & 0xc1;
    bRam0000000000041481 = bRam0000000000041461 ^ 0x99;
    cRam0000000000041482 = bRam0000000000041462 + (bRam0000000000041462 & 0x18) * -2 + '\x18';
    bRam0000000000041483 = bRam0000000000041463 ^ 0xd0;
    bRam0000000000041484 = bRam0000000000041464 ^ 8;
    bRam0000000000041485 = (bRam0000000000041465 ^ 0xff) & 0xb5 | bRam0000000000041465 & 0x4a;
    bRam0000000000041486 = (bRam0000000000041466 ^ 0xff) & 0xb7 | bRam0000000000041466 & 0x48;
    bRam0000000000041487 = ~(bRam0000000000041467 & 0x91 | (bRam0000000000041467 ^ 0xff) & 0x6e);
    switch((uint)((ulong)(uVar1 * 2 - (uVar1 ^ 0xc2e458a8)) * 0xa74037 >> 0x34) == 0xa04db821) {
    case false:
      uVar1 = (DAT_000421a4 ^ DAT_000421a8) + 0x89a14585;
      switch(0x78b42fe7 < (~((uVar1 | 0x2128dee9) & (uVar1 ^ 0xded72116)) | 0x91b9ff77)) {
      case false:
      }
      break;
    case true:
      goto LAB_00020c54;
    }
LAB_00021044:
    bRam0000000000041488 = bRam0000000000041468 ^ 0x84;
    cRam0000000000041489 = bRam0000000000041469 + (bRam0000000000041469 & 0x20) * -2 + -0x60;
    bRam000000000004148a = bRam000000000004146a ^ 0x9b;
    uVar1 = DAT_000421ac + 0xb39d8b63 + (DAT_000421b0 | DAT_000421ac ^ 0xffffffff);
    bRam000000000004148b = bRam000000000004146b ^ 0x95;
    bRam000000000004148c = bRam000000000004146c ^ 0x44;
    bRam000000000004148d = bRam000000000004146d ^ 0xbd;
    cRam000000000004148e = bRam000000000004146e + (bRam000000000004146e & 0x78) * -2 + 'x';
    bRam000000000004148f = (bRam000000000004146f ^ 0xff) & 0x31 | bRam000000000004146f & 0xce;
    cRam0000000000041490 = bRam0000000000041470 + (bRam0000000000041470 & 0xdd) * -2 + -0x23;
    cRam0000000000041491 = bRam0000000000041471 + (bRam0000000000041471 & 0x76) * -2 + -10;
    DAT_00041440 = DAT_00041420 + (DAT_00041420 & 0x6a) * -2 + 'j';
    bRam0000000000041441 = bRam0000000000041421 ^ 0xe6;
    bRam0000000000041442 = ~((bRam0000000000041422 | 0xba) & (bRam0000000000041422 ^ 0xff | 0x45));
    bRam0000000000041443 = ~bRam0000000000041423 & 0xe0 | bRam0000000000041423 & 0x1f;
    bRam0000000000041444 = bRam0000000000041424 ^ 0xa3;
    bRam0000000000041445 = (bRam0000000000041425 ^ 0xff) & 0xda | bRam0000000000041425 & 0x25;
    bRam0000000000041446 = (bRam0000000000041426 ^ 0xff | 0x90) & (bRam0000000000041426 | 0x6f);
    bRam0000000000041447 = bRam0000000000041427 ^ 0x5a;
    bRam0000000000041448 = ~bRam0000000000041428 & 0xc0 | bRam0000000000041428 & 0x3f;
    bRam0000000000041449 = bRam0000000000041429 ^ 0x33;
    bRam000000000004144a = bRam000000000004142a ^ 0x42;
    bRam000000000004144b = (bRam000000000004142b ^ 0xff) & 0xaf | bRam000000000004142b & 0x50;
    bRam000000000004144c = ((bRam000000000004142c ^ 0xff) & 9 | bRam000000000004142c & 0xf6) ^ 0xca;
    bRam000000000004144d = bRam000000000004142d ^ 0x4a;
    bRam000000000004144e = bRam000000000004142e ^ 0x5a;
    bRam000000000004144f = (~bRam000000000004142f | 0xef) & (bRam000000000004142f | 0x10);
    bRam0000000000041450 = bRam0000000000041430 ^ 0xa4;
    bRam0000000000041451 = bRam0000000000041431 ^ 0x37;
    bRam0000000000041452 = (bRam0000000000041432 ^ 0xff) & 0xa5 | bRam0000000000041432 & 0x5a;
    bRam0000000000041453 = (~bRam0000000000041433 | 0x33) & (bRam0000000000041433 | 0xcc);
    switch((uint)((ulong)(~(uVar1 | 0xeafcdd6f) | (uVar1 ^ 0xffffffff | 0x15032290) ^ 0xffffffff) *
                  0x3eaffd0f >> 0x3d) < 0x40aea89f) {
    case false:
      goto LAB_00021044;
    case true:
      uVar1 = 0;
      if (DAT_000421b8 != 0) {
        uVar1 = DAT_000421b4 / DAT_000421b8;
      }
      switch(0x459874cc < ((uint)((ulong)(uVar1 ^ 0xe99dd3eb) * 0xd3fccab >> 0x3b) | 0x7a6d2948)) {
      case true:
        goto LAB_00021838;
      }
    }
  }
  do {
LAB_00021838:
    bRam0000000000041454 = bRam0000000000041434 ^ 0x4a;
    bRam0000000000041455 = bRam0000000000041435 ^ 0xbc;
    bRam0000000000041456 = (bRam0000000000041436 ^ 0xff) & 0x78 | bRam0000000000041436 & 0x87;
    cRam0000000000041457 = bRam0000000000041437 + (bRam0000000000041437 & 0x42) * -2 + -0x3e;
    cRam0000000000041458 = bRam0000000000041438 + (bRam0000000000041438 & 0xdd) * -2 + ']';
    bRam0000000000041459 = bRam0000000000041439 ^ 0xad;
    cRam000000000004145a = bRam000000000004143a + (bRam000000000004143a & 0x69) * -2 + -0x17;
    cRam000000000004145b = bRam000000000004143b + (bRam000000000004143b & 0xcf) * -2 + -0x31;
    bRam000000000004145c = (~bRam000000000004143c & 0x77 | bRam000000000004143c & 0x88) ^ 0xa3;
    DAT_0004140a = (bRam0000000000041401 ^ 0xff) & 0x37 | bRam0000000000041401 & 200;
    cRam000000000004140b = bRam0000000000041402 + (bRam0000000000041402 & 5) * -2 + '\x05';
    bRam000000000004140c = (bRam0000000000041403 ^ 0xff) & 0x10 | bRam0000000000041403 & 0xef;
    bRam000000000004140d = bRam0000000000041404 ^ 0xcd;
    uVar1 = 0;
    if (DAT_000421c0 != 0) {
      uVar1 = DAT_000421bc / DAT_000421c0;
    }
    bRam000000000004140e = bRam0000000000041405 ^ 0xaa;
    bRam000000000004140f = ~((bRam0000000000041406 | 0xe5) & (bRam0000000000041406 ^ 0xff | 0x1a));
    bRam0000000000041410 = bRam0000000000041407 ^ 0xb;
    bRam0000000000041411 = bRam0000000000041408 ^ 0x79;
    bRam0000000000041412 = bRam0000000000041409 ^ 0x5f;
    DAT_000413f0 = bRam00000000000413d0 ^ 0x10;
    bRam00000000000413f1 = bRam00000000000413d1 ^ 0xe3;
    bRam00000000000413f2 = bRam00000000000413d2 ^ 0x77;
    bRam00000000000413f3 = ~(bRam00000000000413d3 & 0xc6 | (bRam00000000000413d3 ^ 0xff) & 0x39);
    bRam00000000000413f4 = bRam00000000000413d4 ^ 0x5c;
    bRam00000000000413f5 = bRam00000000000413d5 ^ 0x88;
    bRam00000000000413f6 = ~bRam00000000000413d6 & 0xf1 | bRam00000000000413d6 & 0xe;
    bRam00000000000413f7 = ((bRam00000000000413d7 ^ 0xff) & 0xf6 | bRam00000000000413d7 & 9) ^ 0xce;
    bRam00000000000413f8 = bRam00000000000413d8 ^ 0x5f;
    bRam00000000000413f9 = bRam00000000000413d9 ^ 0x59;
    bRam00000000000413fa = (bRam00000000000413da ^ 0xff) & 0x52 | bRam00000000000413da & 0xad;
    cRam00000000000413fb = bRam00000000000413db + (bRam00000000000413db & 0x26) * -2 + -0x5a;
    bRam00000000000413fc = bRam00000000000413dc ^ 0xeb;
    cRam00000000000413fd = bRam00000000000413dd + (bRam00000000000413dd & 0x1d) * -2 + -99;
    bRam00000000000413fe = bRam00000000000413de ^ 0xf;
    bRam00000000000413ff =
         ((bRam00000000000413df ^ 0xff) & 0xa7 | bRam00000000000413df & 0x58) ^ 0x3a;
    cRam0000000000041400 = bRam00000000000413e0 + (bRam00000000000413e0 & 0xef) * -2 + 'o';
    switch(~(~(uVar1 | 0xcdd4e5cb) & 0x1fac81c6) + 0x435b1173 < 0x543e39b0) {
    case true:
      goto LAB_000214e8;
    }
  } while( true );
}

