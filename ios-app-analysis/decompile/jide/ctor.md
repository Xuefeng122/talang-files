## evidence_id

ev_61b3c1e52b4e7ce942cbb2dd68d7c28ad23028d98ef536683881cb299d3db0e8

## evidence_format

2

## subject.identity

| Key          | Value                                                            |
|--------------|------------------------------------------------------------------|
| kind         | file                                                             |
| sha256       | 1f20d217dcb40a559439384a426d7fb27edfb9ca86136f5c9fa1a9a0153d8c1a |
| selection    | null                                                             |
| format       | mach-o                                                           |
| architecture | arm64                                                            |

## subject.name

JiDe_arm64.dylib

## subject.local_path

/home/talang/work/jide/JiDe_arm64.dylib

## provider

| Key     | Value  |
|---------|--------|
| id      | ghidra |
| name    | Ghidra |
| version | 12.2   |

## analysis_profile.provider

| Key     | Value  |
|---------|--------|
| id      | ghidra |
| name    | Ghidra |
| version | 12.2   |

## analysis_profile.parameters.target_kind

executable

## analysis_profile.parameters.target_format

mach-o

## analysis_profile.parameters.architecture

arm64

## analysis_profile.parameters.available_architectures

\["arm64"\]

## analysis_profile.parameters.import_mode

ephemeral-source-immutable

## analysis_profile.parameters.producer

| Key            | Value                                                            |
|----------------|------------------------------------------------------------------|
| rea_version    | 6.10.1                                                           |
| sources_sha256 | 2acc01df6e538ba5171b72dc8d8b1752a57b3dacd670979ea84a07661bd7ef1f |

## analysis_profile.parameters.annotation_policy

atomic-function-entry-metadata

## analysis_profile.parameters.loader_relocation_semantics

volatile-unapplied-relocation-destinations

## analysis_profile.parameters.no_return_repair

returning-imports-decoded-return

## analysis_profile.parameters.process_launch

inspected-jvm-launch-support

## analysis_profile.parameters.decompiler_jump_loads

true

## analysis_profile.parameters.loader

auto-from-header

## analysis_profile.parameters.language_id

auto-from-header

## analysis_profile.parameters.compiler_spec_id

auto-default

## analysis_profile.parameters.analyzer_preset

ghidra-default

## analysis_profile.parameters.function_coordinate_context

| Key            | Value                                                            |
|----------------|------------------------------------------------------------------|
| kind           | native-function-coordinate-context-v1                            |
| selected_image | null                                                             |
| mapping_sha256 | 55a7964dc0bcdf067484a281c658e6ca8457a49405e0ea9dbd080366ee4c3198 |

## analysis_profile.digest

00918456b074268cb425b84c5446081331ecd041b98130236b745a82ffcbafd6

## predicate_type

rea.analysis

## operation

procedure_pseudo_code

## parameters

| Key       | Value                  |
|-----------|------------------------|
| procedure | file-offset&#58;0x4000 |

## caller_input_path

JiDe_arm64.dylib

## raw_result.value

<br>void FUN_00004000(void)<br><br>\{<br>  (\*(code \*)PTR_FUN_00046ad0)<br>            (0x7c2ad684,0x68470f1e,0x84ff6501,0x822e0282,0x97f5c604,0xdda50eb,0x4fa6ce2,0x392cb0f);<br>  return;<br>\}<br><br>

## raw_result.limitations

\["Ghidra Listing reports a terminal call at 0x49c0 to 0x87b0 FUN_000087b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation."\]

## raw_result.selection

| Key               | Value  |
|-------------------|--------|
| file_offset       | 16384  |
| mapped_address    | 0x4000 |
| procedure_address | 0x4000 |

## normalized_result

<br>void FUN_00004000(void)<br><br>\{<br>  (\*(code \*)PTR_FUN_00046ad0)<br>            (0x7c2ad684,0x68470f1e,0x84ff6501,0x822e0282,0x97f5c604,0xdda50eb,0x4fa6ce2,0x392cb0f);<br>  return;<br>\}<br><br>

## confidence

observed

## authority

shipped-artifact

## environment

null

## limitations

\["The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.","Ghidra Program checkpoint mode is disabled&#58; closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).","Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.","Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use &lt;percent-encoded-space&gt;&#58;0x&lt;hex&gt;.","Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.","External functions and functions without an analyzable body return null; other decompiler failures remain explicit.","Ghidra Listing reports a terminal call at 0x49c0 to 0x87b0 FUN_000087b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.","Known provider defect ghidra-9996 (jump-table-flow-references-omitted)&#58; Ghidra 12.2 can omit jump-table flow references and emit incorrect decompiler output for clang -O0 x86-64 switches whose case labels start above zero. Upstream issue https&#58;//github.com/NationalSecurityAgency/ghidra/issues/9996 is closed by c93917a622211349998f641de54cfdbe0e0e5bee, milestone 12.2.1, which is not yet released. This limitation is recorded for parsed 12.2 releases whose patch is below 12.2.1, including a zero patch and a suffix, and clears on 12.2.1. REA's verified switch lane compiles with -O2 and does not cover this shape.","Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated)&#58; Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https&#58;//github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it."\]

## relationship_coverage

null

## locations

| kind        | offset | address |
|-------------|--------|---------|
| file-offset | 16384  |         |
| address     |        | 0x4000  |
| address     |        | 0x4000  |

## evidence_links

\[\]
