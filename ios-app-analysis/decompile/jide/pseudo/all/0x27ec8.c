// rea decompile_all
// name: FUN_00027ec8
// address: 0x27ec8
// body: available
// range: 0x27ec8-0x280db inclusive
// range: 0x2817c-0x281df inclusive
// range: 0x282e0-0x28357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Switch with 1 destination removed at 0x000280d8 : 2 cases all go to same destination */

undefined8 FUN_00027ec8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (int)param_4;
  switch(iVar2 < 5) {
  case false:
    switch(iVar2 == 5) {
    case true:
switchD_00028048_caseD_1:
      switch(((DAT_00042624 & (DAT_00042628 ^ DAT_00042624 ^ 0xffffffff)) + 0xd94abcad & 0xbdfbd7af
             | 0xb1b3c38d) != 0xad3c560b) {
      case true:
        goto switchD_000281dc_caseD_1;
      }
      do {
switchD_000281dc_caseD_1:
        uVar1 = 0;
        if (DAT_00042630 != 0) {
          uVar1 = DAT_0004262c / DAT_00042630;
        }
        switch(((uVar1 & 0x53531661) + (uVar1 | 0x53531661)) * -0x38205500 != -0x48df4903) {
        case true:
          return 0;
        }
      } while( true );
    }
    break;
  case true:
    switch(iVar2 == 3) {
    case true:
      goto switchD_00028048_caseD_1;
    }
  }
switchD_00028164_caseD_1:
  uVar1 = DAT_0004261c | DAT_00042620 | 0x5081a;
  uVar1 = ((uVar1 ^ 0xffffffff) & 0x339f4458 | uVar1 & 0xcc60bba7) ^ 0x4d7ef995 |
          (~uVar1 | 0x811e4232) ^ 0xffffffff;
  switch(~(uVar1 | 0x4b5b4236) * (uVar1 & 0x4b5b4236) + (uVar1 | 0xb4a4bdc9) * (uVar1 & 0xb4a4bdc9)
         == -0x41ef8f84) {
  case false:
    (*DAT_0004ae78)(param_1,param_2,param_3,param_4);
    break;
  case true:
    goto switchD_00028164_caseD_1;
  }
  goto switchD_00028048_caseD_1;
}

