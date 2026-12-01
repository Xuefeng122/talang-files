// rea decompile_all
// name: FUN_00031b5c
// address: 0x31b5c
// body: available
// range: 0x31b5c-0x31e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Switch with 1 destination removed at 0x00031e18 : 2 cases all go to same destination */

undefined8 FUN_00031b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  
  switch((((DAT_00042ba4 & (DAT_00042ba8 ^ 0xffffffff)) -
          (DAT_00042ba8 & (DAT_00042ba4 ^ 0xffffffff))) + 0xf40fc2a6 | 0x97bb7d87) < 0xcf69febb) {
  case false:
  }
  do {
    uVar1 = 0;
    if (DAT_00042bb0 != 0) {
      uVar1 = DAT_00042bac / DAT_00042bb0;
    }
    uVar1 = (uVar1 & 0xa7c02262) + 0xa638f111;
    switch(0x5f2a6267 < (uVar1 + (uVar1 ^ 0xedb30349)) - (uVar1 & 0x124cfcb6)) {
    case true:
      goto switchD_00031d84_caseD_1;
    }
  } while( true );
switchD_00031d84_caseD_1:
LAB_00031e1c:
  uVar1 = (DAT_00042bbc + (DAT_00042bbc ^ DAT_00042bc0)) -
          (DAT_00042bbc & (DAT_00042bc0 ^ 0xffffffff));
  switch(((uVar1 + 0x30caded7) - (uVar1 & 0x30caded7) ^ 0x64309964) * -0x6cbbf4cf == -0x9c3782e) {
  case false:
    break;
  case true:
    goto LAB_00031e1c;
  }
LAB_00031eb4:
  uVar1 = DAT_00042bd0 & (DAT_00042bcc ^ 0xffffffff) | DAT_00042bcc & (DAT_00042bd0 ^ 0xffffffff);
  switch((uVar1 & 0x139afa37) * ((uVar1 ^ 0xffffffff) & 0xec6505c8) +
         (uVar1 | 0xec6505c8) * (uVar1 & 0xec6505c8) == 0x4556440e) {
  case true:
    goto LAB_00031eb4;
  }
  switch(((uint)param_4 & 0xfffffffd) == 9) {
  case false:
LAB_00031fb0:
    uVar1 = (uint)((ulong)(DAT_00042bdc | DAT_00042be0) * 0xf67137f >> 0x3a);
    uVar1 = ~(~uVar1 | 0x20458c1) | (uVar1 | 0xfdfba73e) ^ 0xffffffff;
    switch((~uVar1 + 0x94b024c6) - ((uVar1 ^ 0xffffffff) & 0x94b024c6) != -0x2bf93893) {
    case false:
      goto LAB_00031fb0;
    case true:
      (*DAT_0004af38)(param_1,param_2,param_3,param_4);
    }
  }
  do {
    uVar1 = (DAT_00042bec - DAT_00042bf0) + 0x909de447;
    uVar1 = (uVar1 & 0x7e48b8c5) * ((uVar1 ^ 0xffffffff) & 0x81b7473a) +
            (uVar1 | 0x81b7473a) * (uVar1 & 0x81b7473a);
    switch((uVar1 & 0xc033ec79) * ((uVar1 ^ 0xffffffff) & 0x3fcc1386) +
           (uVar1 | 0x3fcc1386) * (uVar1 & 0x3fcc1386) < 0x2a0dd025) {
    case false:
      return 0;
    }
  } while( true );
}

