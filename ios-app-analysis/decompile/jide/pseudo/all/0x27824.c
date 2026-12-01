// rea decompile_all
// name: FUN_00027824
// address: 0x27824
// body: available
// range: 0x27824-0x27b37 inclusive
// range: 0x27bd0-0x27ec7 inclusive
// range: 0x28358-0x283c3 inclusive
// range: 0x28518-0x2864b inclusive
// range: 0x288a0-0x28953 inclusive
// range: 0x2896c-0x289e3 inclusive
// range: 0x28a70-0x28aa3 inclusive
// range: 0x28abc-0x28b1b inclusive
// range: 0x28b34-0x28bff inclusive
// range: 0x28c50-0x28c6f inclusive
// range: 0x2a960-0x2a9e7 inclusive
// range: 0x2ae28-0x2ba97 inclusive
// range: 0x2bb24-0x2bc3b inclusive
// range: 0x2c2b0-0x2c337 inclusive
// range: 0x2c6d8-0x2c71f inclusive
// range: 0x2c75c-0x2c773 inclusive
// range: 0x2c82c-0x2c843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0002a618) */
/* WARNING: Switch with 1 destination removed at 0x00027dc8 : 2 cases all go to same destination */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00027824(long param_1,_Unwind_Exception *param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined ***pppuVar9;
  undefined ***extraout_x8;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar16;
  uint uVar15;
  uint uVar14;
  code *pcVar17;
  uint uVar18;
  undefined *puVar19;
  undefined **ppuVar20;
  uint uVar21;
  int iVar22;
  ulong in_x17;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint unaff_w26;
  uint unaff_w27;
  uint unaff_w28;
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  undefined **ppuStack_2c8;
  undefined4 uStack_2bc;
  undefined **ppuStack_2b8;
  undefined4 uStack_2ac;
  undefined **ppuStack_2a8;
  undefined4 uStack_29c;
  undefined **ppuStack_298;
  undefined4 uStack_28c;
  undefined **ppuStack_288;
  undefined **ppuStack_278;
  undefined **ppuStack_268;
  undefined **ppuStack_258;
  undefined **appuStack_248 [2];
  undefined **ppuStack_238;
  undefined **ppuStack_228;
  undefined **ppuStack_218;
  undefined4 uStack_20c;
  undefined **ppuStack_208;
  undefined4 *puStack_200;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  undefined4 uStack_1ec;
  undefined **ppuStack_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined **local_1d8;
  undefined4 local_1cc;
  undefined **local_1c8;
  undefined4 local_1bc;
  undefined **local_1b8;
  undefined4 local_1ac;
  undefined **local_1a8;
  undefined4 local_19c;
  undefined **local_198;
  uint local_18c;
  undefined **local_188;
  uint local_17c;
  undefined **local_178;
  uint local_16c;
  undefined **local_168;
  uint local_15c;
  undefined **local_158;
  uint local_14c;
  undefined **local_148;
  uint local_13c;
  undefined **local_138;
  uint local_12c;
  undefined **local_128;
  uint local_11c;
  undefined **local_118;
  uint local_10c;
  undefined **local_108;
  uint local_100;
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
  undefined8 local_88;
  uint local_7c;
  undefined **local_78;
  uint local_6c;
  undefined **local_68;
  uint local_5c;
  undefined **local_58;
  
  local_58 = &switchD_00027a04::switchdataD_00048b18;
  bVar3 = 0x633342f9 <
          ((DAT_000425b4 & (DAT_000425b8 ^ 0xffffffff)) *
           (DAT_000425b8 & (DAT_000425b4 ^ 0xffffffff)) +
           (DAT_000425b4 | DAT_000425b8) * (DAT_000425b4 & DAT_000425b8) + 0x528ae499 & 0xf4a2096b)
          / 0x742f71c1;
  local_5c = (uint)bVar3;
  local_68 = &switchD_00027d60::switchdataD_00048b28;
  local_78 = &switchD_0002c318::switchdataD_00042da0;
  local_7c = 0x3aa;
  local_88 = &PTR_caseD_1_00048b38;
  local_98 = &switchD_00027e68::switchdataD_00048b48;
  local_a8 = &switchD_0002c318::switchdataD_00042da0;
  local_ac = 0x3ad;
  local_b8 = &switchD_00027a14::switchdataD_00048b58;
  local_c8 = &switchD_0002c318::switchdataD_00042da0;
  local_cc = 0x3af;
  local_d8 = &PTR_caseD_2_00048b68;
  local_e8 = &PTR_caseD_4_00048b78;
  local_f8 = &PTR_caseD_6_00048b88;
  local_108 = &PTR_caseD_7_00048b98;
  local_118 = &switchD_0002c318::switchdataD_00042da0;
  local_11c = 0x3b5;
  local_128 = &PTR_caseD_a_00048ba8;
  local_138 = &PTR_caseD_a_00048bb8;
  local_148 = &switchD_0002c318::switchdataD_00042da0;
  local_14c = 0x3b9;
  local_158 = &switchD_0002c318::switchdataD_00042da0;
  local_15c = 0x3ba;
  local_168 = &PTR_caseD_e_00048bc8;
  local_178 = &PTR_caseD_e_00048bd8;
  local_188 = &switchD_0002c318::switchdataD_00042da0;
  local_18c = 0x3a8;
  local_198 = &switchD_0002c318::switchdataD_00042da0;
  local_19c = 0x3ab;
  local_1a8 = &switchD_0002c318::switchdataD_00042da0;
  local_1ac = 0x3b0;
  local_1b8 = &switchD_0002c318::switchdataD_00042da0;
  local_1bc = 0x3b3;
  local_1c8 = &switchD_0002c318::switchdataD_00042da0;
  local_1cc = 0x3b6;
  local_1d8 = &switchD_0002c318::switchdataD_00042da0;
  uStack_1dc = 0x3bb;
  switch(bVar3) {
  case true:
    goto switchD_00027a04_caseD_1;
  }
  do {
    bVar3 = (~((~(DAT_000425bc & DAT_000425c0) | 0x6498a862) &
              (DAT_000425bc & DAT_000425c0 & 0x9b67579d ^ 0xffffffff)) + 0x949bbcb6) * -0xa993591 ==
            -0x5d474d75;
    local_6c = (uint)bVar3;
    switch(bVar3) {
    case false:
      goto switchD_00027d60_caseD_0;
    case true:
switchD_00027a04_caseD_1:
    }
  } while( true );
switchD_00027d60_caseD_0:
  uVar10 = 0x8f3cc9ee;
  puVar12 = (undefined1 *)0x8f3cc9ee;
  uVar11 = 0x8f3cc9ee;
  uVar8 = 0x2f06ac13;
  puVar13 = (undefined1 *)0x2f06ac13;
  local_8c = (uint)((uint)((ulong)((DAT_000425c4 ^ DAT_000425c8) + 0x7bad40c8) * 0x26b2a0bf >> 0x3b)
                   < 0x79c0b9dc);
switchD_00027e68_caseD_1:
  uVar1 = DAT_000425d0 & 0x1c4841ba;
  uVar18 = (((DAT_000425cc ^ 0xffffffff) & 0xe3b7be45 | DAT_000425cc & 0x1c4841ba) ^
            ((DAT_000425d0 ^ 0xffffffff) & 0xe3b7be45 | uVar1) |
           (~DAT_000425cc | DAT_000425d0 ^ 0xffffffff) ^ 0xffffffff) + 0xb4b51ebd;
  uVar21 = 0x20022411;
  bVar4 = ((((uVar18 ^ 0xffffffff) & 0x2f06ac13 | uVar18 & 0xd0f953ec) ^ 0xa03a65fd |
           (~uVar18 | 0x70c33611) ^ 0xffffffff) ^ 0x5f8567a2) < 0x47952390;
  pcVar17 = (code *)(ulong)DAT_0004af65;
  local_9c = (uint)bVar4;
  ppuVar20 = &switchD_00027e68::switchdataD_00048b48;
  puVar19 = (&switchD_00027e68::switchdataD_00048b48)[local_9c];
  switch(bVar4) {
  case true:
    goto switchD_00027e68_caseD_1;
  }
  local_bc = (uint)DAT_0004af65;
  pppuVar9 = (undefined ***)(&switchD_00027a14::switchdataD_00048b58)[(uint)DAT_0004af65];
  uVar14 = (uint)DAT_0004af65;
  uVar15 = (uint)DAT_0004af65;
  uVar16 = (uint)DAT_0004af65;
  uVar18 = (uint)puVar19;
  uVar26 = 0x9b67579d;
  uVar27 = (uint)bVar3;
  uVar6 = (uint)param_2;
  uVar7 = (uint)pppuVar9;
  uVar25 = (uint)&local_158;
  uVar24 = (uint)param_1;
  uVar23 = (uint)param_3;
  puVar2 = &local_1e0;
  uVar5 = param_3;
  switch(DAT_0004af65) {
  case 0:
    goto switchD_00027a14_caseD_0;
  case 1:
    uVar8 = DAT_000425d8 + DAT_000425d4 | 0xed059af1;
    local_dc = (uint)((uVar8 & 0xf24e1399) * 2 - (uVar8 ^ 0xdb1ec66) != 0x197affee);
    puVar12 = &SUB_00042000;
    puVar13 = &SUB_00042000;
    pcVar17 = (code *)0x8f5968a7;
    puVar19 = (undefined *)0xf8a74f6;
    ppuVar20 = (undefined **)0xbc8805b6;
    pppuVar9 = DAT_0004ae70;
  case 2:
  case 3:
  case 5:
    local_ec = (uint)((uint)((ulong)((*(uint *)(puVar12 + 0x5dc) ^ *(uint *)(puVar13 + 0x5e0)) +
                                     (*(uint *)(puVar12 + 0x5dc) & *(uint *)(puVar13 + 0x5e0)) * 2
                                    >> 1) * (long)pcVar17 >> 0x3d) * (int)puVar19 == (int)ppuVar20);
                    /* WARNING: Could not recover jumptable at 0x00027ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_4_00048b78)[local_ec])(pppuVar9);
    return uVar5;
  case 4:
    (*(code *)pppuVar9)(param_1,param_2,param_3);
switchD_00027a14_caseD_0:
    local_fc = (uint)(0xfdc7dd5f <
                     ((DAT_000425e8 + DAT_000425e4) * -0x32165777 + 0xd1bb0f0eU ^ 0x9262547e));
                    /* WARNING: Could not recover jumptable at 0x00027b34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)local_f8[local_fc])();
    return uVar5;
  case 6:
    goto switchD_00027a14_caseD_6;
  case 7:
  case 8:
switchD_00027a14_caseD_6:
    uVar8 = (DAT_000425ec | DAT_000425f0) + 0xaebbae5d;
    local_10c = (uint)((uVar8 & (uVar6 ^ 0xffffffff)) - (uVar6 & (uVar8 ^ 0xffffffff)) !=
                      -0x3c7bb5d0);
                    /* WARNING: Could not recover jumptable at 0x00027ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_7_00048b98)[local_10c])(0);
    return uVar5;
  case 9:
    goto switchD_00027a14_caseD_9;
  case 10:
  case 0xb:
  case 0xc:
    goto switchD_00027a14_caseD_a;
  case 0xd:
    return param_3;
  case 0xe:
  case 0xf:
  case 0x10:
    local_17c = (uint)((((*(uint *)((long)pppuVar9 + 0x60c) & (_DAT_8f3ccffe ^ 0xffffffff)) * 2 -
                         (*(uint *)((long)pppuVar9 + 0x60c) ^ _DAT_8f3ccffe) ^ 0x2f06ac13) & uVar14)
                      < uVar18);
                    /* WARNING: Could not recover jumptable at 0x00027c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bd8)[local_17c])();
    return uVar5;
  case 0x11:
    __Unwind_Resume(param_2);
switchD_00027a14_caseD_9:
    pppuVar9 = (undefined ***)0x436156e6;
    uVar10 = 0x20812149;
    uVar8 = (uint)(DAT_000425f4 - DAT_000425f8) / 0x741442ec;
    local_12c = (uint)(~(uVar8 | 0xfffefef2) * ((uVar8 | 0x97decaf0) & 0xfcaaf452) +
                       (uVar8 | 0x97dfcbfd) * ((uVar8 | 0x97decaf0) & 0x3550bad) == 0x79dd346);
    puVar13 = &SUB_00042000;
    pcVar17 = (code *)&SUB_00042000;
    puVar19 = (undefined *)0x3e81b4f6;
    ppuVar20 = (undefined **)0xd843edb7;
switchD_00027a14_caseD_a:
    uVar8 = *(int *)(puVar13 + 0x5fc) * *(int *)(pcVar17 + 0x600) * (int)puVar19;
    uVar8 = (uVar8 & (uint)pppuVar9) + (uVar8 | (uint)pppuVar9);
    local_13c = (uint)((uVar8 & (uVar10 ^ uVar8 ^ 0xffffffff)) != (uint)ppuVar20);
                    /* WARNING: Could not recover jumptable at 0x00027cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)local_138[local_13c])();
    return uVar5;
  case 0x12:
    local_8c = (uint)(uVar6 == 5);
                    /* WARNING: Could not recover jumptable at 0x00028030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b67582d + (ulong)local_8c * 8))();
    return uVar5;
  case 0x13:
    local_9c = (uint)(uVar6 == 3);
                    /* WARNING: Could not recover jumptable at 0x00028048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b67581d + (ulong)local_9c * 8))();
    return uVar5;
  case 0x14:
  case 0x16:
    uVar8 = ~(DAT_00042614 | DAT_00042618 ^ 0xffffffff) *
            (DAT_00042614 & (DAT_00042618 ^ 0xffffffff)) +
            (DAT_00042614 | DAT_00042618) * (DAT_00042614 & DAT_00042618) + 0x4a70bc3e;
    local_ac = (uint)((uVar8 & 0x39cb2d7e) + (uVar8 & 0x28ca2572) * -2 + 0x2ecee5f3 != 0x7f5c7e0b);
                    /* WARNING: Could not recover jumptable at 0x000280d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b67580d + (ulong)local_ac * 8))(0xb4a4bdc9);
    return uVar5;
  case 0x15:
  case 0x17:
    goto switchD_00028048_caseD_1;
  case 0x18:
  case 0x19:
  case 0x1b:
    uVar8 = DAT_0004261c | DAT_00042620 | 0x5081a;
    uVar8 = ((uVar8 ^ 0xffffffff) & 0x2f06ac13 | uVar8 & 0xd0f953ec) ^ 0xa03a65fd |
            (~uVar8 | 0x70c33611) ^ 0xffffffff;
    local_bc = (uint)(~(uVar8 | uVar7 ^ 0xffffffff) * (uVar8 & (uVar7 ^ 0xffffffff)) +
                      (uVar8 | uVar7) * (uVar8 & uVar7) == -0x41ef8f84);
                    /* WARNING: Could not recover jumptable at 0x00028164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b6757fd + (ulong)local_bc * 8))();
    return uVar5;
  case 0x1a:
    (*pcVar17)(&local_158,param_1,param_3,param_2);
switchD_00028048_caseD_1:
    local_11c = (uint)(((DAT_00042624 & (DAT_00042628 ^ DAT_00042624 ^ 0xffffffff)) + 0xd94abcad &
                        0xbdfbd7af | 0xb1b3c38d) != 0xad3c560b);
                    /* WARNING: Could not recover jumptable at 0x000281dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b6757dd + (ulong)local_11c * 8))();
    return uVar5;
  case 0x1c:
  case 0x1e:
    goto switchD_000281dc_caseD_0;
  case 0x1d:
    goto switchD_000281dc_caseD_1;
  case 0x1f:
    return param_3;
  case 0x20:
  case 0x23:
  case 0x21:
    uVar8 = ~DAT_0004263c & (DAT_00042640 ^ 0xffffffff) ^ 0xffffffff | 0x7f8696cb;
    uVar8 = uVar25 & (uVar8 ^ 0xffffffff) | uVar8 & (uVar25 ^ 0xffffffff);
    local_16c = (uint)(0xeb7f8626 <
                      (uVar8 & (uVar24 ^ 0xffffffff)) - (uVar24 & (uVar8 ^ 0xffffffff)));
                    /* WARNING: Could not recover jumptable at 0x000283c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])(0);
    return uVar5;
  case 0x22:
    uVar8 = DAT_00042644 +
            DAT_00042648 + (DAT_00042648 & (DAT_00042644 ^ DAT_00042648 ^ 0xffffffff)) * -2;
    local_18c = (uint)(~(uVar8 | 0xaeffe98e) * ((uVar8 | 0xa6dee904) & 0xaa3d018a) +
                       (uVar8 | 0xf7deff75) * ((uVar8 | 0xa6dee904) & 0x55c2fe75) + 0x1c3b49e5 <
                      0x963df92f);
  case 0x24:
  case 0x25:
  case 0x27:
    local_19c = 0;
    uVar5 = (*(code *)switchD_0002c318::switchdataD_00042da0)();
    return uVar5;
  case 0x26:
    __Unwind_Resume(param_2);
switchD_000281dc_caseD_0:
switchD_000281dc_caseD_1:
    uVar8 = 0;
    if (DAT_00042630 != 0) {
      uVar8 = DAT_0004262c / DAT_00042630;
    }
    local_12c = (uint)(((uVar8 & uVar6) + (uVar8 | uVar6)) * -0x38205500 != -0x48df4903);
                    /* WARNING: Could not recover jumptable at 0x00028338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(_DAT_9b6757cd + (ulong)local_12c * 8))(0);
    return uVar5;
  case 0x28:
    local_13c = (uint)((int)uVar23 < -0x70c33612);
                    /* WARNING: Could not recover jumptable at 0x000285a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[4][local_13c])();
    return uVar5;
  case 0x29:
    local_16c = (uint)((int)uVar23 < (int)uVar18);
                    /* WARNING: Could not recover jumptable at 0x0002852c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])();
    return uVar5;
  case 0x2a:
    local_14c = (uint)(uVar23 == 0x8f3cc9ee);
                    /* WARNING: Could not recover jumptable at 0x000285b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[2][local_14c])();
    return uVar5;
  case 0x2b:
    local_15c = (uint)(uVar23 == uVar16);
                    /* WARNING: Could not recover jumptable at 0x00028600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(*pppuVar9)[local_15c])();
    return uVar5;
  case 0x2c:
  case 0x2e:
  case 0x32:
  case 0x34:
    local_12c = (uint)(uVar16 != 0);
                    /* WARNING: Could not recover jumptable at 0x00028514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][local_12c])();
    return uVar5;
  case 0x2d:
    uVar10 = uVar16;
    if (local_100 != 0x48b48) {
      uVar10 = uVar8;
    }
    *(uint *)pppuVar9[9] = uVar10;
    local_12c = (uint)(uVar16 != 0);
                    /* WARNING: Could not recover jumptable at 0x000285e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][local_12c])();
    return uVar5;
  case 0x2f:
    *(undefined4 *)pppuVar9[9] = 0x2f06ac13;
    local_12c = (uint)(uVar16 != 0);
                    /* WARNING: Could not recover jumptable at 0x00028624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][local_12c])();
    return uVar5;
  case 0x30:
    local_17c = (uint)(uVar23 == uVar18);
                    /* WARNING: Could not recover jumptable at 0x0002863c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bd8)[local_17c])();
    return uVar5;
  case 0x31:
    local_18c = (uint)(uVar23 == 0x2f06ac13);
                    /* WARNING: Could not recover jumptable at 0x00028544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_0002c318::switchdataD_00042da0)[local_18c])();
    return uVar5;
  case 0x33:
    return 0;
  case 0x35:
    if ((uint)in_x17 <=
        uVar1 + (_DAT_8038484c & (_DAT_20022a6d ^ 0xffffffff) |
                _DAT_20022a6d & (_DAT_8038484c ^ 0xffffffff))) {
      uVar18 = uVar16;
    }
    *(uint *)pppuVar9[9] = uVar18;
    local_12c = (uint)(uVar16 != 0);
                    /* WARNING: Could not recover jumptable at 0x00028588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][local_12c])();
    return uVar5;
  case 0x36:
    local_bc = (uint)((int)uVar7 < (int)unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x0002889c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x110) + (ulong)local_bc * 8))();
    return uVar5;
  case 0x37:
    local_cc = (uint)((int)uVar7 < -0x6b64434a);
                    /* WARNING: Could not recover jumptable at 0x00028ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x80) + (ulong)local_cc * 8))();
    return uVar5;
  case 0x38:
    local_cc = (uint)((int)uVar7 < (int)unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x000288b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x100) + (ulong)local_cc * 8))();
    return uVar5;
  case 0x39:
    local_9c = (uint)((int)uVar7 < (int)uVar25);
                    /* WARNING: Could not recover jumptable at 0x00028968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xb0) + (ulong)local_9c * 8))();
    return uVar5;
  case 0x3a:
    local_dc = (uint)((int)uVar7 < (int)unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x000288cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xf0) + (ulong)local_dc * 8))();
    return uVar5;
  case 0x3b:
    local_10c = (uint)(uVar7 == unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x000289bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xc0) + (ulong)local_10c * 8))();
    return uVar5;
  case 0x3c:
    local_ec = (uint)(uVar7 == unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x000288e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xe0) + (ulong)local_ec * 8))();
    return uVar5;
  case 0x3d:
    local_fc = (uint)(uVar7 == unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x00028a84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xd0) + (ulong)local_fc * 8))();
    return uVar5;
  case 0x3e:
  case 0x40:
  case 0x42:
  case 0x46:
  case 0x48:
  case 0x4e:
  case 0x50:
  case 0x54:
  case 0x56:
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x3f:
    iVar22 = DAT_0004267c + DAT_00042680;
    (**(code **)(param_1 + 0x148))
              (CONCAT44(0x3bb,local_1e0),&switchD_0002c318::switchdataD_00042da0);
    uVar8 = 0x949bbcb6;
    if (iVar22 == -0x45ebbec0) {
      uVar8 = uVar26;
    }
    **(uint **)(param_1 + 0x138) = uVar8;
    local_ac = (uint)(local_88._4_4_ < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x41:
    return param_3;
  case 0x43:
    **(uint **)(param_1 + 0x138) = uVar23;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x000289e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x44:
    local_ac = (uint)(uVar7 == uVar25);
                    /* WARNING: Could not recover jumptable at 0x00028980. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xa0) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x45:
    local_bc = (uint)(uVar7 == uVar23);
                    /* WARNING: Could not recover jumptable at 0x000289f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x90) + (ulong)local_bc * 8))();
    return uVar5;
  case 0x47:
    **(uint **)(param_1 + 0x138) = uVar27;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x000289a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x49:
    uVar8 = DAT_0004266c | DAT_00042670;
    *(undefined8 *)(param_1 + 0x148) = DAT_0004ae88;
    if (0x3f091909 < (uVar8 & 0xa0a1caee) * -0x5e4a41d9 + 0x2dedfbbd) {
      unaff_w26 = uVar25;
    }
    **(uint **)(param_1 + 0x138) = unaff_w26;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028a6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x4a:
    local_dc = (uint)((int)uVar7 < -0x6498a863);
                    /* WARNING: Could not recover jumptable at 0x00028ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x70) + (ulong)local_dc * 8))();
    return uVar5;
  case 0x4b:
    local_10c = (uint)((int)uVar7 < (int)uVar27);
                    /* WARNING: Could not recover jumptable at 0x00028b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x40) + (ulong)local_10c * 8))();
    return uVar5;
  case 0x4c:
    local_ec = (uint)(uVar7 == 0x9b67579d);
                    /* WARNING: Could not recover jumptable at 0x00028ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x60) + (ulong)local_ec * 8))();
    return uVar5;
  case 0x4d:
    local_fc = (uint)(uVar7 == 0x949bbcb6);
                    /* WARNING: Could not recover jumptable at 0x00028bd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x50) + (ulong)local_fc * 8))();
    return uVar5;
  case 0x4f:
    (**(code **)(param_1 + 0x148))
              (CONCAT44(0x3bb,local_1e0),&switchD_0002c318::switchdataD_00042da0);
    **(uint **)(param_1 + 0x138) = unaff_w27;
    local_ac = (uint)(local_88._4_4_ < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x51:
    **(uint **)(param_1 + 0x138) = unaff_w28;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x52:
    local_11c = (uint)(uVar7 == uVar27);
                    /* WARNING: Could not recover jumptable at 0x00028b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x30) + (ulong)local_11c * 8))();
    return uVar5;
  case 0x53:
    local_12c = (uint)(uVar7 == uVar6);
                    /* WARNING: Could not recover jumptable at 0x00028c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x20) + (ulong)local_12c * 8))();
    return uVar5;
  case 0x55:
    if (0xf4586870 <
        (~(DAT_00042674 | DAT_00042678 ^ 0xffffffff) * (DAT_00042674 & (DAT_00042678 ^ 0xffffffff))
         + (DAT_00042674 | DAT_00042678) * (DAT_00042674 & DAT_00042678) + 0x5baaba17 & 0xa2684644))
    {
      unaff_w27 = uVar26;
    }
    **(uint **)(param_1 + 0x138) = unaff_w27;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x57:
    **(uint **)(param_1 + 0x138) = unaff_w26;
    local_ac = (uint)(0 < (int)uVar23);
                    /* WARNING: Could not recover jumptable at 0x00028c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x120) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x58:
  case 0x59:
  case 0x5b:
    uVar8 = *(uint *)(puVar19 + 0x690) & (*(uint *)(pcVar17 + 0x68c) ^ 0xffffffff) |
            *(uint *)(pcVar17 + 0x68c) & (*(uint *)(puVar19 + 0x690) ^ 0xffffffff);
    uVar8 = (uVar8 & 0x70c33611) * ((uVar8 ^ 0xffffffff) & 0x8f3cc9ee) +
            (uVar8 | 0x8f3cc9ee) * (uVar8 & 0x8f3cc9ee);
    local_7c = (uint)(0x20022411 <
                     ((~((uVar8 ^ 0xffffffff) & 0x2f06ac13) & (uVar8 & 0xd0f953ec ^ 0xffffffff) ^
                      0xffffffff) & 0x48b48));
                    /* WARNING: Could not recover jumptable at 0x00028ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_00027a04::switchdataD_00048b18)[local_7c])();
    return uVar5;
  case 0x5a:
    local_8c = uVar7;
                    /* WARNING: Could not recover jumptable at 0x00028f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_00027d60::switchdataD_00048b28)[(ulong)pppuVar9 & 0xffffffff])();
    return uVar5;
  case 0x5c:
    goto switchD_00028f00_caseD_0;
  case 0x5d:
    local_9c = (uint)(0x9019df1a < ((DAT_00042694 - DAT_00042698) + 0xae117f07U & 0x8b0e5c59));
    uVar5 = (*(code *)(&switchD_0002c318::switchdataD_00042da0)[local_9c])();
    return uVar5;
  case 0x5e:
  case 0x5f:
  case 0x60:
    uVar8 = (uint)((ulong)((DAT_0004269c | DAT_000426a0) &
                          (~DAT_0004269c & (DAT_000426a0 ^ 0xffffffff) ^ 0xffffffff)) * 0x16b178b3
                  >> 0x3b);
    local_ac = (uint)(0x7ab0f39c < (uVar8 + (uVar8 ^ 0xffffffff | 0x8f3cc9ee) + 1 | 0xa6bb953b));
                    /* WARNING: Could not recover jumptable at 0x00029328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_1_00048b38)[local_ac])(DAT_0004ae90);
    return uVar5;
  case 0x61:
    uVar11 = 0x93d01fb5;
    uVar8 = 0;
    if (DAT_000426a8 != 0) {
      uVar8 = DAT_000426a4 / DAT_000426a8;
    }
    puVar13 = &SUB_00042000;
    local_cc = (uint)(((uVar8 ^ 0x7883d640) & 0x98dd90b5 |
                      (uVar8 ^ 0x7883d640 | 0x98dd90b5) ^ 0xffffffff) != 0xd2370cb);
    pcVar17 = (code *)&SUB_00042000;
    puVar19 = (undefined *)0x912e65cc;
    ppuVar20 = (undefined **)0x1ac81b7a;
    uVar21 = 0x33aa207d;
  case 0x62:
  case 99:
  case 100:
    local_dc = (uint)(uVar21 < ((*(uint *)(puVar13 + 0x6ac) & *(uint *)(pcVar17 + 0x6b0) &
                                (uint)puVar19) - uVar11 ^ (uint)ppuVar20));
                    /* WARNING: Could not recover jumptable at 0x000292b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_00027a14::switchdataD_00048b58)[local_dc])();
    return uVar5;
  case 0x65:
    goto switchD_00028f00_caseD_9;
  case 0x66:
    goto switchD_00028f00_caseD_a;
  case 0x67:
  case 0x69:
switchD_00028f00_caseD_a:
    local_fc = (uint)(0x517a12bd <
                     (uint)((ulong)(DAT_000426bc * DAT_000426c0 + 0x294a679) * 0x64a043b3 >> 0x3e));
                    /* WARNING: Could not recover jumptable at 0x00028fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_2_00048b68)[local_fc])(0);
    return uVar5;
  case 0x68:
    uVar8 = (DAT_000426c4 & (DAT_000426c8 ^ 0xffffffff)) *
            (DAT_000426c8 & (DAT_000426c4 ^ 0xffffffff)) +
            (DAT_000426c4 | DAT_000426c8) * (DAT_000426c4 & DAT_000426c8);
    uVar8 = (uVar8 ^ 0x747b45e4) + (uVar8 ^ 0x880081a | 0xf754f345) + 1;
    local_fc = (uint)(uVar8 + (uVar8 ^ 0xffffffff | 0x5db521cb) == -0x76b0712);
  case 0x6a:
  case 0x6b:
  case 0x6d:
    local_10c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)PTR_caseD_7_00048b98)();
    return uVar5;
  case 0x6c:
    return param_3;
  case 0x6e:
  case 0x71:
    goto switchD_00028f00_caseD_12;
  case 0x6f:
switchD_00028f00_caseD_12:
    local_13c = (uint)(0x7146a7f3 <
                      ((DAT_000426dc | DAT_000426e0) + 0x600e2590 +
                      (uVar24 | (DAT_000426dc | DAT_000426e0) ^ 0xffffffff)) / 0x15f2752c);
                    /* WARNING: Could not recover jumptable at 0x000290c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_a_00048bb8)[local_13c])(0);
    return uVar5;
  case 0x70:
    uVar8 = DAT_000426e8 & (DAT_000426e4 ^ 0xffffffff) | DAT_000426e4 & (DAT_000426e8 ^ 0xffffffff);
    uVar8 = (uVar8 & 0x891e1d03) - ((uVar8 ^ 0xffffffff) & 0x76e1e2fc);
    local_15c = (uint)((uVar8 & 0x49099c30) * ((uVar8 ^ 0xffffffff) & 0xb6f663cf) +
                       (uVar8 | 0xb6f663cf) * (uVar8 & 0xb6f663cf) == -0x29d8fa54);
  case 0x72:
  case 0x73:
  case 0x75:
    local_16c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029138. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)PTR_caseD_e_00048bc8)();
    return uVar5;
  case 0x74:
    __Unwind_Resume(param_2);
    pppuVar9 = extraout_x8;
switchD_00028f00_caseD_9:
    (*(code *)pppuVar9)(param_1,param_2,param_3);
switchD_00028f00_caseD_0:
    uVar8 = 0;
    if (DAT_000426b8 != 0) {
      uVar8 = DAT_000426b4 / DAT_000426b8;
    }
    uVar8 = (uVar8 | 0x1d8bcb03) ^ 0x634d54b8;
    local_ec = (uint)(uVar8 + 0x2af2898b + (uVar8 & 0x2af2898b) * -2 < 0x417721f2);
                    /* WARNING: Could not recover jumptable at 0x000291b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)local_c8[local_ec])();
    return uVar5;
  case 0x76:
    local_13c = (uint)((int)param_4 < 0x20022411);
                    /* WARNING: Could not recover jumptable at 0x000294f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[4][local_13c])();
    return uVar5;
  case 0x77:
    local_16c = (uint)((int)param_4 < 0x2f06ac13);
                    /* WARNING: Could not recover jumptable at 0x00029550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])();
    return uVar5;
  case 0x78:
    local_14c = (uint)(param_4 == 0x20022411);
                    /* WARNING: Could not recover jumptable at 0x00029610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[2][local_14c])();
    return uVar5;
  case 0x79:
    local_15c = (uint)(param_4 == 0x8f3cc9ee);
                    /* WARNING: Could not recover jumptable at 0x00029508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(*pppuVar9)[local_15c])();
    return uVar5;
  case 0x7a:
  case 0x7c:
  case 0x80:
  case 0x82:
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x000294d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0x7b:
    return 0;
  case 0x7d:
    if (local_100 != 0x803841ec) {
      uVar8 = uVar16;
    }
    *(uint *)pppuVar9[9] = uVar8;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0x7e:
    local_17c = (uint)(param_4 == 0x2f06ac13);
                    /* WARNING: Could not recover jumptable at 0x00029568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bd8)[local_17c])();
    return uVar5;
  case 0x7f:
    local_18c = (uint)(param_4 == uVar16);
                    /* WARNING: Could not recover jumptable at 0x000295a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_0002c318::switchdataD_00042da0)[local_18c])();
    return uVar5;
  case 0x81:
    *(uint *)pppuVar9[9] = uVar16;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002958c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0x83:
    uVar8 = 0x20022411;
    if (uVar23 <= ((uint)((ulong)(*(int *)((ulong)uVar1 + 0x6fc) + uVar18 +
                                  ~*(uint *)(in_x17 + 0x700) + 1) * (param_3 & 0xffffffff) >> 0x3e)
                  - 0x48b48) + uVar6) {
      uVar8 = uVar15;
    }
    *(uint *)pppuVar9[9] = uVar8;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x000295f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0x84:
  case 0x85:
  case 0x86:
    uVar8 = DAT_0004270c & DAT_00042710 & 0x8f3cc9ee;
    uVar8 = uVar8 + uVar7 + (uVar8 & uVar7) * -2;
    local_6c = (uint)((uVar8 & 0xd0f953ec) - ((uVar8 ^ 0xffffffff) & 0x2f06ac13) < 0xecb72f60);
                    /* WARNING: Could not recover jumptable at 0x00029848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xf0) + (ulong)local_6c * 8))();
    return uVar5;
  case 0x87:
    local_8c = (uint)((DAT_00042714 ^ DAT_00042718 | 0x94a8f322) * 0x7b70921b == 0x53de4862);
  case 0x88:
  case 0x89:
  case 0x8b:
    local_9c = 0;
                    /* WARNING: Could not recover jumptable at 0x00029898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)**(undefined8 **)(param_1 + 0xc0))();
    return uVar5;
  case 0x8a:
    local_ac = (uint)(param_3 == 0);
                    /* WARNING: Could not recover jumptable at 0x000298b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0xb0) + (ulong)local_ac * 8))();
    return uVar5;
  case 0x8c:
    local_cc = (uint)(((DAT_00042724 - DAT_00042728 | 0x68a97bdbU) &
                      (DAT_00042724 - DAT_00042728 ^ 0xffffffffU | 0x97568424)) == 0x47a3def7);
                    /* WARNING: Could not recover jumptable at 0x00029900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x90) + (ulong)local_cc * 8))();
    return uVar5;
  case 0x8d:
    goto switchD_00028f00_caseD_31;
  case 0x8e:
    local_dc = (uint)(0x19bc4700 <
                     (iRam000000008f3cd11a * iRam000000002f06b343 + 0x3de0c13U | 0xec1fb425) +
                     0xd2322a4b);
                    /* WARNING: Could not recover jumptable at 0x00029950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x80) + (ulong)local_dc * 8))
                      (*(undefined8 *)(param_3 + 0x10));
    return uVar5;
  case 0x8f:
  case 0x90:
    local_dc = (uint)(0x19bc4700 <
                     (iRam000000008f3cd11a * iRam000000002f06b343 + 0x3de0c13U | 0xec1fb425) +
                     0xd2322a4b);
                    /* WARNING: Could not recover jumptable at 0x000299a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x80) + (ulong)local_dc * 8))
                      (*(undefined8 *)(param_3 + 0x10));
    return uVar5;
  case 0x91:
    uVar11 = 0x379575c0;
    puVar13 = &SUB_00042000;
    local_fc = 0;
    pcVar17 = (code *)&SUB_00042000;
    puVar19 = (undefined *)0xbd8ce19a;
    ppuVar20 = (undefined **)0xc3245b5;
    uVar21 = 0x4b096108;
  case 0x92:
  case 0x93:
  case 0x95:
    uVar8 = *(int *)(pcVar17 + 0x740) + *(int *)(puVar13 + 0x73c) +
            uVar11 + (uVar11 & (*(int *)(pcVar17 + 0x740) + *(int *)(puVar13 + 0x73c) ^ uVar11 ^
                               0xffffffff)) * -2 ^ (uint)puVar19;
    iVar22 = (int)((ulong)uVar8 * (long)ppuVar20 >> 0x20);
    local_10c = (uint)(uVar21 < iVar22 + (uVar8 - iVar22 >> 1) >> 0x1e);
                    /* WARNING: Could not recover jumptable at 0x00029a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x50) + (ulong)local_10c * 8))();
    return uVar5;
  case 0x94:
    (*(code *)pppuVar9)(param_3,1,0);
switchD_00028f00_caseD_31:
    return 0;
  case 0x96:
  case 0x99:
    goto switchD_00028f00_caseD_3a;
  case 0x97:
switchD_00028f00_caseD_3a:
    local_13c = (uint)((int)((long)((ulong)((DAT_0004274c - DAT_00042750) + 0xe8bc1afcU & uVar25) *
                                   0xc3f677dd) >> 0x3f) == 0xf1d1a14);
                    /* WARNING: Could not recover jumptable at 0x00029b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_1 + 0x20) + (ulong)local_13c * 8))(0);
    return uVar5;
  case 0x98:
    pppuVar9 = (undefined ***)0xa32ed9e1;
    uVar11 = 0x2d317547;
    uVar8 = DAT_00042754 +
            DAT_00042758 + (DAT_00042758 & (DAT_00042754 ^ DAT_00042758 ^ 0xffffffff)) * -2 +
            0xe8ef524e;
    local_15c = (uint)(0xe53c71d6 < (uVar8 & 0x8f592416) + (uVar8 | 0x8f592416));
    puVar13 = &SUB_00042000;
    pcVar17 = (code *)&SUB_00042000;
    puVar19 = (undefined *)0x67d9ddaa;
    ppuVar20 = (undefined **)0xd309b990;
  case 0x9a:
  case 0x9b:
  case 0x9c:
    uVar8 = (~(*(int *)(puVar13 + 0x75c) + *(int *)(pcVar17 + 0x760)) | (uint)pppuVar9 ^ 0xffffffff)
            & (*(int *)(puVar13 + 0x75c) + *(int *)(pcVar17 + 0x760) | (uint)pppuVar9);
    local_16c = (uint)(((uVar8 + uVar11) - (uVar11 & uVar8) | (uint)puVar19) != (uint)ppuVar20);
                    /* WARNING: Could not recover jumptable at 0x00029be0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])();
    return uVar5;
  case 0x9d:
    __Unwind_Resume(param_2);
    puVar2 = (undefined4 *)auStack_2d0;
    pppuVar9 = appuStack_248;
    ppuStack_1e8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_1f0 = ((DAT_00042764 | DAT_00042768) & 0xe302081) * 2 -
                 ((DAT_00042764 | DAT_00042768) & 0xe3423a1 ^ 0x91c48f2e) ^ 0x2e2f78a9;
    uStack_1ec = 0x44d;
    ppuStack_208 = &switchD_0002c318::switchdataD_00042da0;
    puStack_200 = &uStack_1f4;
    uStack_20c = 0x44e;
    ppuStack_218 = &PTR_caseD_42_00049048;
    ppuStack_228 = &PTR_caseD_44_00049058;
    ppuStack_238 = &PTR_caseD_46_00049068;
    appuStack_248[0] = &PTR_caseD_46_00049078;
    ppuStack_258 = &PTR_caseD_4a_00049088;
    ppuStack_268 = &PTR_caseD_46_00049098;
    ppuStack_278 = &PTR_caseD_46_000490a8;
    ppuStack_288 = &switchD_0002c318::switchdataD_00042da0;
    uStack_28c = 0x45a;
    ppuStack_298 = &switchD_0002c318::switchdataD_00042da0;
    pcVar17 = (code *)0x18998595;
    uStack_29c = 0x45a;
    ppuStack_2a8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2ac = 0x45a;
    ppuStack_2b8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2bc = 0x45a;
    ppuStack_2c8 = &switchD_0002c318::switchdataD_00042da0;
    uStack_2cc = 0x44d;
    param_3 = 0x4b34d9eb;
    param_2 = (_Unwind_Exception *)0x38d714c;
    uStack_1f4 = 0x18998595;
    goto switchD_00028f00_caseD_46;
  case 0x9e:
    local_13c = (uint)((int)uVar23 < 0x2f06ac13);
                    /* WARNING: Could not recover jumptable at 0x00029d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[4][local_13c])();
    return uVar5;
  case 0x9f:
    local_16c = (uint)((int)uVar23 < (int)uVar18);
                    /* WARNING: Could not recover jumptable at 0x00029db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])();
    return uVar5;
  case 0xa0:
    local_14c = (uint)(uVar23 == 0x2f06ac13);
                    /* WARNING: Could not recover jumptable at 0x00029d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[2][local_14c])();
    return uVar5;
  case 0xa1:
    local_15c = (uint)(uVar23 == uVar15);
                    /* WARNING: Could not recover jumptable at 0x00029de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(*pppuVar9)[local_15c])();
    return uVar5;
  case 0xa2:
  case 0xa4:
  case 0xa8:
  case 0xaa:
    goto switchD_00028f00_caseD_46;
  case 0xa3:
    if ((uint)-(int)((long)((ulong)((PTR_caseD_8f_000492b0._4_4_ + iRam0000000020022b81) *
                                    -0x7fc7be14 ^ uVar1) * (in_x17 & 0xffffffff)) >> 0x3f) <= uVar23
       ) {
      uVar8 = uVar18;
    }
    goto LAB_00029df8;
  case 0xa5:
    if (local_100 <= uVar6) {
      uVar8 = uVar10;
    }
LAB_00029df8:
    *(uint *)pppuVar9[9] = uVar8;
    puVar2 = &local_1e0;
    goto switchD_00028f00_caseD_46;
  case 0xa6:
    local_17c = (uint)(uVar23 == uVar18);
                    /* WARNING: Could not recover jumptable at 0x00029dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bd8)[local_17c])();
    return uVar5;
  case 0xa7:
    local_18c = (uint)(uVar23 == 0x8f3cc9ee);
                    /* WARNING: Could not recover jumptable at 0x00029e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_0002c318::switchdataD_00042da0)[local_18c])();
    return uVar5;
  case 0xa9:
    return 0;
  case 0xab:
    *(undefined4 *)pppuVar9[9] = 0x2f06ac13;
    puVar2 = &local_1e0;
switchD_00028f00_caseD_46:
    *(uint *)((long)puVar2 + 0xb4) = (uint)(*(int *)((long)puVar2 + 0xdc) < (int)pcVar17);
                    /* WARNING: Could not recover jumptable at 0x00029d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][(uint)(*(int *)((long)puVar2 + 0xdc) < (int)pcVar17)])
                      (param_3,param_2);
    return uVar5;
  case 0xac:
    local_13c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[4][1])();
    return uVar5;
  case 0xad:
    local_16c = (uint)(-0x7fc7be14 < (int)uVar16);
                    /* WARNING: Could not recover jumptable at 0x00029f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bc8)[local_16c])();
    return uVar5;
  case 0xae:
    local_14c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[2])();
    return uVar5;
  case 0xaf:
    local_15c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)**pppuVar9)();
    return uVar5;
  case 0xb0:
  case 0xb2:
  case 0xb6:
  case 0xb8:
    goto switchD_00028f00_caseD_54;
  case 0xb1:
    *(uint *)pppuVar9[9] = uVar15;
    local_12c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a0a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][1])();
    return uVar5;
  case 0xb3:
    return 1;
  case 0xb4:
    local_17c = (uint)(uVar15 == 0x803841ec);
                    /* WARNING: Could not recover jumptable at 0x00029fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_caseD_e_00048bd8)[local_17c])();
    return uVar5;
  case 0xb5:
    local_18c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)switchD_0002c318::switchdataD_00042da0)();
    return uVar5;
  case 0xb7:
    if (~(DAT_0004277c ^ DAT_00042780 ^ 0xffffffff | uVar18 ^ 0xffffffff) + 0x39383cdc < 0x3ecbaa2d)
    {
      uVar8 = uVar15;
    }
    *(uint *)pppuVar9[9] = uVar8;
    local_12c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][1])();
    return uVar5;
  case 0xb9:
    if (local_100 < 0x81a63a74) {
      uVar15 = 0x48b48;
    }
    *(uint *)pppuVar9[9] = uVar15;
switchD_00028f00_caseD_54:
    local_12c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)pppuVar9[6][1])();
    return uVar5;
  case 0xba:
    local_bc = (uint)((int)uVar7 < (int)uVar6);
                    /* WARNING: Could not recover jumptable at 0x0002a384. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x1a0) + (ulong)local_bc * 8))();
    return uVar5;
  case 0xbb:
    local_6c = (uint)((int)uVar7 < (int)uVar24);
                    /* WARNING: Could not recover jumptable at 0x0002a428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xf0) + (ulong)local_6c * 8))();
    return uVar5;
  case 0xbc:
    local_cc = (uint)((int)uVar7 < -0x6b64434a);
                    /* WARNING: Could not recover jumptable at 0x0002a39c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 400) + (ulong)local_cc * 8))();
    return uVar5;
  case 0xbd:
                    /* WARNING: Could not recover jumptable at 0x0002a50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x140) + (ulong)((int)uVar7 < -0x6498a863) * 8))();
    return uVar5;
  case 0xbe:
    local_dc = (uint)((int)uVar7 < (int)uVar18);
                    /* WARNING: Could not recover jumptable at 0x0002a3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x180) + (ulong)local_dc * 8))();
    return uVar5;
  case 0xbf:
    local_10c = (uint)(uVar7 == uVar6);
                    /* WARNING: Could not recover jumptable at 0x0002a604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x150) + (ulong)local_10c * 8))();
    return uVar5;
  case 0xc0:
    local_ec = (uint)(uVar7 == uVar18);
                    /* WARNING: Could not recover jumptable at 0x0002a3cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x170) + (ulong)local_ec * 8))();
    return uVar5;
  case 0xc1:
    local_fc = (uint)(uVar7 == 0x949bbcb6);
                    /* WARNING: Could not recover jumptable at 0x0002a6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x160) + (ulong)local_fc * 8))();
    return uVar5;
  default:
    goto switchD_00028f00_caseD_66;
  case 0xc3:
    uVar8 = DAT_000427ac * DAT_000427b0 + 0x9164d1f8;
    uVar27 = uVar18;
    if (uVar8 + (uVar8 ^ 0xffffffff | 0x27f095d5) + 1 < 0x97b557b2) {
      uVar27 = unaff_w27;
    }
    break;
  case 0xc5:
    **(uint **)(param_3 + 0x1c8) = uVar27;
    goto switchD_00028f00_caseD_66;
  case 199:
    break;
  case 200:
                    /* WARNING: Could not recover jumptable at 0x0002a524. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x130) + (ulong)((int)uVar7 < 0x48b48) * 8))();
    return uVar5;
  case 0xc9:
    local_5c = (uint)(uVar7 == unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x0002a6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x100) + (ulong)local_5c * 8))();
    return uVar5;
  case 0xca:
                    /* WARNING: Could not recover jumptable at 0x0002a53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x120) + (ulong)(uVar7 == 0x48b48) * 8))();
    return uVar5;
  case 0xcb:
                    /* WARNING: Could not recover jumptable at 0x0002a730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x110) + (ulong)(uVar7 == 0x9b67579d) * 8))();
    return uVar5;
  case 0xcd:
    uVar8 = (uint)((ulong)(uint)(DAT_000427a4 * DAT_000427a8 * 0x6c6055bd) * 0x4bfad4b3 >> 0x3e);
    uVar27 = uVar18;
    if ((~(uVar8 | 0xf241919e) | (uVar8 ^ 0xffffffff | 0xdbe6e61) ^ 0xffffffff) == 0x50043694) {
      uVar27 = unaff_w28;
    }
    break;
  case 0xcf:
    uVar5 = *(ulong *)(param_3 + 0x1d8);
    **(uint **)(param_3 + 0x1c8) = uVar25;
    goto switchD_00028f00_caseD_66;
  case 0xd1:
    **(undefined4 **)(param_3 + 0x1c8) = 0x48b48;
    goto switchD_00028f00_caseD_66;
  case 0xd2:
    local_7c = (uint)((int)uVar7 < (int)unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x0002a440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xe0) + (ulong)local_7c * 8))();
    return uVar5;
  case 0xd3:
    local_cc = (uint)((int)uVar7 < (int)uVar27);
                    /* WARNING: Could not recover jumptable at 0x0002a5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x90) + (ulong)local_cc * 8))();
    return uVar5;
  case 0xd4:
    local_8c = (uint)((int)uVar7 < (int)uVar25);
                    /* WARNING: Could not recover jumptable at 0x0002a458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xd0) + (ulong)local_8c * 8))();
    return uVar5;
  case 0xd5:
    local_bc = (uint)(uVar7 == uVar24);
                    /* WARNING: Could not recover jumptable at 0x0002a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xa0) + (ulong)local_bc * 8))();
    return uVar5;
  case 0xd6:
    local_9c = (uint)(uVar7 == uVar25);
                    /* WARNING: Could not recover jumptable at 0x0002a470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xc0) + (ulong)local_9c * 8))();
    return uVar5;
  case 0xd7:
    local_ac = (uint)(uVar7 == unaff_w27);
                    /* WARNING: Could not recover jumptable at 0x0002a718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0xb0) + (ulong)local_ac * 8))();
    return uVar5;
  case 0xd9:
    uVar8 = (DAT_0004279c & DAT_000427a0 ^ 0x5c89cb25) + 0x47120fe;
    uVar27 = uVar25;
    if ((uVar8 & 0xeed3c21f) + (uVar8 | 0xeed3c21f) != -0x3eb5779e) {
      uVar27 = unaff_w26;
    }
    uVar5 = *(ulong *)(param_3 + 0x1d8);
    break;
  case 0xdb:
    return *(ulong *)(param_3 + 0x1d8);
  case 0xdd:
    uVar8 = 0;
    if (DAT_00042798 != 0) {
      uVar8 = DAT_00042794 / DAT_00042798;
    }
    uVar27 = uVar26;
    if ((((uVar8 ^ 0xb77c224d) + (uVar8 & 0xb77c224d) * 2) / 0x366c54d5 ^ 0xa6216c83) < 0xfd861b36)
    {
      uVar27 = uVar25;
    }
    break;
  case 0xde:
    local_dc = (uint)((int)uVar7 < (int)unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x0002a5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x80) + (ulong)local_dc * 8))();
    return uVar5;
  case 0xdf:
    local_10c = (uint)(uVar7 == uVar15);
                    /* WARNING: Could not recover jumptable at 0x0002a6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x50) + (ulong)local_10c * 8))();
    return uVar5;
  case 0xe0:
    local_ec = (uint)(uVar7 == unaff_w28);
                    /* WARNING: Could not recover jumptable at 0x0002a5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x70) + (ulong)local_ec * 8))();
    return uVar5;
  case 0xe1:
    local_fc = (uint)(uVar7 == uVar27);
                    /* WARNING: Could not recover jumptable at 0x0002a77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(*(long *)(param_3 + 0x60) + (ulong)local_fc * 8))();
    return uVar5;
  case 0xe3:
    **(uint **)(param_3 + 0x1c8) = uVar18;
    goto switchD_00028f00_caseD_66;
  case 0xe5:
    uVar8 = DAT_00042790 & (DAT_0004278c ^ 0xffffffff) | DAT_0004278c & (DAT_00042790 ^ 0xffffffff);
    uVar8 = (uVar8 & 0x91490202) + (uVar8 & 0xb15b8293 | 0x99493e2e);
    *(undefined8 *)(param_3 + 0x1d8) = *(undefined8 *)PTR____NSArray0___0003c060;
    if (0x684f26ce < (uVar8 ^ 0x50c489e4) + (uVar8 & 0x50c489e4) * 2) {
      uVar27 = uVar15;
    }
    break;
  case 0xe7:
    **(uint **)(param_3 + 0x1c8) = uVar24;
    goto switchD_00028f00_caseD_66;
  case 0xe8:
    local_13c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a9fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[4])();
    return uVar5;
  case 0xe9:
    local_16c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002a9a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)PTR_caseD_e_00048bd0)();
    return uVar5;
  case 0xea:
    local_14c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002aa14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[2])();
    return uVar5;
  case 0xeb:
    local_15c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002aa94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)**pppuVar9)();
    return uVar5;
  case 0xec:
  case 0xee:
  case 0xf2:
  case 0xf4:
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0xed:
    if (uVar18 + (uint)((DAT_000427bc - DAT_000427c0) * -0x5eab35f2) / 0x48a180f == -0x4c5f72c1) {
      uVar8 = uVar14;
    }
    *(uint *)pppuVar9[9] = uVar8;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002aa7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0xef:
    uVar8 = 0x48b48;
    if (local_100 == 0x137190a0) {
      uVar8 = uVar14;
    }
    *(uint *)pppuVar9[9] = uVar8;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0xf0:
    local_17c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)PTR_caseD_e_00048bd8)();
    return uVar5;
  case 0xf1:
    local_18c = (uint)(uVar14 == 0x20022411);
                    /* WARNING: Could not recover jumptable at 0x0002a9c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&switchD_0002c318::switchdataD_00042da0)[local_18c])();
    return uVar5;
  case 0xf3:
    return 0;
  case 0xf5:
    *(undefined4 *)pppuVar9[9] = 0x48b48;
    local_12c = 0;
                    /* WARNING: Could not recover jumptable at 0x0002a9e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)*pppuVar9[6])();
    return uVar5;
  case 0xf6:
    goto switchD_00028f00_caseD_9a;
  case 0xf7:
  case 0xf8:
switchD_00028f00_caseD_9a:
    uVar8 = (uint)((ulong)(DAT_000427cc | DAT_000427d0) * 0x16421753 >> 0x3c);
    local_6c = (uint)(0xea13fe5e <
                     ((uVar8 ^ 0xffffffff) & 0x2f06ac13 ^
                      ((uVar18 ^ 0xffffffff) & 0x2f06ac13 | uVar18 & 0xd0f953ec) |
                     (~uVar8 | uVar18 ^ 0xffffffff) ^ 0xffffffff) - uVar14);
                    /* WARNING: Could not recover jumptable at 0x0002bcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lRam00000000949bbfe6 + (ulong)local_6c * 8))();
    return uVar5;
  case 0xf9:
    local_8c = 1;
                    /* WARNING: Could not recover jumptable at 0x0002b3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lRam00000000949bbfc6 + 8))();
    return uVar5;
  case 0xfa:
  case 0xfc:
    local_9c = 0x8f3cc9ee;
                    /* WARNING: Could not recover jumptable at 0x0002b3d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lRam00000000949bbfb6 + 8))();
    return uVar5;
  case 0xfb:
    local_9c = 0x8f3cc9ee;
                    /* WARNING: Could not recover jumptable at 0x0002b3c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lRam00000000949bbfb6 + 8))();
    return uVar5;
  case 0xfd:
    uVar11 = 0xef75b9b3;
    uVar8 = (DAT_000427e4 ^ DAT_000427e8) + 0x91606561 +
            ((DAT_000427e4 ^ DAT_000427e8) & 0x91606561) * -2;
    uVar8 = ((uVar8 ^ 0xffffffff) & 0xbf0ece5 | uVar8 & 0xf40f131a) ^ 0xd77a0894 |
            (~uVar8 | 0x23751b8e) ^ 0xffffffff;
    local_bc = (uint)(0x98df3938 < (uVar8 & 0x48655c5d | (~uVar8 | 0xb79aa3a2) ^ 0xffffffff));
    puVar13 = &SUB_00042000;
    pcVar17 = (code *)&SUB_00042000;
    puVar19 = (undefined *)0x7a2d47ff;
    uVar21 = 0x2072cb52;
  case 0xfe:
  case 0xff:
    uVar8 = (*(uint *)(puVar13 + 0x7ec) & *(uint *)(pcVar17 + 0x7f0)) + (int)puVar19;
    local_cc = (uint)(((uVar8 | uVar11) & (uVar8 ^ uVar11 ^ 0xffffffff)) != uVar21);
                    /* WARNING: Could not recover jumptable at 0x0002b230. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)(lRam00000000949bbf86 + (ulong)local_cc * 8))();
    return uVar5;
  }
  **(uint **)(param_3 + 0x1c8) = uVar27;
switchD_00028f00_caseD_66:
  local_ac = (uint)(0 < (int)unaff_w26);
                    /* WARNING: Could not recover jumptable at 0x0002a36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*(long *)(param_3 + 0x1b0) + (ulong)local_ac * 8))(uVar5);
  return uVar5;
}

