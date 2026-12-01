// rea decompile_all
// name: FUN_0002df74
// address: 0x2df74
// body: available
// range: 0x2df74-0x2e3cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Switch with 1 destination removed at 0x0002e3c8 : 2 cases all go to same destination */

void FUN_0002df74(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
LAB_0002e3cc:
  switch(((((DAT_000429bc ^ 0xffffffff) & 0x4cc550e4 | DAT_000429bc & 0xb33aaf1b) ^
          ((DAT_000429c0 ^ 0xffffffff) & 0x4cc550e4 | DAT_000429c0 & 0xb33aaf1b)) & 0x59684e7f) *
         -0x2ba8406f != -0x7d50ce1c) {
  case false:
    goto LAB_0002e3cc;
  case true:
  }
LAB_0002e4b0:
  uVar1 = DAT_000429cc ^ DAT_000429d0;
  switch((~(uVar1 | 0xf40514ca) * (uVar1 & 0xf40514ca) + (uVar1 | 0xbfaeb35) * (uVar1 & 0xbfaeb35) +
          0xe754a647 & 0xc8df9c19) == 0xfe259dfc) {
  case true:
    goto LAB_0002e4b0;
  }
  switch(DAT_0004afe8 == 0) {
  case true:
    switch(((DAT_000429d4 * DAT_000429d8 & 0x99e5188aU) + 0xce84fed2 | 0x5209003e) < 0x8bdada94) {
    case true:
    }
LAB_0002ee74:
    DAT_00041a90 = ((bRam0000000000041a70 ^ 0xff) & 0x6f | bRam0000000000041a70 & 0x90) ^ 0x7c;
    cRam0000000000041a91 = bRam0000000000041a71 + (bRam0000000000041a71 & 0x1e) * -2 + '\x1e';
    bRam0000000000041a92 = bRam0000000000041a72 ^ 0x88;
    bRam0000000000041a93 = bRam0000000000041a73 ^ 0x27;
    bRam0000000000041a94 = bRam0000000000041a74 & 0xfe | ~bRam0000000000041a74 & 1;
    bRam0000000000041a95 = bRam0000000000041a75 ^ 0x44;
    bRam0000000000041a96 = (bRam0000000000041a76 ^ 0xff) & 0xd0 | bRam0000000000041a76 & 0x2f;
    cRam0000000000041a97 = bRam0000000000041a77 + (bRam0000000000041a77 & 0xee) * -2 + -0x12;
    bRam0000000000041a98 = bRam0000000000041a78 ^ 0xd5;
    bRam0000000000041a99 =
         ((bRam0000000000041a79 ^ 0xff) & 0x6c | bRam0000000000041a79 & 0x93) ^ 0xd8;
    bRam0000000000041a9a = bRam0000000000041a7a ^ 0xfa;
    bRam0000000000041a9b = bRam0000000000041a7b ^ 9;
    bRam0000000000041a9c = ~bRam0000000000041a7c & 0xc1 | bRam0000000000041a7c & 0x3e;
    bRam0000000000041a9d = ~((bRam0000000000041a7d | 9) & (bRam0000000000041a7d ^ 0xff | 0xf6));
    bRam0000000000041a9e = (bRam0000000000041a7e ^ 0xff | 0xec) & (bRam0000000000041a7e | 0x13);
    bRam0000000000041a9f = (bRam0000000000041a7f ^ 0xff) & 0x53 | bRam0000000000041a7f & 0xac;
    bRam0000000000041aa0 = (bRam0000000000041a80 ^ 0xff) & 0xab | bRam0000000000041a80 & 0x54;
    bRam0000000000041aa1 =
         ((bRam0000000000041a81 ^ 0xff) & 0x73 | bRam0000000000041a81 & 0x8c) ^ 0x50;
    DAT_00041a40 = ((DAT_00041a20 ^ 0xff) & 0xb6 | DAT_00041a20 & 0x49) ^ 0x53;
    bRam0000000000041a41 = bRam0000000000041a21 ^ 0x67;
    bRam0000000000041a42 = (~bRam0000000000041a22 | 0xe3) & (bRam0000000000041a22 | 0x1c);
    cRam0000000000041a43 = bRam0000000000041a23 + (bRam0000000000041a23 & 0x46) * -2 + 'F';
    bRam0000000000041a44 = ~((bRam0000000000041a24 | 0x3a) & (bRam0000000000041a24 ^ 0xff | 0xc5));
    bRam0000000000041a45 = bRam0000000000041a25 ^ 0x94;
    cRam0000000000041a46 = bRam0000000000041a26 + (bRam0000000000041a26 & 4) * -2 + -0x7c;
    bRam0000000000041a47 = bRam0000000000041a27 ^ 0x81;
    cRam0000000000041a48 = bRam0000000000041a28 + (bRam0000000000041a28 & 0x14) * -2 + -0x6c;
    uVar1 = ~((DAT_000429dc & DAT_000429e0) * -0x82006b0 + 0x3c8f9640);
    bRam0000000000041a49 = bRam0000000000041a29 ^ 0xa5;
    bRam0000000000041a4a = (bRam0000000000041a2a ^ 0xff) & 0x4a | bRam0000000000041a2a & 0xb5;
    bRam0000000000041a4b = bRam0000000000041a2b ^ 0x5d;
    bRam0000000000041a4c = bRam0000000000041a2c ^ 0xa9;
    bRam0000000000041a4d = bRam0000000000041a2d ^ 0x97;
    bRam0000000000041a4e =
         ((bRam0000000000041a2e ^ 0xff) & 0x4d | bRam0000000000041a2e & 0xb2) ^ 0x3d;
    bRam0000000000041a4f = bRam0000000000041a2f ^ 0xa5;
    bRam0000000000041a50 =
         ((bRam0000000000041a30 ^ 0xff) & 0x2c | bRam0000000000041a30 & 0xd3) ^ 0xb8;
    cRam0000000000041a51 = bRam0000000000041a31 + (bRam0000000000041a31 & 0x20) * -2 + -0x60;
    bRam0000000000041a52 = bRam0000000000041a32 ^ 0x13;
    DAT_00041a07 = (bRam00000000000419f7 ^ 0xff | 0x24) & (bRam00000000000419f7 | 0xdb);
    bRam0000000000041a08 = ~(bRam00000000000419f8 & 0xd8 | (bRam00000000000419f8 ^ 0xff) & 0x27);
    bRam0000000000041a09 = bRam00000000000419f9 ^ 0xce;
    cRam0000000000041a0a = bRam00000000000419fa + (bRam00000000000419fa & 0x36) * -2 + -0x4a;
    bRam0000000000041a0b =
         ((bRam00000000000419fb ^ 0xff) & 0xa4 | bRam00000000000419fb & 0x5b) ^ 0x16;
    bRam0000000000041a0c = bRam00000000000419fc ^ 0x85;
    bRam0000000000041a0d = (bRam00000000000419fd ^ 0xff) & 0xf6 | bRam00000000000419fd & 9;
    cRam0000000000041a0e = bRam00000000000419fe + (bRam00000000000419fe & 0xe7) * -2 + -0x19;
    bRam0000000000041a0f = bRam00000000000419ff ^ 0x19;
    bRam0000000000041a10 = bRam0000000000041a00 ^ 0x86;
    bRam0000000000041a11 = (bRam0000000000041a01 ^ 0xff | 0x24) & (bRam0000000000041a01 | 0xdb);
    bRam0000000000041a12 = (bRam0000000000041a02 ^ 0xff) & 0xd0 | bRam0000000000041a02 & 0x2f;
    bRam0000000000041a13 = bRam0000000000041a03 ^ 0x14;
    bRam0000000000041a14 = bRam0000000000041a04 ^ 0x52;
    bRam0000000000041a15 = ~(bRam0000000000041a05 & 0x8a | (bRam0000000000041a05 ^ 0xff) & 0x75);
    bRam0000000000041a16 = bRam0000000000041a06 ^ 0x9e;
    DAT_00041a5c = DAT_00041a53 + (DAT_00041a53 & 0x24) * -2 + -0x5c;
    DAT_00041a5d = (DAT_00041a54 ^ 0xff | 0x52) & (DAT_00041a54 | 0xad);
    DAT_00041a5e = ((DAT_00041a55 ^ 0xff) & 0xd4 | DAT_00041a55 & 0x2b) ^ 3;
    DAT_00041a5f = DAT_00041a56 ^ 0xac;
    DAT_00041a60 = ~(DAT_00041a57 & 0xc5 | (DAT_00041a57 ^ 0xff) & 0x3a);
    DAT_00041a61 = DAT_00041a58 + (DAT_00041a58 & 0x51) * -2 + 'Q';
    DAT_00041a62 = (~DAT_00041a59 | 0x9f) & (DAT_00041a59 | 0x60);
    DAT_00041a63 = DAT_00041a5a ^ 0x3f;
    DAT_00041a64 = DAT_00041a5b ^ 0x20;
    DAT_000419a0 = DAT_00041980 ^ 0xa3;
    cRam00000000000419a1 = bRam0000000000041981 + (bRam0000000000041981 & 0x3d) * -2 + -0x43;
    bRam00000000000419a2 = (bRam0000000000041982 ^ 0xff) & 0xad | bRam0000000000041982 & 0x52;
    bRam00000000000419a3 = (bRam0000000000041983 ^ 0xff) & 0xbe | bRam0000000000041983 & 0x41;
    bRam00000000000419a4 = (bRam0000000000041984 ^ 0xff) & 0xa6 | bRam0000000000041984 & 0x59;
    cRam00000000000419a5 = bRam0000000000041985 + (bRam0000000000041985 & 0x39) * -2 + -0x47;
    bRam00000000000419a6 = bRam0000000000041986 ^ 0xa1;
    bRam00000000000419a7 = bRam0000000000041987 ^ 0xf4;
    cRam00000000000419a8 = bRam0000000000041988 + (bRam0000000000041988 & 0x10) * -2 + -0x70;
    bRam00000000000419a9 = (bRam0000000000041989 ^ 0xff | 0x51) & (bRam0000000000041989 | 0xae);
    cRam00000000000419aa = bRam000000000004198a + (bRam000000000004198a & 8) * -2 + -0x78;
    bRam00000000000419ab = ~((bRam000000000004198b | 0xf5) & (bRam000000000004198b ^ 0xff | 10));
    bRam00000000000419ac = bRam000000000004198c ^ 0xa5;
    bRam00000000000419ad = ~((bRam000000000004198d | 0xc3) & (~bRam000000000004198d | 0x3c));
    bRam00000000000419ae = ~bRam000000000004198e & 0xdf | bRam000000000004198e & 0x20;
    cRam00000000000419af = bRam000000000004198f + (bRam000000000004198f & 0x3f) * -2 + -0x41;
    bRam00000000000419b0 =
         ((bRam0000000000041990 ^ 0xff) & 0x40 | bRam0000000000041990 & 0xbf) ^ 0xad;
    bRam00000000000419b1 = bRam0000000000041991 ^ 0x87;
    bRam00000000000419b2 = ~bRam0000000000041992;
    bRam00000000000419b3 =
         ((bRam0000000000041993 ^ 0xff) & 0x19 | bRam0000000000041993 & 0xe6) ^ 0xe5;
    bRam00000000000419b4 = bRam0000000000041994 ^ 0xb0;
    bRam00000000000419b5 = bRam0000000000041995 ^ 0x92;
    bRam00000000000419b6 = bRam0000000000041996 ^ 0xd5;
    cRam00000000000419b7 = bRam0000000000041997 + (bRam0000000000041997 & 0x13) * -2 + -0x6d;
    bRam00000000000419b8 = ~(bRam0000000000041998 & 0xe8 | (bRam0000000000041998 ^ 0xff) & 0x17);
    cRam00000000000419b9 = bRam0000000000041999 + (bRam0000000000041999 & 0xd) * -2 + '\r';
    DAT_00041950 = bRam0000000000041930 + (bRam0000000000041930 & 0xf9) * -2 + -7;
    bRam0000000000041951 = bRam0000000000041931 ^ 0x9e;
    bRam0000000000041952 = bRam0000000000041932 ^ 0x27;
    cRam0000000000041953 = bRam0000000000041933 + (bRam0000000000041933 & 0x26) * -2 + '&';
    bRam0000000000041954 = (bRam0000000000041934 ^ 0xff) & 0xf5 | bRam0000000000041934 & 10;
    bRam0000000000041955 = (bRam0000000000041935 ^ 0xff) & 4 | bRam0000000000041935 & 0xfb;
    cRam0000000000041956 = bRam0000000000041936 + (bRam0000000000041936 & 0x39) * -2 + '9';
    bRam0000000000041957 =
         ((bRam0000000000041937 ^ 0xff) & 0xdb | bRam0000000000041937 & 0x24) ^ 0xeb;
    bRam0000000000041958 = bRam0000000000041938 ^ 0x82;
    cRam0000000000041959 = bRam0000000000041939 + (bRam0000000000041939 & 0x51) * -2 + 'Q';
    bRam000000000004195a = bRam000000000004193a ^ 0xcd;
    bRam000000000004195b = bRam000000000004193b ^ 0x85;
    bRam000000000004195c = bRam000000000004193c ^ 0xc9;
    bRam000000000004195d = bRam000000000004193d ^ 0x2a;
    bRam000000000004195e = ~((bRam000000000004193e | 0x62) & (bRam000000000004193e ^ 0xff | 0x9d));
    bRam000000000004195f = (bRam000000000004193f ^ 0xff) & 0x5f | bRam000000000004193f & 0xa0;
    cRam0000000000041960 = bRam0000000000041940 + (bRam0000000000041940 & 0x32) * -2 + -0x4e;
    DAT_0004196a = (~DAT_00041961 | 0xcf) & (DAT_00041961 | 0x30);
    DAT_0004196b = DAT_00041962 + (DAT_00041962 & 0x55) * -2 + 'U';
    DAT_0004196c = DAT_00041963 ^ 0xf5;
    switch((uVar1 & 0xfbaacab7 | (uVar1 | 0xfbaacab7) ^ 0xffffffff) < 0x634f0460) {
    case false:
      DAT_0004196d = DAT_00041964 ^ 0xf8;
      DAT_0004196e = (~DAT_00041965 & 0xf1 | DAT_00041965 & 0xe) ^ 0xb6;
      DAT_0004196f = DAT_00041966 + (DAT_00041966 & 8) * -2 + -0x78;
      DAT_00041970 = DAT_00041967 ^ 1;
      DAT_00041971 = (~DAT_00041968 | 0xe7) & (DAT_00041968 | 0x18);
      DAT_00041972 = DAT_00041969 ^ 0x34;
      DAT_000419e0 = DAT_000419c0 ^ 5;
      DAT_000419e1 = (DAT_000419c1 ^ 0xff) & 0xd2 | DAT_000419c1 & 0x2d;
      DAT_000419e2 = (DAT_000419c2 ^ 0xff | 99) & (DAT_000419c2 | 0x9c);
      DAT_000419e3 = DAT_000419c3 ^ 0x1b;
      DAT_000419e4 = DAT_000419c4 + (DAT_000419c4 & 0x29) * -2 + ')';
      DAT_000419e5 = DAT_000419c5 ^ 0xb8;
      bRam00000000000419e6 = DAT_000419c6 ^ 4;
      switch(((uint)((ulong)(DAT_000429e4 | DAT_000429e8) * 0x9172997f >> 0x3f) | 0xcbe2598c) <
             0x4bc5287f) {
      case true:
      }
      break;
    case true:
      goto LAB_0002ee74;
    }
LAB_0002fad4:
    bRam00000000000419e7 = bRam00000000000419c7 ^ 0xec;
    bRam00000000000419e8 = bRam00000000000419c8 ^ 0x29;
    bRam00000000000419e9 = bRam00000000000419c9 ^ 0xd3;
    bRam00000000000419ea = ~bRam00000000000419ca;
    bRam00000000000419eb = bRam00000000000419cb ^ 0x45;
    bRam00000000000419ec = bRam00000000000419cc ^ 0xd2;
    bRam00000000000419ed = bRam00000000000419cd ^ 0x2c;
    bRam00000000000419ee = bRam00000000000419ce ^ 0x72;
    cRam00000000000419ef = bRam00000000000419cf + (bRam00000000000419cf & 0xe3) * -2 + 'c';
    bRam00000000000419f0 =
         ((bRam00000000000419d0 ^ 0xff) & 0x61 | bRam00000000000419d0 & 0x9e) ^ 0x11;
    bRam00000000000419f1 = bRam00000000000419d1 ^ 0x4f;
    bRam00000000000419f2 = bRam00000000000419d2 ^ 0x59;
    cRam00000000000419f3 = bRam00000000000419d3 + (bRam00000000000419d3 & 100) * -2 + 'd';
    bRam00000000000419f4 = bRam00000000000419d4 ^ 0xf;
    bRam00000000000419f5 = bRam00000000000419d5 ^ 0xfd;
    bRam00000000000419f6 = bRam00000000000419d6 ^ 0xf5;
    switch(DAT_000429ec * DAT_000429f0 * 0x63ad8ab0 != -0x91f9eef) {
    case false:
      goto LAB_0002fad4;
    }
  }
  uVar1 = ~((DAT_000429f4 & (DAT_000429f8 ^ 0xffffffff)) -
           (DAT_000429f8 & (DAT_000429f4 ^ 0xffffffff))) | 0x83015732;
  uVar1 = (uVar1 ^ 0xa67ce4b5) + ((uVar1 ^ 0xffffffff) & 0x59831b4a) * 2;
  switch(0x98714c3c <
         (uVar1 & 0x9dc4e66b) * ((uVar1 ^ 0xffffffff) & 0x623b1994) +
         (uVar1 | 0x623b1994) * (uVar1 & 0x623b1994)) {
  case true:
  }
  do {
    DAT_0004afe8 = 1;
    switch(0xe9003221 < (((DAT_000429fc & DAT_00042a00) / 0xa9aa5e71) * -0x5123d400 | 0xe7bbf03e)) {
    case false:
      uVar1 = ~(DAT_00042a04 | DAT_00042a08 ^ 0xffffffff) *
              (DAT_00042a04 & (DAT_00042a08 ^ 0xffffffff)) +
              (DAT_00042a04 | DAT_00042a08) * (DAT_00042a04 & DAT_00042a08);
      uVar1 = (uVar1 ^ 0x1be03590) + (uVar1 & 0x1be03590) * 2;
      uVar1 = (uVar1 & 0x88f57cfc) * ((uVar1 ^ 0xffffffff) & 0x770a8303) +
              (uVar1 | 0x770a8303) * (uVar1 & 0x770a8303);
      switch((uVar1 + 0x59f91dce) - (uVar1 & 0x59f91dce) < 0xba07c525) {
      case false:
        _sel_registerName(&DAT_00041a90);
      }
      do {
        uVar1 = (DAT_00042a0c & DAT_00042a10) * -0x14c304b0;
        uVar1 = (uVar1 & 0x17366b3f) * ((uVar1 ^ 0xffffffff) & 0xe8c994c0) +
                (uVar1 | 0xe8c994c0) * (uVar1 & 0xe8c994c0);
        uVar2 = FUN_00038ba4(&DAT_00041a90);
        switch(((uVar1 ^ 0xffffffff) & 0x87df2d3d | uVar1 & 0x7820d2c2) < 0x4cc4484d) {
        case false:
          do {
            switch(((((DAT_00042a1c ^ 0xffffffff) & 0x257a8515 | DAT_00042a1c & 0xda857aea) ^
                    ((DAT_00042a20 ^ 0xffffffff) & 0x257a8515 | DAT_00042a20 & 0xda857aea)) &
                    0x95ce2ae1 ^ 0x27a24cad) / 0x8a805be3 < 0x83338e30) {
            case true:
              uVar3 = _objc_msgSend(param_3,uVar2,&PTR____CFConstantStringClassReference_00041b50);
              do {
                uVar1 = DAT_00042a2c ^ DAT_00042a30 ^ 0xffffffff | 0x780db8b;
                uVar1 = ~uVar1 + 0x2b313172 + ((uVar1 ^ 0xffffffff) & 0x2b313172) * -2;
                switch(0xca303f10 <
                       ~(uVar1 | 0x246431de) * (uVar1 & 0x246431de) +
                       (uVar1 | 0xdb9bce21) * (uVar1 & 0xdb9bce21)) {
                case false:
                    /* WARNING: Could not recover jumptable at 0x0002ffd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)(&PTR_LAB_00049b68)[uVar3 & 0xffffffff])();
                  return;
                }
              } while( true );
            }
          } while( true );
        }
      } while( true );
    }
  } while( true );
}

