// rea decompile_all
// name: FUN_0001df6c
// address: 0x1df6c
// body: available
// range: 0x1df6c-0x1ee13 inclusive
// range: 0x1f3d4-0x1f73b inclusive
// range: 0x1f8f8-0x2074f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-9996 (jump-table-flow-references-omitted): Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Switch with 1 destination removed at 0x0001e2cc : 2 cases all go to same destination */

void FUN_0001df6c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  
  do {
    uVar3 = 0;
    if (DAT_000420a0 != 0) {
      uVar3 = DAT_0004209c / DAT_000420a0;
    }
    switch(0x2a716934 <
           (((uVar3 ^ 0xffffffff) & 0x1606d124 | uVar3 & 0xe9f92edb) ^ 0x778c39a4) + 0x7ba663ce) {
    case true:
      goto switchD_0001e324_caseD_1;
    }
  } while( true );
switchD_0001e324_caseD_1:
switchD_0001e3fc_caseD_1:
  uVar3 = (uint)(DAT_000420ac - DAT_000420b0) / 0x1b3bb486;
  uVar4 = (uint)(DAT_000420ac - DAT_000420b0) / 0x1b3bb486;
  switch(0x3a2b2aea <
         (byte)((ulong)(~(uVar3 | 0xb8f0fba3) * (uVar3 & 0xb8f0fba3) +
                       (uVar4 | 0x470f045c) * (uVar4 & 0x470f045c)) * 0x156ec1a1 >> 0x38)) {
  case true:
    goto switchD_0001e3fc_caseD_1;
  }
  switch(DAT_0004af80 == 0) {
  case true:
    DAT_00041130 = DAT_000410f0 ^ 0xb7;
    DAT_00041131 = DAT_000410f1 ^ 0x5e;
    DAT_00041132 = (DAT_000410f2 ^ 0xff) & 0x21 | DAT_000410f2 & 0xde;
    DAT_00041133 = DAT_000410f3 ^ 0x62;
    DAT_00041134 = DAT_000410f4 + (DAT_000410f4 & 0x33) * -2 + -0x4d;
    DAT_00041135 = ~((DAT_000410f5 | 0x34) & (DAT_000410f5 ^ 0xff | 0xcb));
    DAT_00041136 = DAT_000410f6 ^ 0x3b;
    DAT_00041137 = (DAT_000410f7 & 0xfc | ~DAT_000410f7 & 3) ^ 0x22;
    DAT_00041138 = DAT_000410f8 ^ 0x2f;
    DAT_00041139 = DAT_000410f9 ^ 0xdb;
    DAT_0004113a = DAT_000410fa ^ 0x92;
    DAT_0004113b = DAT_000410fb ^ 100;
    DAT_0004113c = DAT_000410fc ^ 0x4b;
    DAT_0004113d = ((DAT_000410fd ^ 0xff) & 0xba | DAT_000410fd & 0x45) ^ 0x7e;
    DAT_0004113e = DAT_000410fe ^ 0xc3;
    DAT_0004113f = DAT_000410ff ^ 0x4c;
    DAT_00041140 = ((DAT_00041100 ^ 0xff) & 0x48 | DAT_00041100 & 0xb7) ^ 0xcd;
    DAT_00041141 = (DAT_00041101 ^ 0xff) & 0xc5 | DAT_00041101 & 0x3a;
    DAT_00041142 = DAT_00041102 + (DAT_00041102 & 0x2f) * -2 + -0x51;
    DAT_00041143 = DAT_00041103 ^ 0xb1;
    DAT_00041144 = DAT_00041104 ^ 0xaf;
    DAT_00041145 = (DAT_00041105 ^ 0xff) & 0x62 | DAT_00041105 & 0x9d;
    DAT_00041146 = (DAT_00041106 ^ 0xff) & 0xb1 | DAT_00041106 & 0x4e;
    DAT_00041147 = DAT_00041107 ^ 0x9c;
    DAT_00041148 = DAT_00041108 ^ 6;
    DAT_00041149 = DAT_00041109 ^ 0x80;
    DAT_0004114a = (DAT_0004110a ^ 0xff) & 99 | DAT_0004110a & 0x9c;
    DAT_0004114b = DAT_0004110b + (DAT_0004110b & 0x33) * -2 + '3';
    DAT_0004114c = ~(DAT_0004110c & 0x16 | (DAT_0004110c ^ 0xff) & 0xe9);
    DAT_0004114d = DAT_0004110d + (DAT_0004110d & 0xcf) * -2 + -0x31;
    DAT_0004114e = DAT_0004110e ^ 0x99;
    DAT_0004114f = (DAT_0004110f ^ 0xff) & 0x13 | DAT_0004110f & 0xec;
    DAT_00041150 = DAT_00041110 + (DAT_00041110 & 0x23) * -2 + -0x5d;
    DAT_00041151 = DAT_00041111 ^ 0xe;
    DAT_00041152 = DAT_00041112 ^ 0xfe;
    DAT_00041153 = ~(DAT_00041113 & 0x4a | (DAT_00041113 ^ 0xff) & 0xb5);
    DAT_00041154 = ~((DAT_00041114 | 0x22) & (~DAT_00041114 | 0xdd));
    DAT_00041155 = DAT_00041115 + (DAT_00041115 & 7) * -2 + -0x79;
    DAT_00041156 = DAT_00041116 + (DAT_00041116 & 1) * -2 + -0x7f;
    DAT_00041157 = DAT_00041117 ^ 4;
    DAT_00041158 = DAT_00041118 ^ 0x9e;
    DAT_00041159 = DAT_00041119 & 0xf8 | ~DAT_00041119 & 7;
    DAT_0004115a = DAT_0004111a + (DAT_0004111a & 0x35) * -2 + -0x4b;
    DAT_0004115b = DAT_0004111b ^ 2;
    DAT_0004115c = DAT_0004111c ^ 0xcb;
    DAT_0004115d = DAT_0004111d ^ 0x83;
    DAT_0004115e = ~(DAT_0004111e & 199 | (DAT_0004111e ^ 0xff) & 0x38);
    DAT_0004115f = ((DAT_0004111f ^ 0xff) & 0x7d | DAT_0004111f & 0x82) ^ 0xfc;
    DAT_00041160 = DAT_00041120 ^ 0xbd;
    DAT_00041161 = DAT_00041121 ^ 0x5f;
    DAT_00041210 = (DAT_000411d0 ^ 0xff | 0x48) & (DAT_000411d0 | 0xb7);
    DAT_00041211 = DAT_000411d1 ^ 0x9a;
    DAT_00041212 = (~DAT_000411d2 & 0xdf | DAT_000411d2 & 0x20) ^ 0x52;
    DAT_00041213 = DAT_000411d3 ^ 0x24;
    DAT_00041214 = DAT_000411d4 ^ 7;
    DAT_00041215 = DAT_000411d5 + (DAT_000411d5 & 0x29) * -2 + ')';
    DAT_00041216 = ((DAT_000411d6 ^ 0xff) & 0x61 | DAT_000411d6 & 0x9e) ^ 0xbe;
    DAT_00041217 = (~DAT_000411d7 | 0xfc) & (DAT_000411d7 | 3);
    DAT_00041218 = (DAT_000411d8 ^ 0xff) & 0x93 | DAT_000411d8 & 0x6c;
    DAT_00041219 = ((DAT_000411d9 ^ 0xff) & 0xf8 | DAT_000411d9 & 7) ^ 0xaf;
    DAT_0004121a = DAT_000411da ^ 200;
    DAT_0004121b = DAT_000411db ^ 0x77;
    DAT_0004121c = (DAT_000411dc ^ 0xff) & 0x82 | DAT_000411dc & 0x7d;
    DAT_0004121d = ((DAT_000411dd ^ 0xff) & 0x36 | DAT_000411dd & 0xc9) ^ 0x95;
    DAT_0004121e = (~DAT_000411de | 0x33) & (DAT_000411de | 0xcc);
    DAT_0004121f = (DAT_000411df ^ 0xff) & 0x60 | DAT_000411df & 0x9f;
    DAT_00041220 = (DAT_000411e0 ^ 0xff | 0x73) & (DAT_000411e0 | 0x8c);
    DAT_00041221 = DAT_000411e1 ^ 0xab;
    DAT_00041222 = ~((DAT_000411e2 | 0x1f) & (~DAT_000411e2 | 0xe0));
    DAT_00041223 = DAT_000411e3 + (DAT_000411e3 & 0x34) * -2 + -0x4c;
    DAT_00041224 = DAT_000411e4 ^ 0x39;
    DAT_00041225 = DAT_000411e5 ^ 0xe8;
    DAT_00041226 = ((DAT_000411e6 ^ 0xff) & 0xf8 | DAT_000411e6 & 7) ^ 0x30;
    DAT_00041227 = DAT_000411e7 + (DAT_000411e7 & 0x3f) * -2 + '?';
    DAT_00041228 = DAT_000411e8 ^ 0xa1;
    DAT_00041229 = DAT_000411e9 ^ 0x5d;
    DAT_0004122a = DAT_000411ea ^ 0xe1;
    DAT_0004122b = DAT_000411eb ^ 0x20;
    DAT_0004122c = DAT_000411ec + (DAT_000411ec & 0x5c) * -2 + '\\';
    DAT_0004122d = (DAT_000411ed ^ 0xff) & 0x97 | DAT_000411ed & 0x68;
    DAT_0004122e = DAT_000411ee ^ 0x89;
    DAT_0004122f = DAT_000411ef ^ 0x8c;
    DAT_00041230 = DAT_000411f0 + (DAT_000411f0 & 0x4e) * -2 + 'N';
    DAT_00041231 = DAT_000411f1 ^ 0xe8;
    DAT_00041232 = DAT_000411f2 ^ 0xfb;
    DAT_00041233 = DAT_000411f3 ^ 0xf8;
    DAT_00041234 = (DAT_000411f4 ^ 0xff) & 0x27 | DAT_000411f4 & 0xd8;
    DAT_00041235 = (DAT_000411f5 ^ 0xff) & 0x4e | DAT_000411f5 & 0xb1;
    DAT_00041236 = DAT_000411f6 ^ 0x8b;
    DAT_00041237 = DAT_000411f7 ^ 0x72;
    DAT_00041238 = (DAT_000411f8 ^ 0xff) & 0xb8 | DAT_000411f8 & 0x47;
    DAT_00041239 = DAT_000411f9 ^ 0xdd;
    DAT_0004123a = DAT_000411fa ^ 0x69;
    DAT_0004123b = (~DAT_000411fb | 0x70) & (DAT_000411fb | 0x8f);
    DAT_0004123c = ~((DAT_000411fc | 0x19) & (DAT_000411fc ^ 0xff | 0xe6));
    DAT_0004123d = (~DAT_000411fd & 0xbf | DAT_000411fd & 0x40) ^ 4;
    DAT_0004123e = (DAT_000411fe ^ 0xff) & 0x84 | DAT_000411fe & 0x7b;
    DAT_0004123f = DAT_000411ff + (DAT_000411ff & 7) * -2 + -0x79;
    DAT_00041240 = DAT_00041200 ^ 0xcd;
    DAT_00041241 = DAT_00041201 + (DAT_00041201 & 4) * -2 + -0x7c;
    DAT_00041242 = DAT_00041202 + (DAT_00041202 & 0x2b) * -2 + -0x55;
    DAT_00041243 = ~DAT_00041203 & 0xe7 | DAT_00041203 & 0x18;
    DAT_00041244 = DAT_00041204 ^ 3;
    DAT_00041270 = ~((DAT_00041250 ^ 0xff) & 0xf8 | DAT_00041250 & 7);
    DAT_00041271 = DAT_00041251 ^ 0x6c;
    DAT_00041272 = DAT_00041252 ^ 0x85;
    DAT_00041273 = ~((DAT_00041253 | 0xd1) & (DAT_00041253 ^ 0xff | 0x2e));
    DAT_00041274 = DAT_00041254 ^ 0x84;
    DAT_00041275 = ~((DAT_00041255 | 0xa8) & (DAT_00041255 ^ 0xff | 0x57));
    DAT_00041276 = DAT_00041256 ^ 0x95;
    DAT_00041277 = (~DAT_00041257 | 0xc) & (DAT_00041257 | 0xf3);
    DAT_00041278 = DAT_00041258 ^ 0x11;
    DAT_00041279 = DAT_00041259 ^ 0x59;
    DAT_0004127a = DAT_0004125a + (DAT_0004125a & 0x14) * -2 + '\x14';
    DAT_0004127b = (DAT_0004125b ^ 0xff) & 0x6e | DAT_0004125b & 0x91;
    DAT_0004127c = DAT_0004125c ^ 0x50;
    uVar3 = DAT_000420b4 * DAT_000420b8;
    uVar3 = (uVar3 & 0xf21d9eb5) * ((uVar3 ^ 0xffffffff) & 0xde2614a) +
            (uVar3 | 0xde2614a) * (uVar3 & 0xde2614a);
    switch(0x32999181 < (uVar3 & (uVar3 ^ 0x8dfb2224)) + 0xb9a90474) {
    case true:
      goto switchD_0001ee10_caseD_1;
    }
    do {
      DAT_0004127d = DAT_0004125d ^ 0xde;
      DAT_0004127e = DAT_0004125e + (DAT_0004125e & 0x3e) * -2 + -0x42;
      DAT_0004127f = (~DAT_0004125f & 0x66 | DAT_0004125f & 0x99) ^ 9;
      DAT_00041280 = ((DAT_00041260 ^ 0xff) & 0x59 | DAT_00041260 & 0xa6) ^ 0xbc;
      DAT_00041281 = DAT_00041261 ^ 0xb0;
      DAT_000411a0 = DAT_00041170 + (DAT_00041170 & 0x54) * -2 + 'T';
      DAT_000411a1 = DAT_00041171 ^ 0x6c;
      DAT_000411a2 = DAT_00041172 ^ 0x93;
      DAT_000411a3 = DAT_00041173 + (DAT_00041173 & 0x3f) * -2 + '?';
      uVar3 = 0;
      if (DAT_000420c0 != 0) {
        uVar3 = DAT_000420bc / DAT_000420c0;
      }
      DAT_000411a4 = DAT_00041174 ^ 0x20;
      DAT_000411a5 = DAT_00041175 ^ 0x26;
      DAT_000411a6 = ~((DAT_00041176 | 0xb2) & (DAT_00041176 ^ 0xff | 0x4d));
      DAT_000411a7 = DAT_00041177 + (DAT_00041177 & 0x2e) * -2 + '.';
      DAT_000411a8 = DAT_00041178 ^ 8;
      DAT_000411a9 = ~(DAT_00041179 & 0xfb | (DAT_00041179 ^ 0xff) & 4);
      DAT_000411aa = DAT_0004117a + (DAT_0004117a & 0x50) * -2 + 'P';
      DAT_000411ab = DAT_0004117b ^ 0x5f;
      DAT_000411ac = DAT_0004117c ^ 0x98;
      DAT_000411ad = DAT_0004117d ^ 0x97;
      DAT_000411ae = DAT_0004117e + (DAT_0004117e & 0x72) * -2 + -0xe;
      DAT_000411af = DAT_0004117f ^ 0xcb;
      DAT_000411b0 = ~DAT_00041180 & 0x8f | DAT_00041180 & 0x70;
      DAT_000411b1 = DAT_00041181 + (DAT_00041181 & 0x58) * -2 + -0x28;
      DAT_000411b2 = ((DAT_00041182 ^ 0xff) & 0x9e | DAT_00041182 & 0x61) ^ 0xcb;
      DAT_000411b3 = ((DAT_00041183 ^ 0xff) & 0xd1 | DAT_00041183 & 0x2e) ^ 0xdc;
      DAT_000411b4 = ((DAT_00041184 ^ 0xff) & 2 | DAT_00041184 & 0xfd) ^ 0xe3;
      DAT_000411b5 = DAT_00041185 ^ 0xba;
      DAT_000411b6 = DAT_00041186 + (DAT_00041186 & 0x14) * -2 + '\x14';
      DAT_000411b7 = DAT_00041187 ^ 0xfa;
      DAT_000411b8 = DAT_00041188 ^ 0x5f;
      DAT_000411b9 = DAT_00041189 + (DAT_00041189 & 0x1f) * -2 + -0x61;
      DAT_000411ba = DAT_0004118a ^ 0x4f;
      DAT_000411bb = DAT_0004118b + (DAT_0004118b & 0x51) * -2 + -0x2f;
      DAT_000411bc = (DAT_0004118c ^ 0xff) & 0x51 | DAT_0004118c & 0xae;
      DAT_000411bd = (DAT_0004118d ^ 0xff) & 0x34 | DAT_0004118d & 0xcb;
      DAT_000411be = DAT_0004118e ^ 0x80;
      DAT_000411bf = ((DAT_0004118f ^ 0xff) & 0x8b | DAT_0004118f & 0x74) ^ 0x52;
      DAT_000411c0 = DAT_00041190 ^ 0xd8;
      DAT_000411c1 = ((DAT_00041191 ^ 0xff) & 0x10 | DAT_00041191 & 0xef) ^ 0x1a;
      DAT_000411c2 = DAT_00041192 + (DAT_00041192 & 10) * -2 + '\n';
      DAT_000411c3 = DAT_00041193 + (DAT_00041193 & 0xc) * -2 + '\f';
      DAT_000411c4 = DAT_00041194 ^ 0x16;
      DAT_000411c5 = DAT_00041195 ^ 0x53;
      DAT_000410c0 = ~((DAT_00041090 | 0x82) & (DAT_00041090 ^ 0xff | 0x7d));
      DAT_000410c1 = DAT_00041091 ^ 0xa6;
      DAT_000410c2 = (DAT_00041092 ^ 0xff) & 0x1c | DAT_00041092 & 0xe3;
      DAT_000410c3 = DAT_00041093 ^ 0xca;
      DAT_000410c4 = DAT_00041094 + (DAT_00041094 & 0xe) * -2 + '\x0e';
      DAT_000410c5 = (DAT_00041095 ^ 0xff) & 0x31 | DAT_00041095 & 0xce;
      DAT_000410c6 = DAT_00041096 + (DAT_00041096 & 5) * -2 + '\x05';
      DAT_000410c7 = DAT_00041097 ^ 0x84;
      DAT_000410c8 = ~((DAT_00041098 | 0x41) & (DAT_00041098 ^ 0xff | 0xbe));
      DAT_000410c9 = DAT_00041099 + (DAT_00041099 & 0x6d) * -2 + 'm';
      DAT_000410ca = (DAT_0004109a ^ 0xff) & 0x70 | DAT_0004109a & 0x8f;
      DAT_000410cb = ~((DAT_0004109b | 0x86) & (DAT_0004109b ^ 0xff | 0x79));
      DAT_000410cc = DAT_0004109c ^ 0x2c;
      DAT_000410cd = DAT_0004109d ^ 0x84;
      DAT_000410ce = ((DAT_0004109e ^ 0xff) & 0x48 | DAT_0004109e & 0xb7) ^ 0xd9;
      DAT_000410cf = DAT_0004109f + (DAT_0004109f & 0x76) * -2 + -10;
      DAT_000410d0 = DAT_000410a0 ^ 0x62;
      DAT_000410d1 = ~((DAT_000410a1 | 0xbd) & (DAT_000410a1 ^ 0xff | 0x42));
      DAT_000410d2 = (DAT_000410a2 ^ 0xff) & 0xb4 | DAT_000410a2 & 0x4b;
      DAT_000410d3 = (~DAT_000410a3 | 0xf0) & (DAT_000410a3 | 0xf);
      DAT_000410d4 = DAT_000410a4 ^ 0xea;
      DAT_000410d5 = DAT_000410a5 + (DAT_000410a5 & 0x69) * -2 + -0x17;
      DAT_000410d6 = DAT_000410a6 + (DAT_000410a6 & 0xfb) * -2 + -5;
      DAT_000410d7 = DAT_000410a7 ^ 0x7d;
      DAT_000410d8 = DAT_000410a8 ^ 0x3d;
      DAT_000410d9 = ~(DAT_000410a9 & 0x86 | (DAT_000410a9 ^ 0xff) & 0x79);
      DAT_000410da = DAT_000410aa ^ 0x1b;
      DAT_000410db = DAT_000410ab ^ 0x77;
      DAT_000410dc = (DAT_000410ac ^ 0xff) & 0x17 | DAT_000410ac & 0xe8;
      DAT_000410dd = DAT_000410ad + (DAT_000410ad & 0x34) * -2 + '4';
      DAT_000410de = (DAT_000410ae ^ 0xff) & 0x7c | DAT_000410ae & 0x83;
      DAT_000410df = DAT_000410af + (DAT_000410af & 0xe7) * -2 + -0x19;
      DAT_000410e0 = (DAT_000410b0 ^ 0xff) & 0x8a | DAT_000410b0 & 0x75;
      DAT_000410e1 = DAT_000410b1 ^ 0xfd;
      DAT_000410e2 = DAT_000410b2 ^ 0x76;
      DAT_000410e3 = DAT_000410b3 ^ 0x5f;
      DAT_000410e4 = DAT_000410b4 + (DAT_000410b4 & 0x5e) * -2 + '^';
      DAT_000410e5 = DAT_000410b5 ^ 0x9b;
      DAT_000410e6 = DAT_000410b6 ^ 0x43;
      switch((uVar3 & 0x13092a10 | 0x64929c1c) != 0x2c2de186) {
      case false:
switchD_0001ee10_caseD_1:
        break;
      case true:
        goto switchD_0002074c_caseD_1;
      }
    } while( true );
  }
  goto switchD_0001e414_caseD_0;
switchD_0002074c_caseD_1:
  uVar3 = 0;
  if (DAT_000420c8 != 0) {
    uVar3 = DAT_000420c4 / DAT_000420c8;
  }
  switch(0xd31e5092 < (uVar3 + (uVar3 & 0x299ff679) * -2 + 0xafbcfd6 & 0x4d5a892b)) {
  case true:
  }
switchD_0001f98c_caseD_0:
  uVar3 = ~(DAT_000420cc | DAT_000420d0 ^ 0xffffffff) * (DAT_000420cc & (DAT_000420d0 ^ 0xffffffff))
          + (DAT_000420cc | DAT_000420d0) * (DAT_000420cc & DAT_000420d0) + 0xec06f2a ^ 0x89784644;
  DAT_000410e7 = DAT_000410b7 ^ 6;
  DAT_000410e8 = ~((DAT_000410b8 | 0x91) & (DAT_000410b8 ^ 0xff | 0x6e));
  DAT_000410e9 = DAT_000410b9 + (DAT_000410b9 & 6) * -2 + '\x06';
  DAT_000410ea = DAT_000410ba ^ 0x62;
  DAT_000410eb = ~((DAT_000410bb | 0x21) & (DAT_000410bb ^ 0xff | 0xde));
  DAT_000410ec = ((DAT_000410bc ^ 0xff) & 0x7a | DAT_000410bc & 0x85) ^ 0x82;
  DAT_000410ed = ~DAT_000410bd & 0xbb | DAT_000410bd & 0x44;
  DAT_000410ee = ((DAT_000410be ^ 0xff) & 4 | DAT_000410be & 0xfb) ^ 0x93;
  DAT_00041082 = DAT_00041080 ^ 0xd7;
  DAT_00041083 = DAT_00041081 + (DAT_00041081 & 0xdf) * -2 + -0x21;
  switch(~(uVar3 | 0x1c507449) * (uVar3 & 0x1c507449) + (uVar3 | 0xe3af8bb6) * (uVar3 & 0xe3af8bb6)
         == 0x5764909e) {
  case true:
    goto switchD_0001f98c_caseD_0;
  }
switchD_0001e414_caseD_0:
  DAT_0004af80 = 1;
  switch(~((DAT_000420d4 | DAT_000420d8 ^ 0xffffffff) & (DAT_000420d8 | DAT_000420d4 ^ 0xffffffff))
         * 0x38bacee5 == 0x6d76b42a) {
  case true:
  }
  do {
    switch(0x532f5b66 <
           ~(~((DAT_000420e0 + DAT_000420dc + 0x21f8c3f7U) -
              (DAT_000420e0 + DAT_000420dc & 0x21f8c3f7U)) | 0x36fb18e5) + 0x2a796ebf) {
    case true:
      uVar1 = _sel_registerName(&DAT_00041270);
      uVar2 = _objc_msgSend(param_3,uVar1,&PTR____CFConstantStringClassReference_000413b0);
                    /* WARNING: Could not recover jumptable at 0x0001f738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_LAB_00048028)[uVar2 & 0xffffffff])();
      return;
    }
  } while( true );
}

