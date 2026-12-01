// rea decompile_all
// name: FUN_00028c70
// address: 0x28c70
// body: available
// range: 0x28c70-0x2913b inclusive
// range: 0x2921c-0x292bb inclusive
// range: 0x29554-0x2961f inclusive
// range: 0x297fc-0x29a43 inclusive
// range: 0x29ab4-0x29beb inclusive
// range: 0x29e04-0x29e33 inclusive
// range: 0x29fa4-0x2a0cb inclusive
// range: 0x2a370-0x2a81f inclusive
// range: 0x2aa00-0x2aadb inclusive
// range: 0x2bcb8-0x2bedf inclusive
// range: 0x2c0b0-0x2c1b3 inclusive
// range: 0x2c350-0x2c43f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28f60 to 0x292bc switchD_00028f00::caseD_2 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x29a40 to 0x38d3c _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x0002a618) */
/* WARNING: Switch with 1 destination removed at 0x0000bc88 : 2 cases all go to same destination */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00028c70(_Unwind_Exception *param_1,_Unwind_Exception *param_2,ulong param_3,int param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined ***pppuVar12;
  undefined ***extraout_x8;
  uint uVar13;
  undefined **ppuVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  long unaff_x21;
  uint uVar24;
  long unaff_x23;
  uint uVar25;
  long unaff_x24;
  uint unaff_w25;
  uint unaff_w26;
  uint unaff_w27;
  uint unaff_w28;
  long in_stack_00000008;
  long in_stack_00000018;
  uint uStack0000000000000024;
  long in_stack_00000028;
  uint uStack0000000000000034;
  uint uStack0000000000000054;
  uint uStack0000000000000064;
  uint uStack0000000000000084;
  undefined4 uStack0000000000000094;
  uint uStack00000000000000f4;
  uint uStack0000000000000104;
  undefined1 auStack_a80 [16];
  ulong uStack_a70;
  undefined4 uStack_a64;
  undefined **ppuStack_a60;
  undefined4 uStack_a54;
  undefined **ppuStack_a50;
  undefined4 uStack_a44;
  undefined **ppuStack_a40;
  undefined4 uStack_a34;
  undefined **ppuStack_a30;
  undefined4 uStack_a24;
  undefined **ppuStack_a20;
  undefined4 uStack_a14;
  undefined **ppuStack_a10;
  undefined4 uStack_a04;
  undefined **ppuStack_a00;
  undefined4 uStack_9f4;
  undefined **ppuStack_9f0;
  undefined4 uStack_9e4;
  undefined **ppuStack_9e0;
  undefined4 uStack_9d4;
  undefined **ppuStack_9d0;
  undefined4 uStack_9c4;
  undefined **ppuStack_9c0;
  undefined4 uStack_9b4;
  undefined **ppuStack_9b0;
  undefined4 uStack_9a4;
  undefined **ppuStack_9a0;
  undefined4 uStack_994;
  undefined **ppuStack_990;
  undefined4 uStack_984;
  undefined **ppuStack_980;
  undefined4 uStack_974;
  undefined **ppuStack_970;
  undefined4 uStack_964;
  undefined **ppuStack_960;
  undefined4 uStack_954;
  undefined **ppuStack_950;
  undefined4 uStack_944;
  undefined **ppuStack_940;
  undefined4 uStack_934;
  undefined **ppuStack_930;
  undefined4 uStack_924;
  undefined **ppuStack_920;
  undefined4 uStack_914;
  undefined **ppuStack_910;
  undefined4 uStack_904;
  undefined **ppuStack_900;
  undefined4 uStack_8f4;
  undefined **ppuStack_8f0;
  undefined4 uStack_8e4;
  undefined **ppuStack_8e0;
  undefined4 uStack_8d4;
  undefined **ppuStack_8d0;
  undefined4 uStack_8c4;
  undefined **ppuStack_8c0;
  undefined4 uStack_8b4;
  undefined **ppuStack_8b0;
  undefined4 uStack_8a4;
  undefined **ppuStack_8a0;
  undefined4 uStack_894;
  undefined **ppuStack_890;
  undefined **ppuStack_880;
  undefined **ppuStack_870;
  undefined4 uStack_864;
  undefined **ppuStack_860;
  undefined4 uStack_854;
  undefined **ppuStack_850;
  undefined4 uStack_844;
  undefined **ppuStack_840;
  undefined **ppuStack_830;
  undefined **ppuStack_820;
  undefined4 uStack_814;
  undefined **ppuStack_810;
  undefined **ppuStack_800;
  undefined **ppuStack_7f0;
  undefined4 uStack_7e4;
  undefined **ppuStack_7e0;
  undefined4 uStack_7d4;
  undefined **ppuStack_7d0;
  undefined4 uStack_7c4;
  undefined **ppuStack_7c0;
  undefined **ppuStack_7b0;
  undefined **ppuStack_7a0;
  undefined4 uStack_794;
  undefined **ppuStack_790;
  undefined **ppuStack_780;
  undefined **ppuStack_770;
  undefined **ppuStack_760;
  undefined4 uStack_754;
  undefined **ppuStack_750;
  undefined **ppuStack_740;
  undefined **ppuStack_730;
  undefined4 uStack_724;
  undefined **ppuStack_720;
  undefined **ppuStack_710;
  undefined **ppuStack_700;
  undefined4 uStack_6f4;
  undefined **ppuStack_6f0;
  undefined **ppuStack_6e0;
  undefined **ppuStack_6d0;
  undefined4 uStack_6c4;
  undefined **ppuStack_6c0;
  undefined4 uStack_6b4;
  undefined **ppuStack_6b0;
  undefined **ppuStack_6a0;
  undefined **ppuStack_690;
  undefined4 uStack_684;
  undefined **ppuStack_680;
  undefined **ppuStack_670;
  undefined **ppuStack_660;
  undefined **ppuStack_650;
  undefined **ppuStack_640;
  undefined4 uStack_634;
  undefined **ppuStack_630;
  undefined **ppuStack_620;
  undefined **ppuStack_610;
  undefined4 uStack_604;
  undefined **ppuStack_600;
  undefined **ppuStack_5f0;
  undefined **ppuStack_5e0;
  undefined4 uStack_5d4;
  undefined **ppuStack_5d0;
  undefined **ppuStack_5c0;
  undefined **ppuStack_5b0;
  undefined4 uStack_5a4;
  undefined **ppuStack_5a0;
  undefined **ppuStack_590;
  undefined **ppuStack_580;
  undefined **ppuStack_570;
  undefined **ppuStack_560;
  undefined4 uStack_554;
  undefined **ppuStack_550;
  undefined4 uStack_544;
  undefined **ppuStack_540;
  undefined4 uStack_534;
  undefined **ppuStack_530;
  undefined **ppuStack_520;
  undefined **ppuStack_510;
  undefined4 uStack_504;
  undefined **ppuStack_500;
  undefined4 uStack_4f4;
  undefined **ppuStack_4f0;
  undefined **ppuStack_4e0;
  undefined **ppuStack_4d0;
  undefined **ppuStack_4c0;
  undefined **ppuStack_4b0;
  undefined4 uStack_4a4;
  undefined **ppuStack_4a0;
  undefined **ppuStack_490;
  undefined **ppuStack_480;
  undefined4 uStack_474;
  undefined **ppuStack_470;
  undefined **ppuStack_460;
  undefined **ppuStack_450;
  undefined **ppuStack_440;
  undefined **ppuStack_430;
  undefined **ppuStack_420;
  undefined4 uStack_414;
  undefined **ppuStack_410;
  undefined **ppuStack_400;
  undefined **ppuStack_3f0;
  undefined4 uStack_3e4;
  undefined **ppuStack_3e0;
  undefined **ppuStack_3d0;
  undefined **ppuStack_3c0;
  uint uStack_3b4;
  undefined **ppuStack_3b0;
  undefined4 uStack_3a4;
  undefined **ppuStack_3a0;
  undefined4 uStack_394;
  undefined **ppuStack_390;
  uint uStack_384;
  undefined **ppuStack_380;
  uint uStack_374;
  undefined **ppuStack_370;
  undefined4 uStack_364;
  undefined **ppuStack_360;
  uint uStack_354;
  undefined **ppuStack_350;
  uint uStack_344;
  undefined **ppuStack_340;
  undefined4 uStack_334;
  undefined **ppuStack_330;
  uint uStack_324;
  undefined **ppuStack_320;
  uint uStack_314;
  undefined **ppuStack_310;
  undefined4 uStack_304;
  undefined **ppuStack_300;
  uint uStack_2f4;
  undefined8 uStack_2f0;
  undefined **ppuStack_2e8;
  undefined8 uStack_2e0;
  undefined **ppuStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined **ppuStack_2b8;
  undefined8 uStack_2b0;
  undefined **ppuStack_2a8;
  undefined **ppuStack_2a0;
  undefined8 uStack_298;
  undefined **ppuStack_290;
  undefined **ppuStack_288;
  undefined **ppuStack_280;
  undefined **ppuStack_278;
  undefined **ppuStack_270;
  undefined **ppuStack_268;
  undefined1 auStack_200 [4];
  undefined4 local_1fc;
  undefined **local_1f8;
  undefined4 local_1ec;
  undefined **local_1e8;
  undefined4 local_1dc;
  undefined **local_1d8;
  undefined4 local_1cc;
  undefined **local_1c8;
  undefined4 local_1bc;
  undefined **local_1b8;
  uint local_1ac;
  undefined **local_1a8;
  uint local_19c;
  undefined **local_198;
  uint local_18c;
  undefined **local_188;
  uint local_17c;
  undefined **local_178;
  uint local_16c;
  undefined **local_168;
  uint local_15c;
  undefined **local_158;
  undefined4 local_14c;
  undefined **local_148;
  undefined4 local_13c;
  undefined **local_138;
  uint local_12c;
  undefined **local_128;
  uint local_120;
  uint local_11c;
  undefined **local_118;
  uint local_10c;
  undefined **local_108;
  uint local_fc;
  undefined **local_f8;
  uint local_ec;
  undefined **local_e8;
  uint local_dc;
  undefined **local_d8;
  uint local_cc;
  undefined **local_c8;
  uint local_bc;
  undefined **local_b8;
  uint local_ac;
  undefined **local_a8;
  uint local_9c;
  undefined **local_98;
  uint local_8c;
  undefined **local_88;
  uint local_7c;
  undefined **local_78;
  uint local_6c;
  undefined **local_68;
  uint uStack_5c;
  undefined **local_58;
  uint uStack_4c;
  undefined **local_48;
  
  local_48 = &switchD_0002c318::switchdataD_00042da0;
  uStack_4c = 0x405;
  local_58 = &switchD_0002c318::switchdataD_00042da0;
  uStack_5c = 0x406;
  local_68 = &PTR_caseD_1_00048e18;
  local_78 = &switchD_00028ef0::switchdataD_00048e28;
  local_88 = &switchD_00028f00::switchdataD_00048e38;
  local_98 = &PTR_caseD_2_00048e48;
  local_a8 = &switchD_00029328::switchdataD_00048e58;
  local_b8 = &switchD_0002c318::switchdataD_00042da0;
  local_bc = 0x40c;
  local_c8 = &PTR_caseD_6_00048e68;
  local_d8 = &switchD_000292b8::switchdataD_00048e78;
  local_e8 = &PTR_caseD_a_00048e88;
  local_f8 = &PTR_caseD_c_00048e98;
  local_108 = &switchD_0002c318::switchdataD_00042da0;
  local_10c = 0x412;
  local_118 = &PTR_caseD_e_00048ea8;
  local_128 = &PTR_caseD_10_00048eb8;
  local_138 = &switchD_0002c318::switchdataD_00042da0;
  local_13c = 0x416;
  local_148 = &PTR_caseD_12_00048ec8;
  local_158 = &PTR_caseD_14_00048ed8;
  local_168 = &switchD_0002c318::switchdataD_00042da0;
  local_16c = 0x419;
  local_178 = &PTR_caseD_16_00048ee8;
  local_188 = &switchD_0002c2c4::switchdataD_00048ef8;
  local_198 = &switchD_0002c318::switchdataD_00042da0;
  local_19c = 0x407;
  local_1a8 = &switchD_0002c318::switchdataD_00042da0;
  local_1ac = 0x40a;
  local_1b8 = &switchD_0002c318::switchdataD_00042da0;
  local_1bc = 0x40d;
  local_1c8 = &switchD_0002c318::switchdataD_00042da0;
  local_1cc = 0x410;
  local_1d8 = &switchD_0002c318::switchdataD_00042da0;
  local_1dc = 0x413;
  local_1e8 = &switchD_0002c318::switchdataD_00042da0;
  local_1ec = 0x417;
  local_1f8 = &switchD_0002c318::switchdataD_00042da0;
  local_1fc = 0x41a;
  uVar17 = 0x4585c923;
  puVar15 = &DAT_4585c923;
  uVar11 = 0x4585c923;
  uVar9 = ~(DAT_00042684 | DAT_00042688 ^ 0xffffffff) * (DAT_00042684 & (DAT_00042688 ^ 0xffffffff))
          + (DAT_00042684 | DAT_00042688) * (DAT_00042684 & DAT_00042688);
  uVar9 = ((uVar9 | 0xe151ae70) & (uVar9 ^ 0x1eae518f)) + 0xd2fd3f2f;
  local_6c = (uint)(((uVar9 | 0x5cd02052) & (uVar9 ^ 0xa32fdfad)) < 0xe0f2b85a);
  uVar10 = 0x42000;
  puVar19 = &SUB_00042000;
  uVar18 = 0x727146a0;
  puVar21 = &DAT_727146a0;
  uVar20 = 0x727146a0;
  uVar16 = 0xc883d026;
  uVar13 = 0xc883d026;
  uVar9 = 0xc883d026;
switchD_00028ef0_caseD_1:
  uVar22 = DAT_00042690 & (DAT_0004268c ^ 0xffffffff) | DAT_0004268c & (DAT_00042690 ^ 0xffffffff);
  uVar1 = uVar22 & 0xfd9f8501;
  uVar22 = (uVar22 & 0x2607afe) * ((uVar22 ^ 0xffffffff) & 0xfd9f8501) +
           (uVar22 | 0xfd9f8501) * uVar1;
  bVar3 = 0xc883d026 <
          ((~((uVar22 ^ 0xffffffff) & 0x4585c923) & (uVar22 & 0xba7a36dc ^ 0xffffffff) ^ 0xffffffff)
          & 0x727146a0);
  local_7c = (uint)bVar3;
  uVar22 = (uint)(&switchD_00028ef0::switchdataD_00048e28)[local_7c];
  switch(bVar3) {
  case true:
    goto switchD_00028ef0_caseD_1;
  }
  local_8c = (uint)DAT_0004af65;
  ppuVar14 = &switchD_00028f00::switchdataD_00048e38;
  pppuVar12 = (undefined ***)(&switchD_00028f00::switchdataD_00048e38)[(uint)DAT_0004af65];
  uVar24 = (uint)&local_178;
  uVar23 = (uint)param_1;
  uVar7 = (uint)param_2;
  uStack0000000000000084 = (uint)param_3;
  uVar8 = (uint)pppuVar12;
  uVar25 = (uint)unaff_x24;
  puVar2 = (undefined8 *)auStack_200;
  uVar6 = param_3;
  switch(DAT_0004af65) {
  case 0:
    goto switchD_00028f00_caseD_0;
  case 1:
switchD_00028f00_caseD_1:
    local_9c = (uint)(0x9019df1a < ((DAT_00042694 - DAT_00042698) + 0xae117f07U & 0x8b0e5c59));
    uVar6 = (*(code *)(&PTR_caseD_2_00048e48)[local_9c])();
    return uVar6;
  case 2:
  case 3:
  case 4:
switchD_00028f00_caseD_2:
    uVar9 = (uint)((ulong)((DAT_0004269c | DAT_000426a0) &
                          (~DAT_0004269c & (DAT_000426a0 ^ 0xffffffff) ^ 0xffffffff)) * 0x16b178b3
                  >> 0x3b);
    bVar3 = 0x7ab0f39c < (uVar9 + (uVar9 ^ 0xffffffff | 0x48e38) + 1 | 0xa6bb953b);
    local_ac = (uint)bVar3;
    pppuVar12 = DAT_0004ae90;
    switch(bVar3) {
    case false:
      goto switchD_00028f00_caseD_2;
    }
  case 5:
    ppuVar14 = (undefined **)0x93d01fb5;
    uVar9 = 0;
    if (DAT_000426a8 != 0) {
      uVar9 = DAT_000426a4 / DAT_000426a8;
    }
    puVar15 = &SUB_00042000;
    local_cc = (uint)(((uVar9 ^ 0x7883d640) & 0x98dd90b5 |
                      (uVar9 ^ 0x7883d640 | 0x98dd90b5) ^ 0xffffffff) != 0xd2370cb);
    puVar19 = (undefined1 *)0x912e65cc;
    puVar21 = (undefined1 *)0x1ac81b7a;
    uVar13 = 0x33aa207d;
switchD_00028f00_caseD_6:
    bVar3 = uVar13 < ((*(uint *)(puVar15 + 0x6ac) & DAT_000426b0 & (uint)puVar19) - (int)ppuVar14 ^
                     (uint)puVar21);
    local_dc = (uint)bVar3;
    switch(bVar3) {
    case false:
      goto switchD_00028f00_caseD_6;
    }
    goto switchD_00028f00_caseD_9;
  case 6:
  case 7:
  case 8:
    goto switchD_00028f00_caseD_6;
  case 9:
    goto switchD_00028f00_caseD_9;
  case 10:
    goto switchD_00028f00_caseD_a;
  case 0xb:
  case 0xd:
switchD_00028f00_caseD_a:
    local_fc = (uint)(0x517a12bd <
                     (uint)((ulong)(DAT_000426bc * DAT_000426c0 + 0x294a679) * 0x64a043b3 >> 0x3e));
                    /* WARNING: Could not recover jumptable at 0x00028fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&PTR_caseD_c_00048e98)[local_fc])(0);
    return uVar6;
  case 0xc:
    uVar9 = (DAT_000426c4 & (DAT_000426c8 ^ 0xffffffff)) *
            (DAT_000426c8 & (DAT_000426c4 ^ 0xffffffff)) +
            (DAT_000426c4 | DAT_000426c8) * (DAT_000426c4 & DAT_000426c8);
    uVar9 = (uVar9 ^ 0x747b45e4) + (uVar9 ^ 0x880081a | 0xf754f345) + 1;
    local_11c = (uint)(uVar9 + (uVar9 ^ 0xffffffff | 0x5db521cb) == -0x76b0712);
  case 0xe:
  case 0xf:
  case 0x11:
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)PTR_caseD_10_00048eb8)();
    return uVar6;
  case 0x10:
    return param_3;
  case 0x12:
  case 0x15:
    goto switchD_00028f00_caseD_12;
  case 0x13:
switchD_00028f00_caseD_12:
    local_15c = (uint)(0x7146a7f3 <
                      ((DAT_000426dc | DAT_000426e0) + 0x600e2590 +
                      (uVar23 | (DAT_000426dc | DAT_000426e0) ^ 0xffffffff)) / 0x15f2752c);
                    /* WARNING: Could not recover jumptable at 0x000290c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(&PTR_caseD_14_00048ed8)[local_15c])(0);
    return uVar6;
  case 0x14:
    uVar9 = DAT_000426e8 & (DAT_000426e4 ^ 0xffffffff) | DAT_000426e4 & (DAT_000426e8 ^ 0xffffffff);
    uVar9 = (uVar9 & 0x891e1d03) - ((uVar9 ^ 0xffffffff) & 0x76e1e2fc);
    local_17c = (uint)((uVar9 & 0x49099c30) * ((uVar9 ^ 0xffffffff) & 0xb6f663cf) +
                       (uVar9 | 0xb6f663cf) * (uVar9 & 0xb6f663cf) == -0x29d8fa54);
  case 0x16:
  case 0x17:
  case 0x19:
    goto switchD_00028f00_caseD_16;
  case 0x18:
    goto switchD_00028f00_caseD_18;
  case 0x1a:
    local_15c = (uint)(param_4 < -0x377c2fda);
                    /* WARNING: Could not recover jumptable at 0x000294f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][local_15c])();
    return uVar6;
  case 0x1b:
    local_18c = (uint)(param_4 < 0x4585c923);
    switch(param_4 < 0x4585c923) {
    case true:
      goto switchD_00028f00_caseD_16;
    }
    goto switchD_00028f00_caseD_18;
  case 0x1c:
    local_16c = (uint)(param_4 == -0x377c2fda);
                    /* WARNING: Could not recover jumptable at 0x00029610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[2][local_16c])();
    return uVar6;
  case 0x1d:
    local_17c = (uint)(param_4 == 0x48e38);
                    /* WARNING: Could not recover jumptable at 0x00029508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*pppuVar12)[local_17c])();
    return uVar6;
  case 0x1e:
  case 0x20:
  case 0x24:
  case 0x26:
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x000294d4 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x1f:
    return 0;
  case 0x21:
    if (local_120 != uVar22) {
      uVar17 = 0x42000;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x00029534 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x22:
    local_19c = (uint)(param_4 == 0x4585c923);
    switch(param_4 == 0x4585c923) {
    case true:
switchD_0002c318_caseD_1:
      puVar19 = auStack_a80;
      puVar15 = auStack_a80;
      ppuStack_270 = &switchD_0000bbd4::switchdataD_00047358;
      uVar9 = DAT_00041dc4 - DAT_00041dc8;
      uVar9 = ~(uVar9 | 0xd06e0492) * (uVar9 & 0xd06e0492) +
              (uVar9 | 0x2f91fb6d) * (uVar9 & 0x2f91fb6d) | 0x77d2e236;
      bVar3 = 0x4afbd4da < uVar9 + (uVar9 ^ 0xffffffff | 0x7dd87973) + 1;
      ppuStack_278 = (undefined **)(ulong)CONCAT14(bVar3,ppuStack_278._0_4_);
      ppuStack_280 = &switchD_0000bc38::switchdataD_00047368;
      ppuStack_290 = &switchD_0002c318::switchdataD_00042da0;
      uStack_298 = (undefined **)CONCAT44(0xd3,(undefined4)uStack_298);
      ppuStack_2a0 = &PTR_LAB_00047378;
      uStack_2b0 = &PTR_LAB_00047388;
      uStack_2c0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_2c8 = (undefined **)CONCAT44(0xd6,(undefined4)uStack_2c8);
      uStack_2d0 = &PTR_LAB_00047398;
      uStack_2e0 = &PTR_LAB_000473a8;
      uStack_2f0 = &PTR_LAB_000473b8;
      ppuStack_300 = &switchD_0002c318::switchdataD_00042da0;
      uStack_304 = 0xda;
      ppuStack_310 = &PTR_LAB_000473c8;
      ppuStack_320 = &PTR_LAB_000473d8;
      ppuStack_330 = &switchD_0002c318::switchdataD_00042da0;
      uStack_334 = 0xdd;
      ppuStack_340 = &PTR_LAB_000473e8;
      ppuStack_350 = &PTR_LAB_000473f8;
      ppuStack_360 = &switchD_0002c318::switchdataD_00042da0;
      uStack_364 = 0xe0;
      ppuStack_370 = &PTR_LAB_00047408;
      ppuStack_380 = &PTR_LAB_00047418;
      ppuStack_390 = &switchD_0002c318::switchdataD_00042da0;
      uStack_394 = 0xe3;
      ppuStack_3a0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_3a4 = 0xe4;
      ppuStack_3b0 = &PTR_LAB_00047428;
      ppuStack_3c0 = &PTR_LAB_00047438;
      ppuStack_3d0 = &PTR_LAB_00047448;
      ppuStack_3e0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_3e4 = 0xe8;
      ppuStack_3f0 = &PTR_LAB_00047458;
      ppuStack_400 = &PTR_LAB_00047468;
      ppuStack_410 = &switchD_0002c318::switchdataD_00042da0;
      uStack_414 = 0xeb;
      ppuStack_420 = &PTR_LAB_00047478;
      ppuStack_430 = &PTR_LAB_00047488;
      ppuStack_440 = &PTR_LAB_00047498;
      ppuStack_450 = &PTR_LAB_000474a8;
      ppuStack_460 = &PTR_LAB_000474b8;
      ppuStack_470 = &switchD_0002c318::switchdataD_00042da0;
      uStack_474 = 0xf1;
      ppuStack_480 = &PTR_LAB_000474c8;
      ppuStack_490 = &PTR_LAB_000474d8;
      ppuStack_4a0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_4a4 = 0xf4;
      ppuStack_4b0 = &PTR_LAB_000474e8;
      ppuStack_4c0 = &PTR_LAB_000474f8;
      ppuStack_4d0 = &PTR_LAB_00047508;
      ppuStack_4e0 = &PTR_LAB_00047518;
      ppuStack_4f0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_4f4 = 0xfa;
      ppuStack_500 = &switchD_0002c318::switchdataD_00042da0;
      uStack_504 = 0xfb;
      ppuStack_510 = &PTR_LAB_00047528;
      ppuStack_520 = &PTR_LAB_00047538;
      ppuStack_530 = &switchD_0002c318::switchdataD_00042da0;
      uStack_534 = 0x100;
      ppuStack_540 = &switchD_0002c318::switchdataD_00042da0;
      uStack_544 = 0xff;
      ppuStack_550 = &switchD_0002c318::switchdataD_00042da0;
      uStack_554 = 0x137;
      ppuStack_560 = &PTR_LAB_00047548;
      ppuStack_570 = &PTR_LAB_00047558;
      ppuStack_580 = &PTR_LAB_00047568;
      ppuStack_590 = &PTR_LAB_00047578;
      ppuStack_5a0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_5a4 = 0x106;
      ppuStack_5b0 = &PTR_LAB_00047588;
      ppuStack_5c0 = &PTR_LAB_00047598;
      ppuStack_5d0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_5d4 = 0x110;
      ppuStack_5e0 = &PTR_LAB_000475a8;
      ppuStack_5f0 = &PTR_LAB_000475b8;
      ppuStack_600 = &switchD_0002c318::switchdataD_00042da0;
      uStack_604 = 0x10c;
      ppuStack_610 = &PTR_LAB_000475c8;
      ppuStack_620 = &PTR_LAB_000475d8;
      ppuStack_630 = &switchD_0002c318::switchdataD_00042da0;
      uStack_634 = 0x10f;
      ppuStack_640 = &PTR_LAB_000475e8;
      ppuStack_650 = &PTR_LAB_000475f8;
      ppuStack_660 = &PTR_LAB_00047608;
      ppuStack_670 = &PTR_LAB_00047618;
      ppuStack_680 = &switchD_0002c318::switchdataD_00042da0;
      uStack_684 = 0x114;
      ppuStack_690 = &PTR_LAB_00047628;
      ppuStack_6a0 = &PTR_LAB_00047638;
      ppuStack_6b0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_6b4 = 0x117;
      ppuStack_6c0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_6c4 = 0x118;
      ppuStack_6d0 = &PTR_LAB_00047648;
      ppuStack_6e0 = &PTR_LAB_00047658;
      ppuStack_6f0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_6f4 = 0x11b;
      ppuStack_700 = &PTR_LAB_00047668;
      ppuStack_710 = &PTR_LAB_00047678;
      ppuStack_720 = &switchD_0002c318::switchdataD_00042da0;
      uStack_724 = 0x11f;
      ppuStack_730 = &PTR_LAB_00047688;
      ppuStack_740 = &PTR_LAB_00047698;
      ppuStack_750 = &switchD_0002c318::switchdataD_00042da0;
      uStack_754 = 0x122;
      ppuStack_760 = &PTR_LAB_000476a8;
      ppuStack_770 = &PTR_LAB_000476b8;
      ppuStack_780 = &PTR_LAB_000476c8;
      ppuStack_790 = &switchD_0002c318::switchdataD_00042da0;
      uStack_794 = 0x126;
      ppuStack_7a0 = &PTR_LAB_000476d8;
      ppuStack_7b0 = &PTR_LAB_000476e8;
      ppuStack_7c0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_7c4 = 0x12e;
      ppuStack_7d0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_7d4 = 0x12a;
      ppuStack_7e0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_7e4 = 299;
      ppuStack_7f0 = &PTR_LAB_000476f8;
      ppuStack_800 = &PTR_LAB_00047708;
      ppuStack_810 = &switchD_0002c318::switchdataD_00042da0;
      uStack_814 = 0x137;
      ppuStack_820 = &PTR_LAB_00047718;
      ppuStack_830 = &PTR_LAB_00047728;
      ppuStack_840 = &switchD_0002c318::switchdataD_00042da0;
      uStack_844 = 0x131;
      ppuStack_850 = &switchD_0002c318::switchdataD_00042da0;
      uStack_854 = 0x132;
      ppuStack_860 = &switchD_0002c318::switchdataD_00042da0;
      uStack_864 = 0x133;
      ppuStack_870 = &PTR_LAB_00047738;
      ppuStack_880 = &PTR_LAB_00047748;
      ppuStack_890 = &switchD_0002c318::switchdataD_00042da0;
      uStack_894 = 0x136;
      ppuStack_8a0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8a4 = 0xd1;
      ppuStack_8b0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8b4 = 0xd4;
      ppuStack_8c0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8c4 = 0xd7;
      ppuStack_8d0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8d4 = 0xdb;
      ppuStack_8e0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8e4 = 0xde;
      ppuStack_8f0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_8f4 = 0xe1;
      ppuStack_900 = &switchD_0002c318::switchdataD_00042da0;
      uStack_904 = 0xe6;
      ppuStack_910 = &switchD_0002c318::switchdataD_00042da0;
      uStack_914 = 0xe9;
      ppuStack_920 = &switchD_0002c318::switchdataD_00042da0;
      uStack_924 = 0xec;
      ppuStack_930 = &switchD_0002c318::switchdataD_00042da0;
      uStack_934 = 0xef;
      ppuStack_940 = &switchD_0002c318::switchdataD_00042da0;
      uStack_944 = 0xf2;
      ppuStack_950 = &switchD_0002c318::switchdataD_00042da0;
      uStack_954 = 0xf5;
      ppuStack_960 = &switchD_0002c318::switchdataD_00042da0;
      uStack_964 = 0xf8;
      ppuStack_970 = &switchD_0002c318::switchdataD_00042da0;
      uStack_974 = 0xfc;
      ppuStack_980 = &switchD_0002c318::switchdataD_00042da0;
      uStack_984 = 0x101;
      ppuStack_990 = &switchD_0002c318::switchdataD_00042da0;
      uStack_994 = 0x104;
      ppuStack_9a0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9a4 = 0x107;
      ppuStack_9b0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9b4 = 0x10a;
      ppuStack_9c0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9c4 = 0x10d;
      ppuStack_9d0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9d4 = 0x111;
      ppuStack_9e0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9e4 = 0x115;
      ppuStack_9f0 = &switchD_0002c318::switchdataD_00042da0;
      uStack_9f4 = 0x119;
      ppuStack_a00 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a04 = 0x11d;
      ppuStack_a10 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a14 = 0x120;
      ppuStack_a20 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a24 = 0x123;
      ppuStack_a30 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a34 = 0x127;
      ppuStack_a40 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a44 = 300;
      ppuStack_a50 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a54 = 0x12f;
      ppuStack_a60 = &switchD_0002c318::switchdataD_00042da0;
      uStack_a64 = 0x134;
      switch(bVar3) {
      case false:
      }
switchD_0000bbd4_caseD_1:
      uVar9 = (DAT_00041dcc | DAT_00041dd0 | 0xa96ea1ad) + 0xc8ac211;
      bVar3 = (uVar9 & 0xded7b26d) * ((uVar9 ^ 0xffffffff) & 0x21284d92) +
              (uVar9 | 0x21284d92) * (uVar9 & 0x21284d92) < 0x13f3fc8e;
      ppuStack_288 = (undefined **)(ulong)CONCAT14(bVar3,ppuStack_288._0_4_);
      switch(bVar3) {
      case false:
        uVar9 = 0;
        if (DAT_00041dd8 != 0) {
          uVar9 = DAT_00041dd4 / DAT_00041dd8;
        }
        ppuStack_2a8 = (undefined **)
                       (ulong)CONCAT14((uVar9 | 0x746550d6) / 0x38118e88 < 0xe3dee9d8,
                                       ppuStack_2a8._0_4_);
        break;
      case true:
        goto switchD_0000bbd4_caseD_1;
      }
LAB_0000bc8c:
      bVar3 = 0x2b7eb268 < ((DAT_00041ddc - DAT_00041de0) * -0x3695d79e + 0x58631c8cU) / 0x72c2e757;
      ppuStack_2b8 = (undefined **)(ulong)CONCAT14(bVar3,ppuStack_2b8._0_4_);
      switch(bVar3) {
      case false:
        ppuStack_2d8 = (undefined **)
                       (ulong)CONCAT14((DAT_00041de4 & (DAT_00041de8 ^ DAT_00041de4 ^ 0xffffffff) &
                                       0x8042183) == 0x52b4c96b,ppuStack_2d8._0_4_);
        break;
      case true:
        goto LAB_0000bc8c;
      }
LAB_0000bd44:
      uVar9 = ~DAT_00041dec & (DAT_00041df0 ^ 0xffffffff);
      bVar3 = ((~uVar9 ^ 0x22ca82c6) & (uVar9 ^ 0xffffffff)) * -0xe2abc19 + 0x93a4b9b9 < 0xba5bf2f3;
      ppuStack_2e8 = (undefined **)(ulong)CONCAT14(bVar3,ppuStack_2e8._0_4_);
      switch(bVar3) {
      case false:
        goto LAB_0000bd44;
      }
      uStack_2f4 = (uint)(DAT_0004af6c == 0);
      switch(DAT_0004af6c == 0) {
      case true:
        DAT_0004048e = ~((DAT_00040487 | 0xcf) & (~DAT_00040487 | 0x30));
        DAT_0004048f = (DAT_00040488 ^ 0xff) & 0xc2 | DAT_00040488 & 0x3d;
        DAT_00040490 = DAT_00040489 ^ 0xb7;
        DAT_00040491 = DAT_0004048a ^ 0x19;
        DAT_00040492 = DAT_0004048b ^ 0x17;
        DAT_00040493 = ~((DAT_0004048c | 0x49) & (DAT_0004048c ^ 0xff | 0xb6));
        DAT_00040494 = DAT_0004048d ^ 0xe;
        DAT_000404e0 = DAT_000404d7 + (DAT_000404d7 & 0xf1) * -2 + 'q';
        DAT_000404e1 = (DAT_000404d8 ^ 0xff) & 0x27 | DAT_000404d8 & 0xd8;
        DAT_000404e2 = ~(DAT_000404d9 & 0x5e | (DAT_000404d9 ^ 0xff) & 0xa1);
        DAT_000404e3 = DAT_000404da ^ 0xae;
        DAT_000404e4 = DAT_000404db ^ 0x5c;
        DAT_000404e5 = DAT_000404dc ^ 0xee;
        uVar9 = DAT_00041df4 + DAT_00041df8 + (DAT_00041df4 & DAT_00041df8) * -2;
        bVar3 = 0xbdb1827d <
                (uVar9 + (uVar9 ^ 0xffffffff | 0x6bdcf833) + 1 | 0xee861ca2) + 0xdb6547f2;
        uStack_314 = (uint)bVar3;
        switch(bVar3) {
        case true:
          goto LAB_0000d5d0;
        }
        do {
LAB_0000d5d0:
          DAT_000404e6 = DAT_000404dd + (DAT_000404dd & 0xb) * -2 + '\v';
          DAT_000404e7 = DAT_000404de + (DAT_000404de & 0x65) * -2 + 'e';
          DAT_000404e8 = DAT_000404df ^ 0xd9;
          DAT_0004047b = (DAT_0004046f ^ 0xff | 0xa9) & (DAT_0004046f | 0x56);
          DAT_0004047c = ((DAT_00040470 ^ 0xff) & 0x1b | DAT_00040470 & 0xe4) ^ 0xbd;
          DAT_0004047d = ((DAT_00040471 ^ 0xff) & 0x43 | DAT_00040471 & 0xbc) ^ 0x3a;
          DAT_0004047e = DAT_00040472 ^ 0x92;
          DAT_0004047f = DAT_00040473 ^ 199;
          DAT_00040480 = DAT_00040474 ^ 0x49;
          DAT_00040481 = (DAT_00040475 ^ 0xff) & 0x27 | DAT_00040475 & 0xd8;
          DAT_00040482 = DAT_00040476 + (DAT_00040476 & 100) * -2 + 'd';
          DAT_00040483 = DAT_00040477 ^ 0xa5;
          DAT_00040484 = ((DAT_00040478 ^ 0xff) & 0x50 | DAT_00040478 & 0xaf) ^ 0xf6;
          DAT_00040485 = (DAT_00040479 ^ 0xff) & 0x96 | DAT_00040479 & 0x69;
          DAT_00040486 = ~DAT_0004047a & 0xf3 | DAT_0004047a & 0xc;
          DAT_0004043f = DAT_00040433 ^ 0x71;
          bRam0000000000040440 = DAT_00040434 ^ 0x6e;
          bRam0000000000040441 = DAT_00040435 ^ 0x68;
          bRam0000000000040442 = DAT_00040436 ^ 0x7e;
          bRam0000000000040443 = DAT_00040437 ^ 0xb4;
          cRam0000000000040444 = DAT_00040438 + (DAT_00040438 & 0x25) * -2 + -0x5b;
          bRam0000000000040445 = ~((DAT_00040439 | 0x84) & (DAT_00040439 ^ 0xff | 0x7b));
          bRam0000000000040446 = ((DAT_0004043a ^ 0xff) & 0x48 | DAT_0004043a & 0xb7) ^ 0xd0;
          cRam0000000000040447 = DAT_0004043b + (DAT_0004043b & 1) * -2 + '\x01';
          bRam0000000000040448 = (DAT_0004043c ^ 0xff) & 0xa7 | DAT_0004043c & 0x58;
          cRam0000000000040449 = DAT_0004043d + (DAT_0004043d & 0x66) * -2 + -0x1a;
          cRam000000000004044a = DAT_0004043e + (DAT_0004043e & 0xf3) * -2 + 's';
          DAT_00040358 = bRam0000000000040348 ^ 0x23;
          bRam0000000000040359 = (~bRam0000000000040349 & 0x83 | bRam0000000000040349 & 0x7c) ^ 0xfa
          ;
          cRam000000000004035a = bRam000000000004034a + (bRam000000000004034a & 0x33) * -2 + '3';
          bRam000000000004035b = bRam000000000004034b ^ 0x55;
          bRam000000000004035c = (bRam000000000004034c ^ 0xff) & 0xda | bRam000000000004034c & 0x25;
          uVar9 = (DAT_00041dfc ^ DAT_00041e00 ^ 0xffffffff | 0xc3f57b15) &
                  (DAT_00041dfc ^ DAT_00041e00 | 0x3c0a84ea);
          bRam000000000004035d = bRam000000000004034d ^ 0xe2;
          cRam000000000004035e = bRam000000000004034e + (bRam000000000004034e & 0xdf) * -2 + -0x21;
          bRam000000000004035f = bRam000000000004034f ^ 0x93;
          bRam0000000000040360 = bRam0000000000040350 ^ 0xdb;
          bRam0000000000040361 = bRam0000000000040351 ^ 0xec;
          bRam0000000000040362 = (~bRam0000000000040352 & 0xfb | bRam0000000000040352 & 4) ^ 0xf5;
          bRam0000000000040363 = bRam0000000000040353 ^ 0x4d;
          bVar3 = (uVar9 ^ 0x20cdad70) + ((uVar9 ^ 0x7bb53372) & 0xa48761fd) * -2 + -0x5b789e03 !=
                  0x7f48feec;
          bRam0000000000040364 = bRam0000000000040354 ^ 0xcf;
          cRam0000000000040365 = bRam0000000000040355 + (bRam0000000000040355 & 0x4a) * -2 + -0x36;
          cRam0000000000040366 = bRam0000000000040356 + (bRam0000000000040356 & 0x1f) * -2 + -0x61;
          bRam0000000000040367 = ~bRam0000000000040357 & 0x66 | bRam0000000000040357 & 0x99;
          DAT_00040425 = bRam0000000000040417 ^ 0x59;
          bRam0000000000040426 =
               ~((bRam0000000000040418 | 0x95) & (bRam0000000000040418 ^ 0xff | 0x6a));
          bRam0000000000040427 = bRam0000000000040419 ^ 0xcd;
          bRam0000000000040428 = ~bRam000000000004041a & 0xcc | bRam000000000004041a & 0x33;
          cRam0000000000040429 = bRam000000000004041b + (bRam000000000004041b & 0x28) * -2 + '(';
          bRam000000000004042a = bRam000000000004041c ^ 0xa8;
          bRam000000000004042b = bRam000000000004041d ^ 0x49;
          bRam000000000004042c = bRam000000000004041e ^ 0x8d;
          bRam000000000004042d = ~bRam000000000004041f & 0x88 | bRam000000000004041f & 0x77;
          cRam000000000004042e = bRam0000000000040420 + (bRam0000000000040420 & 0x6c) * -2 + 'l';
          bRam000000000004042f = (bRam0000000000040421 ^ 0xff) & 0xa4 | bRam0000000000040421 & 0x5b;
          cRam0000000000040430 = bRam0000000000040422 + (bRam0000000000040422 & 0x7a) * -2 + -6;
          bRam0000000000040431 = bRam0000000000040423 ^ 0x25;
          bRam0000000000040432 = bRam0000000000040424 ^ 0xeb;
          DAT_000403fd = bRam00000000000403f1 ^ 0x6f;
          cRam00000000000403fe = bRam00000000000403f2 + (bRam00000000000403f2 & 0x46) * -2 + -0x3a;
          cRam00000000000403ff = bRam00000000000403f3 + (bRam00000000000403f3 & 0x69) * -2 + -0x17;
          bRam0000000000040400 =
               ((bRam00000000000403f4 ^ 0xff) & 0x24 | bRam00000000000403f4 & 0xdb) ^ 0x9f;
          bRam0000000000040401 =
               ~(bRam00000000000403f5 & 0xba | (bRam00000000000403f5 ^ 0xff) & 0x45);
          bRam0000000000040402 =
               ((bRam00000000000403f6 ^ 0xff) & 0x65 | bRam00000000000403f6 & 0x9a) ^ 0x9c;
          bRam0000000000040403 =
               ((bRam00000000000403f7 ^ 0xff) & 0x5d | bRam00000000000403f7 & 0xa2) ^ 0x6c;
          cRam0000000000040404 = bRam00000000000403f8 + (bRam00000000000403f8 & 0x34) * -2 + '4';
          bRam0000000000040405 = bRam00000000000403f9 ^ 0xd0;
          bRam0000000000040406 =
               ~(bRam00000000000403fa & 0xba | (bRam00000000000403fa ^ 0xff) & 0x45);
          bRam0000000000040407 = bRam00000000000403fb ^ 0x8d;
          bRam0000000000040408 = bRam00000000000403fc ^ 0x20;
          DAT_000403e0 = bRam00000000000403c0 + (bRam00000000000403c0 & 0x65) * -2 + -0x1b;
          bRam00000000000403e1 =
               ((bRam00000000000403c1 ^ 0xff) & 0xe4 | bRam00000000000403c1 & 0x1b) ^ 0xba;
          cRam00000000000403e2 = bRam00000000000403c2 + (bRam00000000000403c2 & 0x34) * -2 + '4';
          bRam00000000000403e3 = bRam00000000000403c3 ^ 0x66;
          bRam00000000000403e4 = bRam00000000000403c4 ^ 0x20;
          bRam00000000000403e5 = bRam00000000000403c5 ^ 0x93;
          bRam00000000000403e6 =
               (bRam00000000000403c6 ^ 0xff | 0x26) & (bRam00000000000403c6 | 0xd9);
          bRam00000000000403e7 = bRam00000000000403c7 ^ 0xd1;
          bRam00000000000403e8 = bRam00000000000403c8 ^ 0x40;
          bRam00000000000403e9 = (bRam00000000000403c9 ^ 0xff) & 0x70 | bRam00000000000403c9 & 0x8f;
          bRam00000000000403ea = bRam00000000000403ca ^ 0xf5;
          cRam00000000000403eb = bRam00000000000403cb + (bRam00000000000403cb & 0x1a) * -2 + -0x66;
          bRam00000000000403ec = ~((bRam00000000000403cc ^ 0xff) & 0xfc | bRam00000000000403cc & 3);
          bRam00000000000403ed = bRam00000000000403cd ^ 0xa9;
          bRam00000000000403ee = bRam00000000000403ce ^ 0xb9;
          bRam00000000000403ef = bRam00000000000403cf ^ 0x78;
          cRam00000000000403f0 = bRam00000000000403d0 + (bRam00000000000403d0 & 0xdf) * -2 + '_';
          DAT_000404c0 = bRam00000000000404a0 ^ 0x1e;
          bRam00000000000404c1 = ~((bRam00000000000404a1 | 0x1f) & (~bRam00000000000404a1 | 0xe0));
          bRam00000000000404c2 =
               (bRam00000000000404a2 ^ 0xff | 0xb9) & (bRam00000000000404a2 | 0x46);
          bRam00000000000404c3 = bRam00000000000404a3 ^ 0xb5;
          bRam00000000000404c4 = (bRam00000000000404a4 ^ 0xff) & 0x12 | bRam00000000000404a4 & 0xed;
          bRam00000000000404c5 = bRam00000000000404a5 ^ 0xd5;
          bRam00000000000404c6 = bRam00000000000404a6 ^ 0x3b;
          bRam00000000000404c7 = bRam00000000000404a7 ^ 4;
          bRam00000000000404c8 = (bRam00000000000404a8 ^ 0xff) & 0xd | bRam00000000000404a8 & 0xf2;
          bRam00000000000404c9 = bRam00000000000404a9 ^ 199;
          bRam00000000000404ca = bRam00000000000404aa ^ 0x61;
          bRam00000000000404cb = (bRam00000000000404ab ^ 0xff) & 0x9b | bRam00000000000404ab & 100;
          bRam00000000000404cc =
               ~((bRam00000000000404ac | 0x3b) & (bRam00000000000404ac ^ 0xff | 0xc4));
          bRam00000000000404cd = (bRam00000000000404ad ^ 0xff) & 0x59 | bRam00000000000404ad & 0xa6;
          cRam00000000000404ce = bRam00000000000404ae + (bRam00000000000404ae & 0x34) * -2 + -0x4c;
          bRam00000000000404cf = bRam00000000000404af ^ 1;
          bRam00000000000404d0 = (bRam00000000000404b0 ^ 0xff) & 0xa3 | bRam00000000000404b0 & 0x5c;
          bRam00000000000404d1 = bRam00000000000404b1 ^ 0xf8;
          cRam00000000000404d2 = bRam00000000000404b2 + (bRam00000000000404b2 & 0x1f) * -2 + -0x61;
          bRam00000000000404d3 = (bRam00000000000404b3 ^ 0xff) & 0x49 | bRam00000000000404b3 & 0xb6;
          bRam00000000000404d4 = bRam00000000000404b4 ^ 0xf9;
          bRam00000000000404d5 = (bRam00000000000404b5 ^ 0xff) & 0xa4 | bRam00000000000404b5 & 0x5b;
          bRam00000000000404d6 = bRam00000000000404b6 ^ 0xab;
          DAT_000403a0 = (bRam0000000000040380 ^ 0xff) & 0x21 | bRam0000000000040380 & 0xde;
          bRam00000000000403a1 = bRam0000000000040381 ^ 0xcc;
          bRam00000000000403a2 =
               ~(bRam0000000000040382 & 100 | (bRam0000000000040382 ^ 0xff) & 0x9b);
          bRam00000000000403a3 =
               ~((bRam0000000000040383 | 0xb7) & (bRam0000000000040383 ^ 0xff | 0x48));
          bRam00000000000403a4 =
               ~((bRam0000000000040384 | 0xce) & (bRam0000000000040384 ^ 0xff | 0x31));
          bRam00000000000403a5 =
               ((bRam0000000000040385 ^ 0xff) & 0x7a | bRam0000000000040385 & 0x85) ^ 0x78;
          bRam00000000000403a6 = bRam0000000000040386 ^ 0x8f;
          bRam00000000000403a7 = bRam0000000000040387 ^ 0x1a;
          bRam00000000000403a8 =
               ~(bRam0000000000040388 & 0xdf | (bRam0000000000040388 ^ 0xff) & 0x20);
          bRam00000000000403a9 = (bRam0000000000040389 ^ 0xff) & 0x94 | bRam0000000000040389 & 0x6b;
          bRam00000000000403aa = bRam000000000004038a ^ 0x92;
          bRam00000000000403ab = (bRam000000000004038b ^ 0xff) & 0xd2 | bRam000000000004038b & 0x2d;
          bRam00000000000403ac = (bRam000000000004038c ^ 0xff) & 0x54 | bRam000000000004038c & 0xab;
          cRam00000000000403ad = bRam000000000004038d + (bRam000000000004038d & 0x7c) * -2 + '|';
          cRam00000000000403ae = bRam000000000004038e + (bRam000000000004038e & 0x59) * -2 + 'Y';
          cRam00000000000403af = bRam000000000004038f + (bRam000000000004038f & 0x5a) * -2 + -0x26;
          bRam00000000000403b0 = bRam0000000000040390 ^ 0xc5;
          bRam00000000000403b1 =
               ~((bRam0000000000040391 | 0x82) & (bRam0000000000040391 ^ 0xff | 0x7d));
          DAT_00040450 = DAT_0004044b + (DAT_0004044b & 0x2e) * -2 + -0x52;
          DAT_00040451 = DAT_0004044c ^ 0xe7;
          DAT_00040452 = DAT_0004044d ^ 0x8d;
          DAT_00040453 = ~((DAT_0004044e | 0x69) & (DAT_0004044e ^ 0xff | 0x96));
          DAT_00040454 = DAT_0004044f ^ 0x8e;
          DAT_00040410 = DAT_00040409 + (DAT_00040409 & 0xc1) * -2 + -0x3f;
          DAT_00040411 = DAT_0004040a ^ 0xe;
          DAT_00040412 = DAT_0004040b ^ 0x84;
          DAT_00040413 = DAT_0004040c ^ 100;
          DAT_00040414 = DAT_0004040d ^ 0x65;
          DAT_00040415 = DAT_0004040e & 0xe0 | ~DAT_0004040e & 0x1f;
          DAT_00040416 = DAT_0004040f + (DAT_0004040f & 0x3d) * -2 + '=';
          DAT_0004033c = bRam0000000000040330 ^ 0x56;
          bRam000000000004033d = bRam0000000000040331 ^ 0xdc;
          bRam000000000004033e = (~bRam0000000000040332 | 0xcf) & (bRam0000000000040332 | 0x30);
          bRam000000000004033f = bRam0000000000040333 ^ 0xf6;
          cRam0000000000040340 = bRam0000000000040334 + (bRam0000000000040334 & 0xdf) * -2 + -0x21;
          bRam0000000000040341 = bRam0000000000040335 ^ 0x65;
          bRam0000000000040342 =
               ~(bRam0000000000040336 & 0x93 | (bRam0000000000040336 ^ 0xff) & 0x6c);
          bRam0000000000040343 = bRam0000000000040337 ^ 0xd5;
          bRam0000000000040344 = bRam0000000000040338 ^ 0x46;
          bRam0000000000040345 = bRam0000000000040339 ^ 0xfe;
          cRam0000000000040346 = bRam000000000004033a + (bRam000000000004033a & 0x42) * -2 + 'B';
          bRam0000000000040347 =
               ~(bRam000000000004033b & 0x26 | (bRam000000000004033b ^ 0xff) & 0xd9);
          DAT_00040373 = ~DAT_00040368 & 0x81 | DAT_00040368 & 0x7e;
          DAT_00040374 = (DAT_00040369 ^ 0xff) & 0xf2 | DAT_00040369 & 0xd;
          DAT_00040375 = DAT_0004036a ^ 0x4e;
          DAT_00040376 = DAT_0004036b ^ 0x7b;
          DAT_00040377 = ((DAT_0004036c ^ 0xff) & 0xe | DAT_0004036c & 0xf1) ^ 0x7f;
          DAT_00040378 = DAT_0004036d ^ 0xc;
          DAT_00040379 = DAT_0004036e + (DAT_0004036e & 0x12) * -2 + '\x12';
          DAT_0004037a = ~(DAT_0004036f & 10 | (DAT_0004036f ^ 0xff) & 0xf5);
          DAT_0004037b = DAT_00040370 ^ 0x6d;
          DAT_0004037c = DAT_00040371 ^ 4;
          DAT_0004037d = DAT_00040372 + (DAT_00040372 & 9) * -2 + '\t';
          DAT_00040462 = ((DAT_00040455 ^ 0xff) & 0x8c | DAT_00040455 & 0x73) ^ 0x53;
          DAT_00040463 = (DAT_00040456 ^ 0xff) & 0x46 | DAT_00040456 & 0xb9;
          DAT_00040464 = DAT_00040457 + (DAT_00040457 & 0x22) * -2 + -0x5e;
          DAT_00040465 = DAT_00040458 ^ 0xbc;
          DAT_00040466 = (DAT_00040459 ^ 0xff | 0x57) & (DAT_00040459 | 0xa8);
          DAT_00040467 = DAT_0004045a ^ 0xcc;
          DAT_00040468 = (DAT_0004045b ^ 0xff | 0x7b) & (DAT_0004045b | 0x84);
          uStack_324 = (uint)bVar3;
          switch(bVar3) {
          case true:
            goto LAB_0000e484;
          }
        } while( true );
      }
LAB_0000e7a4:
      uVar9 = (uint)((ulong)((DAT_00041e14 & (DAT_00041e18 ^ 0xffffffff)) * 2 -
                            (DAT_00041e14 ^ DAT_00041e18)) * 0x7bdac2bb >> 0x3e) + 0x48a630f;
      bVar3 = 0xc62bbfd2 < (uVar9 & (uVar9 ^ 0x7844b16c));
      uStack_374 = (uint)bVar3;
      switch(bVar3) {
      case true:
        goto LAB_0000f3e4;
      }
      do {
        uVar9 = 0;
        if (DAT_00041e20 != 0) {
          uVar9 = DAT_00041e1c / DAT_00041e20;
        }
        uVar9 = ((uVar9 ^ 0xffffffff) & 0xc2dd6c6c | uVar9 & 0x3d229393) ^ 0x95a6417c;
        uVar9 = ~(uVar9 | 0xffd82a6b) * (uVar9 & 0xffd82a6b) +
                (uVar9 | 0x27d594) * (uVar9 & 0x27d594);
        bVar3 = (uVar9 & 0xb5779301) * 2 - (uVar9 ^ 0x4a886cfe) < 0xc7734609;
        DAT_0004af6c = 1;
        puVar15 = puVar19 + -0x30;
        DAT_0004af60 = (DAT_0004af60 ^ 1) + (DAT_0004af60 & 1) * 2;
        uStack_384 = (uint)bVar3;
        switch(bVar3) {
        case false:
LAB_0000f3e4:
          puVar19 = puVar15 + -0x30;
          DAT_0004af60 = DAT_0004af60 + 1;
          break;
        case true:
          uStack_a70 = param_3;
          iVar4 = _dladdr(param_3,puVar19 + -0x20);
          uStack_3b4 = (uint)(iVar4 != 0 && *(long *)(puVar19 + -0x20) != 0);
                    /* WARNING: Could not recover jumptable at 0x0000ea68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*(code *)ppuStack_3b0[uStack_3b4])();
          return uVar6;
        }
      } while( true );
    }
    break;
  case 0x23:
    local_1ac = (uint)(param_4 == 0x42000);
    switch(param_4 == 0x42000) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0x25:
    *(undefined4 *)pppuVar12[9] = 0x42000;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x00029588 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x27:
    if (uStack0000000000000084 <=
        (uint)((ulong)(PTR_caseD_dd_00049520._4_4_ + ~*(uint *)((ulong)uVar1 + 0x700) + 0x42001) *
               (param_3 & 0xffffffff) >> 0x3e) + 0x8d8eb960 + uVar7) {
      uVar16 = 0x42000;
    }
    *(undefined4 *)pppuVar12[9] = uVar16;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x000295f4 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x28:
  case 0x29:
  case 0x2a:
    uVar9 = DAT_0004270c & DAT_00042710 & 0x48e38;
    uVar9 = uVar9 + uVar8 + (uVar9 & uVar8) * -2;
    local_6c = (uint)((uVar9 & 0xba7a36dc) - ((uVar9 ^ 0xffffffff) & 0x4585c923) < 0xecb72f60);
                    /* WARNING: Could not recover jumptable at 0x00029848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(param_1[5].exception_class + (ulong)local_6c * 8))();
    return uVar6;
  case 0x2b:
    local_8c = (uint)((DAT_00042714 ^ DAT_00042718 | 0x94a8f322) * 0x7b70921b == 0x53de4862);
  case 0x2c:
  case 0x2d:
  case 0x2f:
    local_9c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)param_1[4].exception_class)();
    return uVar6;
  case 0x2e:
    local_ac = (uint)(param_3 == 0);
                    /* WARNING: Could not recover jumptable at 0x000298b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)param_1[3].reserved + (ulong)local_ac * 8))();
    return uVar6;
  case 0x30:
    local_cc = (uint)(((DAT_00042724 - DAT_00042728 | 0x68a97bdbU) &
                      (DAT_00042724 - DAT_00042728 ^ 0xffffffffU | 0x97568424)) == 0x47a3def7);
                    /* WARNING: Could not recover jumptable at 0x00029900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(param_1[3].exception_class + (ulong)local_cc * 8))();
    return uVar6;
  case 0x31:
    goto switchD_00028f00_caseD_31;
  case 0x32:
    local_dc = (uint)(0x19bc4700 <
                     (PTR_caseD_e5_00049560._4_4_ * _DAT_4585d053 + 0x3de0c13U | 0xec1fb425) +
                     0xd2322a4b);
                    /* WARNING: Could not recover jumptable at 0x00029950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)param_1[2].reserved + (ulong)local_dc * 8))
                      (*(undefined8 *)(param_3 + 0x10));
    return uVar6;
  case 0x33:
  case 0x34:
    local_dc = (uint)(0x19bc4700 <
                     (PTR_caseD_e5_00049560._4_4_ * _DAT_4585d053 + 0x3de0c13U | 0xec1fb425) +
                     0xd2322a4b);
                    /* WARNING: Could not recover jumptable at 0x000299a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)param_1[2].reserved + (ulong)local_dc * 8))
                      (*(undefined8 *)(param_3 + 0x10));
    return uVar6;
  case 0x35:
    ppuVar14 = (undefined **)0x379575c0;
    puVar15 = &SUB_00042000;
    local_11c = 0;
    puVar19 = (undefined1 *)0xbd8ce19a;
    puVar21 = (undefined1 *)0xc3245b5;
    uVar9 = 0x4b096108;
  case 0x36:
  case 0x37:
  case 0x39:
    uVar11 = (uint)ppuVar14;
    uVar11 = DAT_00042740 + *(int *)(puVar15 + 0x73c) +
             uVar11 + (uVar11 & (DAT_00042740 + *(int *)(puVar15 + 0x73c) ^ uVar11 ^ 0xffffffff)) *
                      -2 ^ (uint)puVar19;
    iVar4 = (int)((ulong)uVar11 * (long)puVar21 >> 0x20);
    local_12c = (uint)(uVar9 < iVar4 + (uVar11 - iVar4 >> 1) >> 0x1e);
                    /* WARNING: Could not recover jumptable at 0x00029a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)param_1[1].reserved + (ulong)local_12c * 8))();
    return uVar6;
  case 0x38:
    (*(code *)pppuVar12)(param_3,1,0);
switchD_00028f00_caseD_31:
    return 0;
  case 0x3a:
  case 0x3d:
    goto switchD_00028f00_caseD_3a;
  case 0x3b:
switchD_00028f00_caseD_3a:
    local_15c = (uint)((int)((long)((ulong)((DAT_0004274c - DAT_00042750) + 0xe8bc1afcU & uVar24) *
                                   0xc3f677dd) >> 0x3f) == 0xf1d1a14);
                    /* WARNING: Could not recover jumptable at 0x00029b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)param_1->reserved + (ulong)local_15c * 8))(0);
    return uVar6;
  case 0x3c:
    pppuVar12 = (undefined ***)0xa32ed9e1;
    ppuVar14 = (undefined **)0x2d317547;
    uVar9 = DAT_00042754 +
            DAT_00042758 + (DAT_00042758 & (DAT_00042754 ^ DAT_00042758 ^ 0xffffffff)) * -2 +
            0xe8ef524e;
    local_17c = (uint)(0xe53c71d6 < (uVar9 & 0x8f592416) + (uVar9 | 0x8f592416));
    puVar15 = &SUB_00042000;
    puVar19 = (undefined1 *)0x67d9ddaa;
    uVar20 = 0xd309b990;
  case 0x3e:
  case 0x3f:
  case 0x40:
    uVar9 = (~(*(int *)(puVar15 + 0x75c) + DAT_00042760) | (uint)pppuVar12 ^ 0xffffffff) &
            (*(int *)(puVar15 + 0x75c) + DAT_00042760 | (uint)pppuVar12);
    bVar3 = ((uVar9 + (uint)ppuVar14) - ((uint)ppuVar14 & uVar9) | (uint)puVar19) != uVar20;
    local_18c = (uint)bVar3;
    switch(bVar3) {
    case true:
switchD_00028f00_caseD_16:
      local_18c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*(code *)switchD_0002c2c4::switchdataD_00048ef8)();
      return uVar6;
    }
    goto switchD_00028f00_caseD_18;
  case 0x41:
    __Unwind_Resume(param_2);
    puVar2 = &uStack_2f0;
    pppuVar12 = &ppuStack_268;
    ppuStack_268 = &PTR_caseD_46_00049078;
    ppuStack_278 = &PTR_caseD_4a_00049088;
    ppuStack_288 = &PTR_caseD_46_00049098;
    uStack_298 = &PTR_caseD_46_000490a8;
    ppuStack_2a8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2b0 = (undefined **)CONCAT44(0x45a,(undefined4)uStack_2b0);
    ppuStack_2b8 = &switchD_0002c318::switchdataD_00042da0;
    uVar10 = 0x18998595;
    uStack_2c0 = (undefined **)CONCAT44(0x45a,(undefined4)uStack_2c0);
    uStack_2c8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2d0 = (undefined **)CONCAT44(0x45a,(undefined4)uStack_2d0);
    ppuStack_2d8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2e0 = (undefined **)CONCAT44(0x45a,(undefined4)uStack_2e0);
    ppuStack_2e8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2f0 = (undefined **)CONCAT44(0x44d,(undefined4)uStack_2f0);
    param_3 = 0x4b34d9eb;
    param_2 = (_Unwind_Exception *)0x38d714c;
    goto switchD_00028f00_caseD_46;
  case 0x42:
    local_15c = (uint)((int)uStack0000000000000084 < 0x4585c923);
                    /* WARNING: Could not recover jumptable at 0x00029d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][local_15c])();
    return uVar6;
  case 0x43:
    local_18c = (uint)((int)uStack0000000000000084 < 0x42000);
    switch((int)uStack0000000000000084 < 0x42000) {
    case true:
      goto switchD_00028f00_caseD_16;
    }
    goto switchD_00028f00_caseD_18;
  case 0x44:
    local_16c = (uint)(uStack0000000000000084 == 0x4585c923);
                    /* WARNING: Could not recover jumptable at 0x00029d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[2][local_16c])();
    return uVar6;
  case 0x45:
    local_17c = (uint)(uStack0000000000000084 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x00029de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*pppuVar12)[local_17c])();
    return uVar6;
  case 0x46:
  case 0x48:
  case 0x4c:
  case 0x4e:
    goto switchD_00028f00_caseD_46;
  case 0x47:
    if ((uint)-(int)((long)((ulong)((_DAT_72714e0c + _DAT_c883d796) * uVar22 ^ 0x48e28) *
                           (ulong)uVar1) >> 0x3f) <= uStack0000000000000084) {
      uVar17 = 0x42000;
    }
    goto LAB_00029df8;
  case 0x49:
    if (local_120 <= uVar7) {
      uVar17 = 0x48e38;
    }
LAB_00029df8:
    *(undefined4 *)pppuVar12[9] = uVar17;
    puVar2 = (undefined8 *)auStack_200;
    goto switchD_00028f00_caseD_46;
  case 0x4a:
    local_19c = (uint)(uStack0000000000000084 == 0x42000);
    switch(uStack0000000000000084 == 0x42000) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0x4b:
    local_1ac = (uint)(uStack0000000000000084 == 0x48e38);
    switch(uStack0000000000000084 == 0x48e38) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0x4d:
    return 0;
  case 0x4f:
    *(undefined4 *)pppuVar12[9] = 0x4585c923;
    puVar2 = (undefined8 *)auStack_200;
switchD_00028f00_caseD_46:
    *(uint *)((long)puVar2 + 0xb4) = (uint)(*(int *)((long)puVar2 + 0xdc) < (int)uVar10);
                    /* WARNING: Could not recover jumptable at 0x00029d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][(uint)(*(int *)((long)puVar2 + 0xdc) < (int)uVar10)])
                      (param_3,param_2);
    return uVar6;
  case 0x50:
    local_15c = (uint)((int)uVar22 < 0x727146a0);
                    /* WARNING: Could not recover jumptable at 0x0002a068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][local_15c])();
    return uVar6;
  case 0x51:
    local_18c = (uint)((int)uVar22 < 0x42000);
    switch((int)uVar22 < 0x42000) {
    case true:
      goto switchD_00028f00_caseD_16;
    }
    goto switchD_00028f00_caseD_18;
  case 0x52:
    local_16c = (uint)(uVar22 == 0x727146a0);
                    /* WARNING: Could not recover jumptable at 0x0002a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[2][local_16c])();
    return uVar6;
  case 0x53:
    local_17c = (uint)(uVar22 == 0x4585c923);
                    /* WARNING: Could not recover jumptable at 0x0002a0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*pppuVar12)[local_17c])();
    return uVar6;
  case 0x54:
  case 0x56:
  case 0x5a:
  case 0x5c:
    goto switchD_00028f00_caseD_54;
  case 0x55:
    *(undefined4 *)pppuVar12[9] = 0x42000;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002a0a0 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x57:
    return 1;
  case 0x58:
    local_19c = (uint)(uVar22 == 0x42000);
    switch(uVar22 == 0x42000) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0x59:
    local_1ac = (uint)(uVar22 == 0x48e38);
    switch(uVar22 == 0x48e38) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0x5b:
    if (~(DAT_0004277c ^ DAT_00042780 ^ 0xffffffff | 0xfffbdfff) + 0xe1b9e8f1 < 0x3ecbaa2d) {
      uVar17 = 0x42000;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x00029ffc */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x5d:
    uVar17 = 0x42000;
    if (local_120 < 0x81a63a74) {
      uVar17 = uVar18;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
switchD_00028f00_caseD_54:
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002a04c */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x5e:
    local_bc = (uint)((int)uVar8 < (int)uVar7);
                    /* WARNING: Could not recover jumptable at 0x0002a384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x1a0) + (ulong)local_bc * 8))();
    return uVar6;
  case 0x5f:
    local_8c = (uint)((int)uVar8 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x0002a428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xf0) + (ulong)local_8c * 8))();
    return uVar6;
  case 0x60:
    local_cc = (uint)((int)uVar8 < (int)uVar25);
                    /* WARNING: Could not recover jumptable at 0x0002a39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 400) + (ulong)local_cc * 8))();
    return uVar6;
  case 0x61:
                    /* WARNING: Could not recover jumptable at 0x0002a50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x140) + (ulong)((int)uVar8 < 0x42da0) * 8))();
    return uVar6;
  case 0x62:
    local_dc = (uint)((int)uVar8 < 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002a3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x180) + (ulong)local_dc * 8))();
    return uVar6;
  case 99:
    local_10c = (uint)(uVar8 == uVar7);
                    /* WARNING: Could not recover jumptable at 0x0002a604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x150) + (ulong)local_10c * 8))();
    return uVar6;
  case 100:
    local_ec = (uint)(uVar8 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002a3cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x170) + (ulong)local_ec * 8))();
    return uVar6;
  case 0x65:
    local_fc = (uint)(uVar8 == uVar25);
                    /* WARNING: Could not recover jumptable at 0x0002a6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x160) + (ulong)local_fc * 8))();
    return uVar6;
  default:
    goto switchD_00028f00_caseD_66;
  case 0x67:
    uVar9 = DAT_000427ac * DAT_000427b0 + 0x9164d1f8;
    unaff_w25 = 0x42000;
    if (uVar9 + (uVar9 ^ 0xffffffff | 0x27f095d5) + 1 < 0x97b557b2) {
      unaff_w25 = unaff_w27;
    }
    goto LAB_0002a7f0;
  case 0x69:
    **(uint **)(param_3 + 0x1c8) = unaff_w25;
    goto switchD_00028f00_caseD_66;
  case 0x6b:
    goto LAB_0002a7f0;
  case 0x6c:
    uStack_4c = (uint)((int)uVar8 < 0x727146a0);
                    /* WARNING: Could not recover jumptable at 0x0002a524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x130) + (ulong)uStack_4c * 8))();
    return uVar6;
  case 0x6d:
    local_7c = (uint)(uVar8 == unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x0002a6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x100) + (ulong)local_7c * 8))();
    return uVar6;
  case 0x6e:
    uStack_5c = (uint)(uVar8 == 0x727146a0);
                    /* WARNING: Could not recover jumptable at 0x0002a53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x120) + (ulong)uStack_5c * 8))();
    return uVar6;
  case 0x6f:
    local_6c = (uint)(uVar8 == 0x42da0);
                    /* WARNING: Could not recover jumptable at 0x0002a730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x110) + (ulong)local_6c * 8))();
    return uVar6;
  case 0x71:
    uVar9 = (uint)((ulong)(uint)(DAT_000427a4 * DAT_000427a8 * 0x6c6055bd) * 0x4bfad4b3 >> 0x3e);
    unaff_w25 = 0x42000;
    if ((~(uVar9 | 0xf241919e) | (uVar9 ^ 0xffffffff | 0xdbe6e61) ^ 0xffffffff) == 0x50043694) {
      unaff_w25 = unaff_w28;
    }
    goto LAB_0002a7f0;
  case 0x73:
    uVar6 = *(ulong *)(param_3 + 0x1d8);
    **(uint **)(param_3 + 0x1c8) = uVar24;
    goto switchD_00028f00_caseD_66;
  case 0x75:
    **(undefined4 **)(param_3 + 0x1c8) = 0x727146a0;
    goto switchD_00028f00_caseD_66;
  case 0x76:
    local_9c = (uint)((int)uVar8 < (int)unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x0002a440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xe0) + (ulong)local_9c * 8))();
    return uVar6;
  case 0x77:
    local_ec = (uint)((int)uVar8 < (int)unaff_w25);
                    /* WARNING: Could not recover jumptable at 0x0002a5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x90) + (ulong)local_ec * 8))();
    return uVar6;
  case 0x78:
    local_ac = (uint)((int)uVar8 < (int)uVar24);
                    /* WARNING: Could not recover jumptable at 0x0002a458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xd0) + (ulong)local_ac * 8))();
    return uVar6;
  case 0x79:
    local_dc = (uint)(uVar8 == uVar23);
                    /* WARNING: Could not recover jumptable at 0x0002a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xa0) + (ulong)local_dc * 8))();
    return uVar6;
  case 0x7a:
    local_bc = (uint)(uVar8 == uVar24);
                    /* WARNING: Could not recover jumptable at 0x0002a470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xc0) + (ulong)local_bc * 8))();
    return uVar6;
  case 0x7b:
    local_cc = (uint)(uVar8 == unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x0002a718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0xb0) + (ulong)local_cc * 8))();
    return uVar6;
  case 0x7d:
    uVar9 = (DAT_0004279c & DAT_000427a0 ^ 0x5c89cb25) + 0x47120fe;
    unaff_w25 = uVar24;
    if ((uVar9 & 0xeed3c21f) + (uVar9 | 0xeed3c21f) != -0x3eb5779e) {
      unaff_w25 = unaff_w26;
    }
    uVar6 = *(ulong *)(param_3 + 0x1d8);
    goto LAB_0002a7f0;
  case 0x7f:
    return *(ulong *)(param_3 + 0x1d8);
  case 0x81:
    uVar9 = 0;
    if (DAT_00042798 != 0) {
      uVar9 = DAT_00042794 / DAT_00042798;
    }
    unaff_w25 = 0x42da0;
    if ((((uVar9 ^ 0xb77c224d) + (uVar9 & 0xb77c224d) * 2) / 0x366c54d5 ^ 0xa6216c83) < 0xfd861b36)
    {
      unaff_w25 = uVar24;
    }
    goto LAB_0002a7f0;
  case 0x82:
    local_fc = (uint)((int)uVar8 < (int)unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x0002a5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x80) + (ulong)local_fc * 8))();
    return uVar6;
  case 0x83:
    local_12c = (uint)(uVar8 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002a6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x50) + (ulong)local_12c * 8))();
    return uVar6;
  case 0x84:
    local_10c = (uint)(uVar8 == unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x0002a5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x70) + (ulong)local_10c * 8))();
    return uVar6;
  case 0x85:
    local_11c = (uint)(uVar8 == unaff_w25);
                    /* WARNING: Could not recover jumptable at 0x0002a77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x60) + (ulong)local_11c * 8))();
    return uVar6;
  case 0x87:
    **(undefined4 **)(param_3 + 0x1c8) = 0x42000;
    goto switchD_00028f00_caseD_66;
  case 0x89:
    uVar9 = DAT_00042790 & (DAT_0004278c ^ 0xffffffff) | DAT_0004278c & (DAT_00042790 ^ 0xffffffff);
    uVar9 = (uVar9 & 0x91490202) + (uVar9 & 0xb15b8293 | 0x99493e2e);
    *(undefined8 *)(param_3 + 0x1d8) = *(undefined8 *)PTR____NSArray0___0003c060;
    if (0x684f26ce < (uVar9 ^ 0x50c489e4) + (uVar9 & 0x50c489e4) * 2) {
      unaff_w25 = 0x42000;
    }
LAB_0002a7f0:
    **(uint **)(param_3 + 0x1c8) = unaff_w25;
switchD_00028f00_caseD_66:
    local_ac = (uint)(0 < (int)unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x0002a36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(param_3 + 0x1b0) + (ulong)local_ac * 8))(uVar6);
    return uVar6;
  case 0x8b:
    **(uint **)(param_3 + 0x1c8) = uVar23;
    goto switchD_00028f00_caseD_66;
  case 0x8c:
    local_15c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002a9f8 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][1])();
    return uVar6;
  case 0x8d:
    local_18c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a9a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)PTR_caseD_16_00048f00)();
    return uVar6;
  case 0x8e:
    local_16c = 0;
                    /* WARNING: Could not emulate address calculation at 0x0002aa10 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)*pppuVar12[2])();
    return uVar6;
  case 0x8f:
    local_17c = 0;
                    /* WARNING: Could not emulate address calculation at 0x0002aa90 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)**pppuVar12)();
    return uVar6;
  case 0x90:
  case 0x92:
  case 0x96:
  case 0x98:
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002a98c */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x91:
    if ((uint)((DAT_000427bc - DAT_000427c0) * -0x5eab35f2) / 0x48a180f == 0xb39c6d3f) {
      uVar17 = 0x42000;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002aa78 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x93:
    if (local_120 == 0x137190a0) {
      uVar18 = 0x42000;
    }
    *(undefined4 *)pppuVar12[9] = uVar18;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002aac8 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x94:
    local_19c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)switchD_0002c318::switchdataD_00042da0)();
    return uVar6;
  case 0x95:
    local_1ac = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)switchD_0002c318::switchdataD_00042da0)();
    return uVar6;
  case 0x97:
    return 0;
  case 0x99:
    *(undefined4 *)pppuVar12[9] = 0x727146a0;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002a9e0 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0x9a:
    goto switchD_00028f00_caseD_9a;
  case 0x9b:
  case 0x9c:
switchD_00028f00_caseD_9a:
    uVar9 = (uint)((ulong)(DAT_000427cc | DAT_000427d0) * 0x16421753 >> 0x3c);
    local_6c = (uint)(0xea13fe5e <
                     ((uVar9 ^ 0xffffffff) & 0x4585c923 ^ 0x4581e923 |
                     (~uVar9 | 0xfffbdfff) ^ 0xffffffff) - 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002bcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x330) + (ulong)local_6c * 8))();
    return uVar6;
  case 0x9d:
    goto switchD_00028f00_caseD_9d;
  case 0x9e:
  case 0xa0:
    local_9c = 0x48e38;
                    /* WARNING: Could not recover jumptable at 0x0002b3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x300) + 8))();
    return uVar6;
  case 0x9f:
    local_9c = 0x48e38;
                    /* WARNING: Could not recover jumptable at 0x0002b3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x300) + 8))();
    return uVar6;
  case 0xa1:
    ppuVar14 = (undefined **)0xef75b9b3;
    uVar9 = (DAT_000427e4 ^ DAT_000427e8) + 0x91606561 +
            ((DAT_000427e4 ^ DAT_000427e8) & 0x91606561) * -2;
    uVar9 = ((uVar9 ^ 0xffffffff) & 0xbf0ece5 | uVar9 & 0xf40f131a) ^ 0xd77a0894 |
            (~uVar9 | 0x23751b8e) ^ 0xffffffff;
    local_bc = (uint)(0x98df3938 < (uVar9 & 0x48655c5d | (~uVar9 | 0xb79aa3a2) ^ 0xffffffff));
    puVar15 = &SUB_00042000;
    puVar19 = (undefined1 *)0x7a2d47ff;
    uVar9 = 0x2072cb52;
  case 0xa2:
  case 0xa3:
  case 0xa4:
    uVar11 = (*(uint *)(puVar15 + 0x7ec) & DAT_000427f0) + (int)puVar19;
    local_cc = (uint)(((uVar11 | (uint)ppuVar14) & (uVar11 ^ (uint)ppuVar14 ^ 0xffffffff)) != uVar9)
    ;
                    /* WARNING: Could not recover jumptable at 0x0002b230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x2d0) + (ulong)local_cc * 8))();
    return uVar6;
  case 0xa5:
    local_dc = 0;
                    /* WARNING: Could not recover jumptable at 0x0002b248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)**(undefined8 **)(unaff_x24 + 0x2c0))();
    return uVar6;
  case 0xa6:
    goto LAB_0002bba0;
  case 0xa7:
    uVar9 = ((DAT_000427f4 | DAT_000427f8) & (DAT_000427f4 ^ DAT_000427f8 ^ 0xffffffff) & 0xd92fd192
            ) + 0xde16654c;
    local_ec = (uint)((uVar9 & 0xe92356d8 | ~uVar9 & 0x16dca126) < 0xb97aa9c3);
                    /* WARNING: Could not recover jumptable at 0x0002b2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x2b0) + (ulong)local_ec * 8))();
    return uVar6;
  case 0xa8:
    goto switchD_00028f00_caseD_a8;
  case 0xa9:
  case 0xab:
    SUB_00042000 = SUB_00042000 ^ 0x1b;
    DAT_00042001 = DAT_00042001 ^ 0xe8;
    DAT_00042002 = DAT_00042002 ^ 0x4e;
    DAT_00042003 = ((DAT_00042003 ^ 0xff) & 0x5a | DAT_00042003 & 0xa5) ^ 0xad;
    DAT_00042005 = DAT_00042005 ^ 0x91;
switchD_00028f00_caseD_a8:
    DAT_4585c923 = ((byte)switchD_00028f00::switchdataD_00048e38 ^ 0xff) & 0x6e |
                   (byte)switchD_00028f00::switchdataD_00048e38 & 0x91;
    DAT_4585c924 = switchD_00028f00::switchdataD_00048e38._1_1_ ^ 0x1d;
    DAT_4585c925 = (switchD_00028f00::switchdataD_00048e38._2_1_ ^ 0xff) & 0xa9 |
                   switchD_00028f00::switchdataD_00048e38._2_1_ & 0x56;
    DAT_4585c926 = switchD_00028f00::switchdataD_00048e38._3_1_ +
                   (switchD_00028f00::switchdataD_00048e38._3_1_ & 0x70) * -2 + 'p';
    DAT_4585c927 = switchD_00028f00::switchdataD_00048e38._4_1_ & 0xe0 |
                   ~switchD_00028f00::switchdataD_00048e38._4_1_ & 0x1f;
    DAT_4585c928 = switchD_00028f00::switchdataD_00048e38._5_1_ ^ 0x80;
    DAT_4585c929 = switchD_00028f00::switchdataD_00048e38._6_1_ ^ 0xf0;
    DAT_4585c92a = ~((switchD_00028f00::switchdataD_00048e38._7_1_ | 0xaf) &
                    (switchD_00028f00::switchdataD_00048e38._7_1_ ^ 0xff | 0x50));
    DAT_4585c92b = ((byte)PTR_caseD_1_00048e40 ^ 0xff) & 0x92 | (byte)PTR_caseD_1_00048e40 & 0x6d;
    DAT_4585c92c = PTR_caseD_1_00048e40._1_1_ ^ 0x45;
    SUB_00042000 = (SUB_00042000 ^ 0xff) & 0x1b | SUB_00042000 & 0xe4;
    DAT_00042001 = DAT_00042001 + (DAT_00042001 & 0x68) * -2 + -0x18;
    DAT_00042002 = DAT_00042002 ^ 0x4e;
    DAT_00042003 = DAT_00042003 + (DAT_00042003 & 0xf7) * -2 + -9;
    DAT_00042005 = DAT_00042005 ^ 0x91;
    DAT_c883d026 = DAT_727146a0 ^ 0x90;
    DAT_c883d027 = DAT_727146a1 ^ 0x94;
    local_fc = (uint)((DAT_000427fc & DAT_00042800) + 0x2a6d8655 < 0x2b616a99);
                    /* WARNING: Could not recover jumptable at 0x0002b6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x2a0) + (ulong)local_fc * 8))();
    return uVar6;
  case 0xaa:
    uStack0000000000000104 =
         (uint)(DAT_00042804 + (DAT_00042808 | DAT_00042804 ^ 0xffffffff) == -0x4283958a);
                    /* WARNING: Could not recover jumptable at 0x0002b750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x280) + (ulong)uStack0000000000000104 * 8))();
    return uVar6;
  case 0xac:
    goto switchD_00028f00_caseD_ac;
  case 0xad:
  case 0xaf:
switchD_00028f00_caseD_ac:
    uVar9 = DAT_0004280c & DAT_00042810 | (DAT_0004280c | DAT_00042810) ^ 0xffffffff;
    SUB_00042000 = DAT_4585c923 ^ 0xc0;
    DAT_00042001 = DAT_4585c924 ^ 0x1d;
    DAT_00042002 = DAT_4585c925 ^ 0x12;
    DAT_00042003 = DAT_4585c926 ^ 0xe8;
    DAT_00042004 = DAT_4585c927 ^ 0xea;
    DAT_00042005 = (~DAT_4585c928 & 0x88 | DAT_4585c928 & 0x77) ^ 0x42;
    DAT_00042006 = ~((DAT_4585c929 | 3) & (~DAT_4585c929 | 0xfc));
    uStack00000000000000f4 =
         (uint)(0x259bfa3e <
               (uint)((ulong)((~uVar9 & 0xfffb71c7) * (uVar9 & 0x48e38) +
                              (uVar9 ^ 0xffffffff | 0x48e38) * ((uVar9 ^ 0xffffffff) & 0x48e38) ^
                             0xb19ef1c) * 0x25e2dcc3 >> 0x3c));
                    /* WARNING: Could not recover jumptable at 0x0002bedc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x270) + (ulong)uStack00000000000000f4 * 8))();
    return uVar6;
  case 0xae:
    DAT_0004185f = 0xf8;
    DAT_00041860 = DAT_00041854 ^ 0xc0;
    DAT_00041861 = (DAT_00041855 ^ 0xff) & 0x7d | DAT_00041855 & 0x82;
    DAT_00041825 = DAT_00041820 ^ 0x4c;
    DAT_00041826 = DAT_00041821 ^ 0x7d;
    DAT_00041827 = DAT_00041822 + (DAT_00041822 & 0x59) * -2 + -0x27;
    DAT_00041828 = DAT_00041823 ^ 0x72;
    DAT_00041829 = (DAT_00041824 ^ 0xff) & 9 | DAT_00041824 & 0xf6;
LAB_0002bba0:
    *(undefined4 *)pppuVar12 = 1;
    uVar5 = _sel_registerName(&DAT_00041856);
    _objc_msgSend(param_3,uVar5,&PTR____CFConstantStringClassReference_00041910);
switchD_00028f00_caseD_b0:
    uStack0000000000000094 = 0;
                    /* WARNING: Could not recover jumptable at 0x0002bc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)**(undefined8 **)(unaff_x24 + 0x210))();
    return uVar6;
  case 0xb0:
  case 0xb1:
  case 0xb3:
    goto switchD_00028f00_caseD_b0;
  case 0xb2:
                    /* WARNING: Could not recover jumptable at 0x0002b8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x200) + (param_3 & 0xffffffff) * 8))();
    return uVar6;
  case 0xb4:
    pppuVar12 = (undefined ***)0x7234281f;
    ppuVar14 = (undefined **)0x2a5d2ebc;
    puVar15 = &SUB_00042000;
    puVar19 = (undefined1 *)0x98287f9;
    uVar20 = 0xa0677a7b;
  case 0xb6:
  case 0xb7:
  case 0xb9:
    uVar9 = (*(int *)(puVar15 + 0x82c) + DAT_00042830) * (int)puVar19;
    uVar11 = (uint)pppuVar12;
    uVar9 = uVar9 + uVar11 + (uVar11 & (uVar9 ^ uVar11 ^ 0xffffffff)) * -2;
    uStack0000000000000064 =
         (uint)((uVar9 & ((uint)ppuVar14 ^ 0xffffffff)) - ((uint)ppuVar14 & (uVar9 ^ 0xffffffff)) ==
               uVar20);
                    /* WARNING: Could not recover jumptable at 0x0002b970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x1e0) + (ulong)uStack0000000000000064 * 8))();
    return uVar6;
  case 0xb5:
  case 0xbb:
  case 0xc1:
    goto switchD_00028f00_caseD_b5;
  case 0xb8:
    uStack0000000000000054 =
         FUN_00038b58(param_3,&switchD_0002c318::switchdataD_00042da0,
                      &PTR____CFConstantStringClassReference_000418d0);
                    /* WARNING: Could not recover jumptable at 0x0002b994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x1d0) + (ulong)uStack0000000000000054 * 8))();
    return uVar6;
  case 0xba:
    pppuVar12 = (undefined ***)0x989c7c57;
    ppuVar14 = (undefined **)&SUB_00042000;
    puVar15 = &SUB_00042000;
    uVar10 = 0xff3820d4;
    puVar19 = (undefined1 *)0xa666fde3;
    uVar20 = 0xdfa4f6d4;
  case 0xbc:
  case 0xbd:
  case 0xbe:
    uVar9 = 0;
    if (*(uint *)(puVar15 + 0x840) != 0) {
      uVar9 = *(uint *)((long)ppuVar14 + 0x83c) / *(uint *)(puVar15 + 0x840);
    }
    uStack0000000000000034 =
         (uint)((uint)((ulong)((uVar9 & uVar10 | (uint)pppuVar12) &
                              (uVar9 & uVar10 ^ (uint)pppuVar12 ^ 0xffffffff)) * (long)puVar19 >>
                      0x3f) < uVar20);
                    /* WARNING: Could not recover jumptable at 0x0002ba4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x1b0) + (ulong)uStack0000000000000034 * 8))();
    return uVar6;
  case 0xbf:
    uStack0000000000000024 =
         FUN_00038b30(param_3,&switchD_0002c318::switchdataD_00042da0,
                      &PTR____CFConstantStringClassReference_00041890);
                    /* WARNING: Could not recover jumptable at 0x0002af7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x1a0) + (ulong)uStack0000000000000024 * 8))();
    return uVar6;
  case 0xc0:
    uVar9 = DAT_00042868 + DAT_00042864 ^ 0x2d709ab1;
    uStack_4c = (uint)(((uVar9 + (DAT_00042868 + DAT_00042864 ^ 0x69ced4a3U)) - (uVar9 & 0xbb41b1ed)
                       | 0xc09b85c8) < 0x7269a9a);
                    /* WARNING: Could not recover jumptable at 0x0002b000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x130) + (ulong)uStack_4c * 8))(0xb38cb337);
    return uVar6;
  case 0xc2:
  case 0xc3:
  case 0xc5:
                    /* WARNING: Could not recover jumptable at 0x0002bb9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x170) +
                        (ulong)(0x79e07d85 <
                               (((DAT_0004284c + (DAT_0004284c ^ DAT_00042850)) -
                                (DAT_0004284c & (DAT_00042850 ^ 0xffffffff))) / 0x2fb356e7 ^
                               0x8b79fab)) * 8))(0);
    return uVar6;
  case 0xc4:
    pppuVar12 = (undefined ***)&SUB_00042000;
    ppuVar14 = (undefined **)&SUB_00042000;
    uVar11 = 0xb556eaf2;
    uVar10 = 0x4093199b;
    puVar19 = (undefined1 *)0x9574d0ad;
    uVar20 = 0x88801acb;
  case 0xc6:
  case 199:
  case 0xc9:
                    /* WARNING: Could not recover jumptable at 0x0002b398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x140) +
                        (ulong)((uint)((ulong)(((*(uint *)((long)pppuVar12 + 0x85c) ^
                                                *(uint *)(ppuVar14 + 0x10c)) +
                                               (*(uint *)((long)pppuVar12 + 0x85c) &
                                               *(uint *)(ppuVar14 + 0x10c)) * 2) * uVar11 ^ uVar10)
                                       * (long)puVar19 >> 0x3e) == uVar20) * 8))();
    return uVar6;
  case 200:
    __Unwind_Resume(param_1);
switchD_00028f00_caseD_9d:
    local_8c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002b3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x310) + 8))();
    return uVar6;
  case 0xca:
  case 0xcb:
  case 0xcd:
    uVar9 = (DAT_0004286c & DAT_00042870) + (DAT_0004286c | DAT_00042870);
    uVar9 = ~(((uVar9 ^ 0xffffffff) & 0x48e38 | uVar9 & 0xfffb71c7) ^ 0xae38 |
             (~uVar9 | 0xfffbdfff) ^ 0xffffffff) | 0xba7a36dc;
    uStack_5c = (uint)(((uVar8 | uVar9 ^ 0xffffffff) & (uVar9 ^ uVar8 ^ 0xffffffff ^ 0xffffffff)) ==
                      0xffc2b81c);
                    /* WARNING: Could not recover jumptable at 0x0002b07c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x120) + (ulong)uStack_5c * 8))();
    return uVar6;
  case 0xcc:
    uVar9 = (DAT_00042878 + DAT_00042874 ^ 0xffffffffU | 0xa07c5b5) &
            (DAT_00042878 + DAT_00042874 | 0xd1783a0aU) | 0x65c01040;
    local_7c = (uint)(0x1f14785d < (uVar9 & 0x164fa728) - ((uVar9 ^ 0xffffffff) & 0xe9b058d7));
    pppuVar12 = (undefined ***)&SUB_00042000;
    ppuVar14 = (undefined **)&SUB_00042000;
    uVar11 = 0x231e2220;
    uVar10 = 0x67170709;
    uVar20 = 0xdca36fe9;
    uVar9 = 0x35f4f1cb;
  case 0xce:
  case 0xcf:
  case 0xd0:
    local_8c = (uint)(uVar20 + ((*(uint *)((long)pppuVar12 + 0x87c) & *(uint *)(ppuVar14 + 0x110)) +
                                (*(uint *)((long)pppuVar12 + 0x87c) | *(uint *)(ppuVar14 + 0x110)) |
                               uVar11) * uVar10 < uVar9);
                    /* WARNING: Could not recover jumptable at 0x0002b13c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0xf0) + (ulong)local_8c * 8))();
    return uVar6;
  case 0xd1:
    (*(code *)&SUB_00042000)(&local_178,param_1,param_3,param_2);
switchD_00028f00_caseD_b5:
    uVar9 = 0;
    if (DAT_00042888 != 0) {
      uVar9 = DAT_00042884 / DAT_00042888;
    }
    local_9c = (uint)(0xf28bfcaf < uVar9 + 0xf323fd1d);
                    /* WARNING: Could not recover jumptable at 0x0002ba94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0xe0) + (ulong)local_9c * 8))();
    return uVar6;
  case 0xd2:
  case 0xd3:
  case 0xd5:
    local_ac = (uint)((uint)((ulong)(((uVar23 & (DAT_0004288c ^ 0xffffffff) |
                                      DAT_0004288c & (uVar23 ^ 0xffffffff)) ^
                                      (uVar23 & (DAT_00042890 ^ 0xffffffff) |
                                      DAT_00042890 & (uVar23 ^ 0xffffffff)) | 0xec7d7a6d) +
                                    0x52160410) * 0xa38689bf >> 0x3e) == 0x9e8712fa);
                    /* WARNING: Could not recover jumptable at 0x0002aeb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0xd0) + (ulong)local_ac * 8))(0);
    return uVar6;
  case 0xd4:
    local_cc = (uint)(((DAT_00042894 & (DAT_00042898 ^ 0xffffffff)) *
                       (DAT_00042898 & (DAT_00042894 ^ 0xffffffff)) +
                       (DAT_00042894 | DAT_00042898) * (DAT_00042894 & DAT_00042898) | 0x5feefbbf) +
                      0xc0dcb7da < 0xab8cf134);
                    /* WARNING: Could not recover jumptable at 0x0002af3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0xb0) + (ulong)local_cc * 8))();
    return uVar6;
  case 0xd6:
    goto switchD_00028f00_caseD_d6;
  case 0xd7:
  case 0xd9:
switchD_00028f00_caseD_d6:
    uVar9 = (DAT_0004289c ^ DAT_000428a0) - uVar7 ^ 0x5ef85870;
    local_dc = (uint)(~(uVar9 | uVar23 ^ 0xffffffff) * (uVar9 & (uVar23 ^ 0xffffffff)) +
                      (uVar9 | uVar23) * (uVar9 & uVar23) == 0x676d1bb6);
                    /* WARNING: Could not recover jumptable at 0x0002b7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0xa0) + (ulong)local_dc * 8))(0);
    return uVar6;
  case 0xd8:
    pppuVar12 = (undefined ***)0xb98f5293;
    ppuVar14 = (undefined **)0x19b610b2;
    local_fc = (uint)(0x44045a6a < ((DAT_000428a4 - DAT_000428a8) + 0x8a439f84U | 0x37fda6e6));
    puVar15 = &SUB_00042000;
    puVar19 = (undefined1 *)0xdbe39f4f;
    uVar20 = 0x9944f3c4;
    uVar9 = 0x66bb0c3b;
    uVar22 = 0xc14e7561;
  case 0xda:
  case 0xdb:
  case 0xdc:
    uVar11 = (int)puVar19 + *(int *)(puVar15 + 0x8ac) * DAT_000428b0;
    uVar9 = uVar11 ^ uVar9;
    uVar13 = (uint)ppuVar14;
    uVar10 = (uint)pppuVar12;
    local_10c = (uint)(uVar22 < ((uVar9 & uVar13 | (uVar11 ^ uVar20) & (uVar13 ^ 0xffffffff)) ^
                                 (uVar13 & (uVar10 ^ 0xffffffff) | uVar10 & (uVar13 ^ 0xffffffff)) |
                                (uVar9 | uVar10 ^ 0xffffffff) ^ 0xffffffff));
                    /* WARNING: Could not recover jumptable at 0x0002b89c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(*(long *)(unaff_x24 + 0x70) + (ulong)local_10c * 8))();
    return uVar6;
  case 0xdd:
    return param_3;
  case 0xde:
    local_15c = (uint)((int)uVar22 < 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002c024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][local_15c])();
    return uVar6;
  case 0xdf:
    local_18c = (uint)((int)uVar22 < -0x377c2fda);
    switch((int)uVar22 < -0x377c2fda) {
    case true:
      goto switchD_00028f00_caseD_16;
    }
    goto switchD_00028f00_caseD_18;
  case 0xe0:
    local_16c = (uint)(uVar22 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002c03c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[2][local_16c])();
    return uVar6;
  case 0xe1:
    local_17c = (uint)(uVar22 == 0x727146a0);
                    /* WARNING: Could not recover jumptable at 0x0002c078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*pppuVar12)[local_17c])();
    return uVar6;
  case 0xe2:
  case 0xe4:
  case 0xe8:
  case 0xea:
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c090 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xe3:
    *(undefined4 *)pppuVar12[9] = 0xc883d026;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c05c */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xe5:
    return param_3;
  case 0xe6:
    local_19c = (uint)(uVar22 == 0xc883d026);
    switch(uVar22 == 0xc883d026) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0xe7:
    local_1ac = (uint)(uVar22 == 0x48e38);
    switch(uVar22 == 0x48e38) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0xe9:
    uVar9 = (DAT_000428bc & (DAT_000428c0 ^ 0xffffffff)) *
            (DAT_000428c0 & (DAT_000428bc ^ 0xffffffff)) +
            (DAT_000428bc | DAT_000428c0) * (DAT_000428bc & DAT_000428c0);
    uVar9 = uVar9 + (uVar9 & 0x4585c923) * -2 + 0x4585c923;
    if ((~(uVar9 | 0xfffbdfff) * (uVar9 & 0xfffbdfff) + (uVar9 | 0x42000) * (uVar9 & 0x42000) |
        0xbccb1120) != 0x53635ef1) {
      uVar16 = uVar18;
    }
    *(undefined4 *)pppuVar12[9] = uVar16;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c154 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xeb:
    uVar17 = 0x42000;
    if (local_120 != 0x3cb4868b) {
      uVar17 = uVar16;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c1a4 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xec:
    local_15c = (uint)((int)uVar22 < 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002c34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[4][local_15c])();
    return uVar6;
  case 0xed:
    local_18c = (uint)((int)uVar22 < 0x727146a0);
    switch((int)uVar22 < 0x727146a0) {
    case true:
      goto switchD_00028f00_caseD_16;
    }
switchD_00028f00_caseD_18:
    __Unwind_Resume(param_2);
    pppuVar12 = extraout_x8;
switchD_00028f00_caseD_9:
    (*(code *)pppuVar12)(param_1,param_2,param_3);
switchD_00028f00_caseD_0:
    uVar9 = 0;
    if (DAT_000426b8 != 0) {
      uVar9 = DAT_000426b4 / DAT_000426b8;
    }
    uVar9 = (uVar9 | 0x1d8bcb03) ^ 0x634d54b8;
    local_ec = (uint)(uVar9 + 0x2af2898b + (uVar9 & 0x2af2898b) * -2 < 0x417721f2);
                    /* WARNING: Could not recover jumptable at 0x000291b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)local_e8[local_ec])();
    return uVar6;
  case 0xee:
    local_16c = (uint)(uVar22 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002c364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[2][local_16c])();
    return uVar6;
  case 0xef:
    local_17c = (uint)(uVar22 == 0x42000);
                    /* WARNING: Could not recover jumptable at 0x0002c3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)(*pppuVar12)[local_17c])();
    return uVar6;
  case 0xf0:
  case 0xf2:
  case 0xf6:
  case 0xf8:
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c330 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xf1:
    uVar17 = 0x42000;
    if (0xb6918c0a < local_120) {
      uVar17 = uVar18;
    }
    *(undefined4 *)pppuVar12[9] = uVar17;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c398 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xf3:
    uVar18 = 0x42000;
    if (((uint)((ulong)((DAT_000428cc | DAT_000428d0) * 0xde3e7d) * 0x8821fc8b >> 0x3f) | 0xc883d026
        ) != 0xec02df48) {
      uVar18 = uVar17;
    }
    *(undefined4 *)pppuVar12[9] = uVar18;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c430 */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xf4:
    local_19c = (uint)(uVar22 == 0x727146a0);
    switch(uVar22 == 0x727146a0) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0xf5:
    local_1ac = (uint)(uVar22 == 0x4585c923);
    switch(uVar22 == 0x4585c923) {
    case true:
      goto switchD_0002c318_caseD_1;
    }
    break;
  case 0xf7:
    *(undefined4 *)pppuVar12[9] = 0x42000;
    local_14c = 1;
                    /* WARNING: Could not emulate address calculation at 0x0002c2fc */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*(code *)pppuVar12[6][1])();
    return uVar6;
  case 0xf9:
    return param_3;
  case 0xfa:
    local_bc = (uint)((int)uVar8 < (int)uVar7);
                    /* WARNING: Could not recover jumptable at 0x0002c6ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(in_stack_00000028 + (ulong)local_bc * 8))();
    return uVar6;
  case 0xfb:
    local_6c = (uint)((int)uVar8 < (int)unaff_w26);
    switch((int)uVar8 < (int)unaff_w26) {
    case true:
      goto switchD_00028f00_caseD_1;
    }
    goto switchD_00028f00_caseD_0;
  case 0xfc:
    local_cc = (uint)((int)uVar8 < (int)uStack0000000000000084);
                    /* WARNING: Could not recover jumptable at 0x0002c704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(in_stack_00000018 + (ulong)local_cc * 8))();
    return uVar6;
  case 0xfd:
                    /* WARNING: Could not recover jumptable at 0x0002c770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(unaff_x23 + (ulong)((int)uVar8 < (int)uVar25) * 8))();
    return uVar6;
  case 0xfe:
    local_dc = (uint)((int)uVar8 < 0x48e28);
                    /* WARNING: Could not recover jumptable at 0x0002c71c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(in_stack_00000008 + (ulong)local_dc * 8))();
    return uVar6;
  case 0xff:
    local_10c = (uint)(uVar8 == uVar7);
                    /* WARNING: Could not recover jumptable at 0x0002c840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(unaff_x21 + (ulong)local_10c * 8))();
    return uVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x000087ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (**(code **)(param_2[0x42].exception_class + (ulong)((int)local_ec < (int)uVar24) * 8))();
  return uVar6;
LAB_0000e484:
  uVar9 = (DAT_00041e04 - DAT_00041e08 ^ 0x8d4c5221U) + 0xed1add1e;
  bVar3 = 0x978a1ccd < (uVar9 ^ 0xfe879d15) + (uVar9 & 0xfe879d15) * 2;
  uStack_344 = (uint)bVar3;
  switch(bVar3) {
  case true:
  }
  do {
    uVar9 = 0;
    if (DAT_00041e10 != 0) {
      uVar9 = DAT_00041e0c / DAT_00041e10;
    }
    bVar3 = 0xf2a22b2f < (uVar9 & 0x3cd3dea3 | 0xd1aa6f44) + 0xcc04e6a6;
    bRam0000000000040469 = bRam000000000004045c ^ 0xbd;
    cRam000000000004046a = bRam000000000004045d + (bRam000000000004045d & 7) * -2 + -0x79;
    bRam000000000004046b = bRam000000000004045e ^ 0x62;
    bRam000000000004046c = (bRam000000000004045f ^ 0xff) & 0xd | bRam000000000004045f & 0xf2;
    bRam000000000004046d = bRam0000000000040460 ^ 0x7d;
    bRam000000000004046e = ~(bRam0000000000040461 & 0xb3 | (bRam0000000000040461 ^ 0xff) & 0x4c);
    DAT_00040328 = bRam0000000000040320 + (bRam0000000000040320 & 0x26) * -2 + '&';
    bRam0000000000040329 = ~((bRam0000000000040321 | 0xd4) & (bRam0000000000040321 ^ 0xff | 0x2b));
    bRam000000000004032a = bRam0000000000040322 ^ 0x3b;
    cRam000000000004032b = bRam0000000000040323 + (bRam0000000000040323 & 0x6b) * -2 + 'k';
    cRam000000000004032c = bRam0000000000040324 + (bRam0000000000040324 & 0x58) * -2 + -0x28;
    cRam000000000004032d = bRam0000000000040325 + (bRam0000000000040325 & 0x52) * -2 + -0x2e;
    cRam000000000004032e = bRam0000000000040326 + (bRam0000000000040326 & 0x1e) * -2 + -0x62;
    cRam000000000004032f = bRam0000000000040327 + (bRam0000000000040327 & 0x66) * -2 + -0x1a;
    uStack_354 = (uint)bVar3;
    switch(bVar3) {
    case false:
      goto LAB_0000e7a4;
    }
  } while( true );
}

