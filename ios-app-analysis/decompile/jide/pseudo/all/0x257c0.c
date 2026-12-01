// rea decompile_all
// name: FUN_000257c0
// address: 0x257c0
// body: available
// range: 0x257c0-0x25ce3 inclusive
// range: 0x25d40-0x25dcf inclusive
// range: 0x2652c-0x26647 inclusive
// range: 0x266a8-0x26797 inclusive
// range: 0x26a6c-0x26b3b inclusive
// range: 0x26f34-0x26fc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Switch with 1 destination removed at 0x00025ce0 : 2 cases all go to same destination */
/* WARNING: Switch with 1 destination removed at 0x00026794 : 2 cases all go to same destination */

long FUN_000257c0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (DAT_00042488 != 0) {
    uVar5 = DAT_00042484 / DAT_00042488;
  }
  uVar5 = (uVar5 ^ 0xffffffff) & 0xb68bbe34 | uVar5 & 0x497441cb;
  switch((uVar5 & 0x8f2b9b2f) + 0xc4350d3 + (uVar5 & 0xc031003) * -2 < 0x7f277bde) {
  case true:
  }
  do {
    uVar5 = 0;
    if (DAT_00042490 != 0) {
      uVar5 = DAT_0004248c / DAT_00042490;
    }
    switch(((~uVar5 & 0x247b2b7 ^ 0x18380004) & 0x9e7a8d64) != 0x1c3be8df) {
    case true:
      do {
        uVar5 = 0;
        if (DAT_000424a0 != 0) {
          uVar5 = DAT_0004249c / DAT_000424a0;
        }
        switch(((((uVar5 ^ 0xffffffff) & 0xcb217ce4 | uVar5 & 0x34de831b) ^ 0x9a8489a1) + 0xdfe97cf8
               ^ 0x525a0045) < 0x8efc1590) {
        case true:
          do {
            uVar5 = DAT_000424ac + DAT_000424b0 + 0xfa45687f;
            switch((uVar5 & 0x23800000) * 2 - (uVar5 & 0x73c453a0 ^ 0xd46d7be3) == 0x561e19b5) {
            case false:
              switch(DAT_0004af94 == 0) {
              case false:
                uVar5 = ~(DAT_000424c4 | DAT_000424c8 ^ 0xffffffff) *
                        (DAT_000424c4 & (DAT_000424c8 ^ 0xffffffff)) +
                        (DAT_000424c4 | DAT_000424c8) * (DAT_000424c4 & DAT_000424c8) + 0x45ddd5f8;
                switch(0xda92823a < ((uVar5 | 0xda40f63b) & (uVar5 ^ 0x25bf09c4))) {
                case true:
                  goto switchD_00026fc0_caseD_1;
                }
                break;
              case true:
                    /* WARNING: Could not recover jumptable at 0x00025dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                lVar1 = (*(code *)PTR_LAB_000488f8)
                                  (&DAT_000416ce,0x41735,&DAT_00041742,0x4174f,&DAT_0004175f);
                return lVar1;
              }
              do {
                uVar5 = (uint)(DAT_000424cc - DAT_000424d0) / 0x1e5df1bc;
                DAT_0004af94 = 1;
                switch(0x4633ad2d <
                       ((uVar5 ^ 0xffffffff) & 0x51716c9e | uVar5 & 0xae8e9361) * -0x481bf068) {
                case false:
switchD_00026fc0_caseD_1:
                  break;
                case true:
                  switch((DAT_000424d8 + DAT_000424d4 & 0x3b43176dU) * -0xb54eec4 == 0x4061026) {
                  case true:
                    (*DAT_0004ae68)(param_1,param_2);
                  }
                  do {
                    uVar5 = DAT_000424dc ^ DAT_000424e0;
                    lVar1 = (*DAT_0004ae68)(param_1,param_2);
                    switch(0xd7c6a5ee <
                           (((uint)((ulong)uVar5 * 0x97f834f5 >> 0x3e) ^ 0xffffffff) & 0x2e5a0619 |
                           0xd8d77784)) {
                    case true:
                      do {
                        uVar5 = ~DAT_000424ec | DAT_000424f0 ^ 0xffffffff;
                        switch((((uVar5 ^ 0x9a0c2402) & 0xf9e01ba9 |
                                (uVar5 ^ 0x602180d1) & 0x61fe456) ^ 0xd3ea2a74 | 0x5d25b2c) !=
                               0x8e97ef5b) {
                        case true:
                          switch(lVar1 != 0 & DAT_0004af64) {
                          case 0:
                            do {
                              switch((((DAT_0004259c & DAT_000425a0) + (DAT_0004259c | DAT_000425a0)
                                       + 0xde9d30c8 ^ 0x24082a26) & 0x34ebfee6) < 0xc7c00efc) {
                              case true:
                                return lVar1;
                              }
                            } while( true );
                          case 1:
                            uVar5 = ((DAT_000424f4 ^ DAT_000424f8 ^ 0xffffffff) & 0x8d27d0f |
                                    (DAT_000424f4 ^ DAT_000424f8) & 0xf72d82f0) ^ 0x800143d4 |
                                    0x7f7ab80b;
                            switch(0xbac2e610 < uVar5 + (uVar5 & 0xd7d1d829) * -2 + -0x282e27d7) {
                            case true:
                              FUN_00038acc(&DAT_00041742);
                            }
                          }
                          do {
                            uVar5 = ~(DAT_000424fc | DAT_00042500 ^ 0xffffffff) *
                                    (DAT_000424fc & (DAT_00042500 ^ 0xffffffff)) +
                                    (DAT_000424fc | DAT_00042500) * (DAT_000424fc & DAT_00042500);
                            uVar5 = ((uVar5 + (uVar5 ^ 0xa45cf275)) - (uVar5 & 0x5ba30d8a)) *
                                    -0x6ee25c9f;
                            uVar3 = _objc_getClass(&DAT_00041742);
                            switch(~(uVar5 | 0xb474923b) * (uVar5 & 0xb474923b) +
                                   (uVar5 | 0x4b8b6dc4) * (uVar5 & 0x4b8b6dc4) < 0xcc396dcb) {
                            case false:
                              uVar4 = _sel_registerName(&DAT_00041790);
                              uVar3 = _objc_msgSend(uVar3,uVar4);
                              uVar5 = (DAT_00042504 + DAT_00042508) - (DAT_00042508 & DAT_00042504);
                              uVar5 = uVar5 + 0x75d166fb + (uVar5 & 0x75d166fb) * -2;
                              switch(0xcfdf3ad0 <
                                     ((uVar5 & 0x79344143) * ((uVar5 ^ 0xffffffff) & 0x86cbbebc) +
                                     (uVar5 | 0x86cbbebc) * (uVar5 & 0x86cbbebc)) * 0x408cf193) {
                              case true:
                                goto LAB_00026798;
                              }
                              do {
                                uVar5 = ~DAT_0004250c & (DAT_00042510 ^ 0xffffffff);
                                uVar5 = (uVar5 ^ 0xffffffff | 0x34c0b561) & (uVar5 ^ 0x34c0b561);
                                uVar5 = uVar5 + (uVar5 ^ 0xffffffff | 0x44c65170) + 1;
                                uVar4 = _sel_registerName(&DAT_0004175f);
                                switch(0x4938906b <
                                       (uVar5 & 0xd269abed) * ((uVar5 ^ 0xffffffff) & 0x2d965412) +
                                       (uVar5 | 0x2d965412) * (uVar5 & 0x2d965412)) {
                                case false:
LAB_00026798:
                                  _sel_registerName(&DAT_0004175f);
                                  break;
                                case true:
                                  do {
                                    switch(0x6468e492 <
                                           ((DAT_0004251c + DAT_00042520) * 0x33e3e0fe & 0x48e35776U
                                           ) + 0x15436c32) {
                                    case false:
                                      uVar2 = _objc_msgSend(lVar1,uVar4,uVar3);
                    /* WARNING: Could not recover jumptable at 0x0002603c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      lVar1 = (*(code *)(&PTR_LAB_000489e8)[uVar2 & 0xffffffff])();
                                      return lVar1;
                                    }
                                  } while( true );
                                }
                              } while( true );
                            }
                          } while( true );
                        }
                      } while( true );
                    }
                  } while( true );
                }
              } while( true );
            }
          } while( true );
        }
      } while( true );
    }
  } while( true );
}

