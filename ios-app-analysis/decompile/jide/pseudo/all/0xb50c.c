// rea decompile_all
// name: switchD_0002c318::caseD_1
// address: 0xb50c
// body: available
// range: 0xb50c-0xbd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Switch with 1 destination removed at 0x0000bc88 : 2 cases all go to same destination */

void switchD_0002c318::caseD_1(undefined8 param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_880 [16];
  undefined8 local_870;
  undefined4 local_864;
  undefined **local_860;
  undefined4 local_854;
  undefined **local_850;
  undefined4 local_844;
  undefined **local_840;
  undefined4 local_834;
  undefined **local_830;
  undefined4 local_824;
  undefined **local_820;
  undefined4 local_814;
  undefined **local_810;
  undefined4 local_804;
  undefined **local_800;
  undefined4 local_7f4;
  undefined **local_7f0;
  undefined4 local_7e4;
  undefined **local_7e0;
  undefined4 local_7d4;
  undefined **local_7d0;
  undefined4 local_7c4;
  undefined **local_7c0;
  undefined4 local_7b4;
  undefined **local_7b0;
  undefined4 local_7a4;
  undefined **local_7a0;
  undefined4 local_794;
  undefined **local_790;
  undefined4 local_784;
  undefined **local_780;
  undefined4 local_774;
  undefined **local_770;
  undefined4 local_764;
  undefined **local_760;
  undefined4 local_754;
  undefined **local_750;
  undefined4 local_744;
  undefined **local_740;
  undefined4 local_734;
  undefined **local_730;
  undefined4 local_724;
  undefined **local_720;
  undefined4 local_714;
  undefined **local_710;
  undefined4 local_704;
  undefined **local_700;
  undefined4 local_6f4;
  undefined **local_6f0;
  undefined4 local_6e4;
  undefined **local_6e0;
  undefined4 local_6d4;
  undefined **local_6d0;
  undefined4 local_6c4;
  undefined **local_6c0;
  undefined4 local_6b4;
  undefined **local_6b0;
  undefined4 local_6a4;
  undefined **local_6a0;
  undefined4 local_694;
  undefined **local_690;
  undefined **local_680;
  undefined **local_670;
  undefined4 local_664;
  undefined **local_660;
  undefined4 local_654;
  undefined **local_650;
  undefined4 local_644;
  undefined **local_640;
  undefined **local_630;
  undefined **local_620;
  undefined4 local_614;
  undefined **local_610;
  undefined **local_600;
  undefined **local_5f0;
  undefined4 local_5e4;
  undefined **local_5e0;
  undefined4 local_5d4;
  undefined **local_5d0;
  undefined4 local_5c4;
  undefined **local_5c0;
  undefined **local_5b0;
  undefined **local_5a0;
  undefined4 local_594;
  undefined **local_590;
  undefined **local_580;
  undefined **local_570;
  undefined **local_560;
  undefined4 local_554;
  undefined **local_550;
  undefined **local_540;
  undefined **local_530;
  undefined4 local_524;
  undefined **local_520;
  undefined **local_510;
  undefined **local_500;
  undefined4 local_4f4;
  undefined **local_4f0;
  undefined **local_4e0;
  undefined **local_4d0;
  undefined4 local_4c4;
  undefined **local_4c0;
  undefined4 local_4b4;
  undefined **local_4b0;
  undefined **local_4a0;
  undefined **local_490;
  undefined4 local_484;
  undefined **local_480;
  undefined **local_470;
  undefined **local_460;
  undefined **local_450;
  undefined **local_440;
  undefined4 local_434;
  undefined **local_430;
  undefined **local_420;
  undefined **local_410;
  undefined4 local_404;
  undefined **local_400;
  undefined **local_3f0;
  undefined **local_3e0;
  undefined4 local_3d4;
  undefined **local_3d0;
  undefined **local_3c0;
  undefined **local_3b0;
  undefined4 local_3a4;
  undefined **local_3a0;
  undefined **local_390;
  undefined **local_380;
  undefined **local_370;
  undefined **local_360;
  undefined4 local_354;
  undefined **local_350;
  undefined4 local_344;
  undefined **local_340;
  undefined4 local_334;
  undefined **local_330;
  undefined **local_320;
  undefined **local_310;
  undefined4 local_304;
  undefined **local_300;
  undefined4 local_2f4;
  undefined **local_2f0;
  undefined **local_2e0;
  undefined **local_2d0;
  undefined **local_2c0;
  undefined **local_2b0;
  undefined4 local_2a4;
  undefined **local_2a0;
  undefined **local_290;
  undefined **local_280;
  undefined4 local_274;
  undefined **local_270;
  undefined **local_260;
  undefined **local_250;
  undefined **local_240;
  undefined **local_230;
  undefined **local_220;
  undefined4 local_214;
  undefined **local_210;
  undefined **local_200;
  undefined **local_1f0;
  undefined4 local_1e4;
  undefined **local_1e0;
  undefined **local_1d0;
  undefined **local_1c0;
  uint uStack_1b4;
  undefined **local_1b0;
  undefined4 local_1a4;
  undefined **local_1a0;
  undefined4 local_194;
  undefined **local_190;
  uint uStack_184;
  undefined **local_180;
  uint uStack_174;
  undefined **local_170;
  undefined4 local_164;
  undefined **local_160;
  uint uStack_154;
  undefined **local_150;
  uint uStack_144;
  undefined **local_140;
  undefined4 local_134;
  undefined **local_130;
  uint uStack_124;
  undefined **local_120;
  uint uStack_114;
  undefined **local_110;
  undefined4 local_104;
  undefined **local_100;
  uint local_f4;
  undefined **local_f0;
  uint local_e4;
  undefined **local_e0;
  uint local_d4;
  undefined **local_d0;
  undefined4 local_c4;
  undefined **local_c0;
  uint local_b4;
  undefined **local_b0;
  uint local_a4;
  undefined **local_a0;
  undefined4 local_94;
  undefined **local_90;
  uint local_84;
  undefined **local_80;
  uint local_74;
  undefined **local_70;
  
  puVar4 = auStack_880;
  puVar5 = auStack_880;
  local_70 = &switchD_0000bbd4::switchdataD_00047358;
  uVar1 = DAT_00041dc4 - DAT_00041dc8;
  uVar1 = ~(uVar1 | 0xd06e0492) * (uVar1 & 0xd06e0492) + (uVar1 | 0x2f91fb6d) * (uVar1 & 0x2f91fb6d)
          | 0x77d2e236;
  bVar2 = 0x4afbd4da < uVar1 + (uVar1 ^ 0xffffffff | 0x7dd87973) + 1;
  local_74 = (uint)bVar2;
  local_80 = &switchD_0000bc38::switchdataD_00047368;
  local_90 = &switchdataD_00042da0;
  local_94 = 0xd3;
  local_a0 = &PTR_LAB_00047378;
  local_b0 = &PTR_LAB_00047388;
  local_c0 = &switchdataD_00042da0;
  local_c4 = 0xd6;
  local_d0 = &PTR_LAB_00047398;
  local_e0 = &PTR_LAB_000473a8;
  local_f0 = &PTR_LAB_000473b8;
  local_100 = &switchdataD_00042da0;
  local_104 = 0xda;
  local_110 = &PTR_LAB_000473c8;
  local_120 = &PTR_LAB_000473d8;
  local_130 = &switchdataD_00042da0;
  local_134 = 0xdd;
  local_140 = &PTR_LAB_000473e8;
  local_150 = &PTR_LAB_000473f8;
  local_160 = &switchdataD_00042da0;
  local_164 = 0xe0;
  local_170 = &PTR_LAB_00047408;
  local_180 = &PTR_LAB_00047418;
  local_190 = &switchdataD_00042da0;
  local_194 = 0xe3;
  local_1a0 = &switchdataD_00042da0;
  local_1a4 = 0xe4;
  local_1b0 = &PTR_LAB_00047428;
  local_1c0 = &PTR_LAB_00047438;
  local_1d0 = &PTR_LAB_00047448;
  local_1e0 = &switchdataD_00042da0;
  local_1e4 = 0xe8;
  local_1f0 = &PTR_LAB_00047458;
  local_200 = &PTR_LAB_00047468;
  local_210 = &switchdataD_00042da0;
  local_214 = 0xeb;
  local_220 = &PTR_LAB_00047478;
  local_230 = &PTR_LAB_00047488;
  local_240 = &PTR_LAB_00047498;
  local_250 = &PTR_LAB_000474a8;
  local_260 = &PTR_LAB_000474b8;
  local_270 = &switchdataD_00042da0;
  local_274 = 0xf1;
  local_280 = &PTR_LAB_000474c8;
  local_290 = &PTR_LAB_000474d8;
  local_2a0 = &switchdataD_00042da0;
  local_2a4 = 0xf4;
  local_2b0 = &PTR_LAB_000474e8;
  local_2c0 = &PTR_LAB_000474f8;
  local_2d0 = &PTR_LAB_00047508;
  local_2e0 = &PTR_LAB_00047518;
  local_2f0 = &switchdataD_00042da0;
  local_2f4 = 0xfa;
  local_300 = &switchdataD_00042da0;
  local_304 = 0xfb;
  local_310 = &PTR_LAB_00047528;
  local_320 = &PTR_LAB_00047538;
  local_330 = &switchdataD_00042da0;
  local_334 = 0x100;
  local_340 = &switchdataD_00042da0;
  local_344 = 0xff;
  local_350 = &switchdataD_00042da0;
  local_354 = 0x137;
  local_360 = &PTR_LAB_00047548;
  local_370 = &PTR_LAB_00047558;
  local_380 = &PTR_LAB_00047568;
  local_390 = &PTR_LAB_00047578;
  local_3a0 = &switchdataD_00042da0;
  local_3a4 = 0x106;
  local_3b0 = &PTR_LAB_00047588;
  local_3c0 = &PTR_LAB_00047598;
  local_3d0 = &switchdataD_00042da0;
  local_3d4 = 0x110;
  local_3e0 = &PTR_LAB_000475a8;
  local_3f0 = &PTR_LAB_000475b8;
  local_400 = &switchdataD_00042da0;
  local_404 = 0x10c;
  local_410 = &PTR_LAB_000475c8;
  local_420 = &PTR_LAB_000475d8;
  local_430 = &switchdataD_00042da0;
  local_434 = 0x10f;
  local_440 = &PTR_LAB_000475e8;
  local_450 = &PTR_LAB_000475f8;
  local_460 = &PTR_LAB_00047608;
  local_470 = &PTR_LAB_00047618;
  local_480 = &switchdataD_00042da0;
  local_484 = 0x114;
  local_490 = &PTR_LAB_00047628;
  local_4a0 = &PTR_LAB_00047638;
  local_4b0 = &switchdataD_00042da0;
  local_4b4 = 0x117;
  local_4c0 = &switchdataD_00042da0;
  local_4c4 = 0x118;
  local_4d0 = &PTR_LAB_00047648;
  local_4e0 = &PTR_LAB_00047658;
  local_4f0 = &switchdataD_00042da0;
  local_4f4 = 0x11b;
  local_500 = &PTR_LAB_00047668;
  local_510 = &PTR_LAB_00047678;
  local_520 = &switchdataD_00042da0;
  local_524 = 0x11f;
  local_530 = &PTR_LAB_00047688;
  local_540 = &PTR_LAB_00047698;
  local_550 = &switchdataD_00042da0;
  local_554 = 0x122;
  local_560 = &PTR_LAB_000476a8;
  local_570 = &PTR_LAB_000476b8;
  local_580 = &PTR_LAB_000476c8;
  local_590 = &switchdataD_00042da0;
  local_594 = 0x126;
  local_5a0 = &PTR_LAB_000476d8;
  local_5b0 = &PTR_LAB_000476e8;
  local_5c0 = &switchdataD_00042da0;
  local_5c4 = 0x12e;
  local_5d0 = &switchdataD_00042da0;
  local_5d4 = 0x12a;
  local_5e0 = &switchdataD_00042da0;
  local_5e4 = 299;
  local_5f0 = &PTR_LAB_000476f8;
  local_600 = &PTR_LAB_00047708;
  local_610 = &switchdataD_00042da0;
  local_614 = 0x137;
  local_620 = &PTR_LAB_00047718;
  local_630 = &PTR_LAB_00047728;
  local_640 = &switchdataD_00042da0;
  local_644 = 0x131;
  local_650 = &switchdataD_00042da0;
  local_654 = 0x132;
  local_660 = &switchdataD_00042da0;
  local_664 = 0x133;
  local_670 = &PTR_LAB_00047738;
  local_680 = &PTR_LAB_00047748;
  local_690 = &switchdataD_00042da0;
  local_694 = 0x136;
  local_6a0 = &switchdataD_00042da0;
  local_6a4 = 0xd1;
  local_6b0 = &switchdataD_00042da0;
  local_6b4 = 0xd4;
  local_6c0 = &switchdataD_00042da0;
  local_6c4 = 0xd7;
  local_6d0 = &switchdataD_00042da0;
  local_6d4 = 0xdb;
  local_6e0 = &switchdataD_00042da0;
  local_6e4 = 0xde;
  local_6f0 = &switchdataD_00042da0;
  local_6f4 = 0xe1;
  local_700 = &switchdataD_00042da0;
  local_704 = 0xe6;
  local_710 = &switchdataD_00042da0;
  local_714 = 0xe9;
  local_720 = &switchdataD_00042da0;
  local_724 = 0xec;
  local_730 = &switchdataD_00042da0;
  local_734 = 0xef;
  local_740 = &switchdataD_00042da0;
  local_744 = 0xf2;
  local_750 = &switchdataD_00042da0;
  local_754 = 0xf5;
  local_760 = &switchdataD_00042da0;
  local_764 = 0xf8;
  local_770 = &switchdataD_00042da0;
  local_774 = 0xfc;
  local_780 = &switchdataD_00042da0;
  local_784 = 0x101;
  local_790 = &switchdataD_00042da0;
  local_794 = 0x104;
  local_7a0 = &switchdataD_00042da0;
  local_7a4 = 0x107;
  local_7b0 = &switchdataD_00042da0;
  local_7b4 = 0x10a;
  local_7c0 = &switchdataD_00042da0;
  local_7c4 = 0x10d;
  local_7d0 = &switchdataD_00042da0;
  local_7d4 = 0x111;
  local_7e0 = &switchdataD_00042da0;
  local_7e4 = 0x115;
  local_7f0 = &switchdataD_00042da0;
  local_7f4 = 0x119;
  local_800 = &switchdataD_00042da0;
  local_804 = 0x11d;
  local_810 = &switchdataD_00042da0;
  local_814 = 0x120;
  local_820 = &switchdataD_00042da0;
  local_824 = 0x123;
  local_830 = &switchdataD_00042da0;
  local_834 = 0x127;
  local_840 = &switchdataD_00042da0;
  local_844 = 300;
  local_850 = &switchdataD_00042da0;
  local_854 = 0x12f;
  local_860 = &switchdataD_00042da0;
  local_864 = 0x134;
  switch(bVar2) {
  case false:
  }
switchD_0000bbd4_caseD_1:
  uVar1 = (DAT_00041dcc | DAT_00041dd0 | 0xa96ea1ad) + 0xc8ac211;
  bVar2 = (uVar1 & 0xded7b26d) * ((uVar1 ^ 0xffffffff) & 0x21284d92) +
          (uVar1 | 0x21284d92) * (uVar1 & 0x21284d92) < 0x13f3fc8e;
  local_84 = (uint)bVar2;
  switch(bVar2) {
  case false:
    uVar1 = 0;
    if (DAT_00041dd8 != 0) {
      uVar1 = DAT_00041dd4 / DAT_00041dd8;
    }
    local_a4 = (uint)((uVar1 | 0x746550d6) / 0x38118e88 < 0xe3dee9d8);
    break;
  case true:
    goto switchD_0000bbd4_caseD_1;
  }
LAB_0000bc8c:
  bVar2 = 0x2b7eb268 < ((DAT_00041ddc - DAT_00041de0) * -0x3695d79e + 0x58631c8cU) / 0x72c2e757;
  local_b4 = (uint)bVar2;
  switch(bVar2) {
  case false:
    local_d4 = (uint)((DAT_00041de4 & (DAT_00041de8 ^ DAT_00041de4 ^ 0xffffffff) & 0x8042183) ==
                     0x52b4c96b);
    break;
  case true:
    goto LAB_0000bc8c;
  }
LAB_0000bd44:
  uVar1 = ~DAT_00041dec & (DAT_00041df0 ^ 0xffffffff);
  bVar2 = ((~uVar1 ^ 0x22ca82c6) & (uVar1 ^ 0xffffffff)) * -0xe2abc19 + 0x93a4b9b9 < 0xba5bf2f3;
  local_e4 = (uint)bVar2;
  switch(bVar2) {
  case false:
    goto LAB_0000bd44;
  }
  local_f4 = (uint)(DAT_0004af6c == 0);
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
    uVar1 = DAT_00041df4 + DAT_00041df8 + (DAT_00041df4 & DAT_00041df8) * -2;
    bVar2 = 0xbdb1827d < (uVar1 + (uVar1 ^ 0xffffffff | 0x6bdcf833) + 1 | 0xee861ca2) + 0xdb6547f2;
    uStack_114 = (uint)bVar2;
    switch(bVar2) {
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
      bRam0000000000040359 = (~bRam0000000000040349 & 0x83 | bRam0000000000040349 & 0x7c) ^ 0xfa;
      cRam000000000004035a = bRam000000000004034a + (bRam000000000004034a & 0x33) * -2 + '3';
      bRam000000000004035b = bRam000000000004034b ^ 0x55;
      bRam000000000004035c = (bRam000000000004034c ^ 0xff) & 0xda | bRam000000000004034c & 0x25;
      uVar1 = (DAT_00041dfc ^ DAT_00041e00 ^ 0xffffffff | 0xc3f57b15) &
              (DAT_00041dfc ^ DAT_00041e00 | 0x3c0a84ea);
      bRam000000000004035d = bRam000000000004034d ^ 0xe2;
      cRam000000000004035e = bRam000000000004034e + (bRam000000000004034e & 0xdf) * -2 + -0x21;
      bRam000000000004035f = bRam000000000004034f ^ 0x93;
      bRam0000000000040360 = bRam0000000000040350 ^ 0xdb;
      bRam0000000000040361 = bRam0000000000040351 ^ 0xec;
      bRam0000000000040362 = (~bRam0000000000040352 & 0xfb | bRam0000000000040352 & 4) ^ 0xf5;
      bRam0000000000040363 = bRam0000000000040353 ^ 0x4d;
      bVar2 = (uVar1 ^ 0x20cdad70) + ((uVar1 ^ 0x7bb53372) & 0xa48761fd) * -2 + -0x5b789e03 !=
              0x7f48feec;
      bRam0000000000040364 = bRam0000000000040354 ^ 0xcf;
      cRam0000000000040365 = bRam0000000000040355 + (bRam0000000000040355 & 0x4a) * -2 + -0x36;
      cRam0000000000040366 = bRam0000000000040356 + (bRam0000000000040356 & 0x1f) * -2 + -0x61;
      bRam0000000000040367 = ~bRam0000000000040357 & 0x66 | bRam0000000000040357 & 0x99;
      DAT_00040425 = bRam0000000000040417 ^ 0x59;
      bRam0000000000040426 = ~((bRam0000000000040418 | 0x95) & (bRam0000000000040418 ^ 0xff | 0x6a))
      ;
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
      bRam0000000000040401 = ~(bRam00000000000403f5 & 0xba | (bRam00000000000403f5 ^ 0xff) & 0x45);
      bRam0000000000040402 =
           ((bRam00000000000403f6 ^ 0xff) & 0x65 | bRam00000000000403f6 & 0x9a) ^ 0x9c;
      bRam0000000000040403 =
           ((bRam00000000000403f7 ^ 0xff) & 0x5d | bRam00000000000403f7 & 0xa2) ^ 0x6c;
      cRam0000000000040404 = bRam00000000000403f8 + (bRam00000000000403f8 & 0x34) * -2 + '4';
      bRam0000000000040405 = bRam00000000000403f9 ^ 0xd0;
      bRam0000000000040406 = ~(bRam00000000000403fa & 0xba | (bRam00000000000403fa ^ 0xff) & 0x45);
      bRam0000000000040407 = bRam00000000000403fb ^ 0x8d;
      bRam0000000000040408 = bRam00000000000403fc ^ 0x20;
      DAT_000403e0 = bRam00000000000403c0 + (bRam00000000000403c0 & 0x65) * -2 + -0x1b;
      bRam00000000000403e1 =
           ((bRam00000000000403c1 ^ 0xff) & 0xe4 | bRam00000000000403c1 & 0x1b) ^ 0xba;
      cRam00000000000403e2 = bRam00000000000403c2 + (bRam00000000000403c2 & 0x34) * -2 + '4';
      bRam00000000000403e3 = bRam00000000000403c3 ^ 0x66;
      bRam00000000000403e4 = bRam00000000000403c4 ^ 0x20;
      bRam00000000000403e5 = bRam00000000000403c5 ^ 0x93;
      bRam00000000000403e6 = (bRam00000000000403c6 ^ 0xff | 0x26) & (bRam00000000000403c6 | 0xd9);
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
      bRam00000000000404c2 = (bRam00000000000404a2 ^ 0xff | 0xb9) & (bRam00000000000404a2 | 0x46);
      bRam00000000000404c3 = bRam00000000000404a3 ^ 0xb5;
      bRam00000000000404c4 = (bRam00000000000404a4 ^ 0xff) & 0x12 | bRam00000000000404a4 & 0xed;
      bRam00000000000404c5 = bRam00000000000404a5 ^ 0xd5;
      bRam00000000000404c6 = bRam00000000000404a6 ^ 0x3b;
      bRam00000000000404c7 = bRam00000000000404a7 ^ 4;
      bRam00000000000404c8 = (bRam00000000000404a8 ^ 0xff) & 0xd | bRam00000000000404a8 & 0xf2;
      bRam00000000000404c9 = bRam00000000000404a9 ^ 199;
      bRam00000000000404ca = bRam00000000000404aa ^ 0x61;
      bRam00000000000404cb = (bRam00000000000404ab ^ 0xff) & 0x9b | bRam00000000000404ab & 100;
      bRam00000000000404cc = ~((bRam00000000000404ac | 0x3b) & (bRam00000000000404ac ^ 0xff | 0xc4))
      ;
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
      bRam00000000000403a2 = ~(bRam0000000000040382 & 100 | (bRam0000000000040382 ^ 0xff) & 0x9b);
      bRam00000000000403a3 = ~((bRam0000000000040383 | 0xb7) & (bRam0000000000040383 ^ 0xff | 0x48))
      ;
      bRam00000000000403a4 = ~((bRam0000000000040384 | 0xce) & (bRam0000000000040384 ^ 0xff | 0x31))
      ;
      bRam00000000000403a5 =
           ((bRam0000000000040385 ^ 0xff) & 0x7a | bRam0000000000040385 & 0x85) ^ 0x78;
      bRam00000000000403a6 = bRam0000000000040386 ^ 0x8f;
      bRam00000000000403a7 = bRam0000000000040387 ^ 0x1a;
      bRam00000000000403a8 = ~(bRam0000000000040388 & 0xdf | (bRam0000000000040388 ^ 0xff) & 0x20);
      bRam00000000000403a9 = (bRam0000000000040389 ^ 0xff) & 0x94 | bRam0000000000040389 & 0x6b;
      bRam00000000000403aa = bRam000000000004038a ^ 0x92;
      bRam00000000000403ab = (bRam000000000004038b ^ 0xff) & 0xd2 | bRam000000000004038b & 0x2d;
      bRam00000000000403ac = (bRam000000000004038c ^ 0xff) & 0x54 | bRam000000000004038c & 0xab;
      cRam00000000000403ad = bRam000000000004038d + (bRam000000000004038d & 0x7c) * -2 + '|';
      cRam00000000000403ae = bRam000000000004038e + (bRam000000000004038e & 0x59) * -2 + 'Y';
      cRam00000000000403af = bRam000000000004038f + (bRam000000000004038f & 0x5a) * -2 + -0x26;
      bRam00000000000403b0 = bRam0000000000040390 ^ 0xc5;
      bRam00000000000403b1 = ~((bRam0000000000040391 | 0x82) & (bRam0000000000040391 ^ 0xff | 0x7d))
      ;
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
      bRam0000000000040342 = ~(bRam0000000000040336 & 0x93 | (bRam0000000000040336 ^ 0xff) & 0x6c);
      bRam0000000000040343 = bRam0000000000040337 ^ 0xd5;
      bRam0000000000040344 = bRam0000000000040338 ^ 0x46;
      bRam0000000000040345 = bRam0000000000040339 ^ 0xfe;
      cRam0000000000040346 = bRam000000000004033a + (bRam000000000004033a & 0x42) * -2 + 'B';
      bRam0000000000040347 = ~(bRam000000000004033b & 0x26 | (bRam000000000004033b ^ 0xff) & 0xd9);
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
      uStack_124 = (uint)bVar2;
      switch(bVar2) {
      case true:
        goto LAB_0000e484;
      }
    } while( true );
  }
LAB_0000e7a4:
  uVar1 = (uint)((ulong)((DAT_00041e14 & (DAT_00041e18 ^ 0xffffffff)) * 2 -
                        (DAT_00041e14 ^ DAT_00041e18)) * 0x7bdac2bb >> 0x3e) + 0x48a630f;
  bVar2 = 0xc62bbfd2 < (uVar1 & (uVar1 ^ 0x7844b16c));
  uStack_174 = (uint)bVar2;
  switch(bVar2) {
  case true:
    goto LAB_0000f3e4;
  }
  do {
    uVar1 = 0;
    if (DAT_00041e20 != 0) {
      uVar1 = DAT_00041e1c / DAT_00041e20;
    }
    uVar1 = ((uVar1 ^ 0xffffffff) & 0xc2dd6c6c | uVar1 & 0x3d229393) ^ 0x95a6417c;
    uVar1 = ~(uVar1 | 0xffd82a6b) * (uVar1 & 0xffd82a6b) + (uVar1 | 0x27d594) * (uVar1 & 0x27d594);
    bVar2 = (uVar1 & 0xb5779301) * 2 - (uVar1 ^ 0x4a886cfe) < 0xc7734609;
    DAT_0004af6c = 1;
    puVar5 = puVar4 + -0x30;
    DAT_0004af60 = (DAT_0004af60 ^ 1) + (DAT_0004af60 & 1) * 2;
    uStack_184 = (uint)bVar2;
    switch(bVar2) {
    case false:
LAB_0000f3e4:
      puVar4 = puVar5 + -0x30;
      DAT_0004af60 = DAT_0004af60 + 1;
      break;
    case true:
      local_870 = param_1;
      iVar3 = _dladdr(param_1,puVar4 + -0x20);
      uStack_1b4 = (uint)(iVar3 != 0 && *(long *)(puVar4 + -0x20) != 0);
                    /* WARNING: Could not recover jumptable at 0x0000ea68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)local_1b0[uStack_1b4])();
      return;
    }
  } while( true );
LAB_0000e484:
  uVar1 = (DAT_00041e04 - DAT_00041e08 ^ 0x8d4c5221U) + 0xed1add1e;
  bVar2 = 0x978a1ccd < (uVar1 ^ 0xfe879d15) + (uVar1 & 0xfe879d15) * 2;
  uStack_144 = (uint)bVar2;
  switch(bVar2) {
  case true:
  }
  do {
    uVar1 = 0;
    if (DAT_00041e10 != 0) {
      uVar1 = DAT_00041e0c / DAT_00041e10;
    }
    bVar2 = 0xf2a22b2f < (uVar1 & 0x3cd3dea3 | 0xd1aa6f44) + 0xcc04e6a6;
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
    uStack_154 = (uint)bVar2;
    switch(bVar2) {
    case false:
      goto LAB_0000e7a4;
    }
  } while( true );
}

