/*
 * func-name: _ZN12Stats_window5checkEf
 * func-address: 0x28e84c
 * export-type: disassembly-fallback
 * callers: none
 * callees: 0x51034, 0x512bc, 0x51700, 0x51760, 0x519e8, 0x76c44, 0x76c70, 0xa5254, 0xb28d4, 0xc5828, 0x127690, 0x12e258, 0x12e458, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x20ea7c, 0x2139e0, 0x2489a4, 0x28f9e8, 0x2900d0, 0x34e5e0
 * fallback-reason: decompile returned None
 */

28E84C: PUSH            {R4-R11,LR}
28E850: SUB             SP, SP, #0x254
28E854: SUB             SP, SP, #0x21800
28E858: SUB             SP, SP, #0x100000
28E85C: MOV             R4, R0
28E860: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28E874)
28E864: LDR             R1, =(__stack_chk_guard_ptr - 0x3D7128)
28E868: ADD             R5, SP, #0x121A78+var_1A78
28E86C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28E870: ADD             R6, R5, #0xE40
28E874: LDR             R0, [R1,R0]; __stack_chk_guard
28E878: MOV             R1, #0x13
28E87C: LDR             R0, [R0]
28E880: STR             R0, [R6,#0xC0C]
28E884: ADD             R0, R4, #0x140
28E888: BL              _ZN28rglWidget_gamepad_controller6updateE12Game_windows; rglWidget_gamepad_controller::update(Game_windows)
28E88C: MOV             R9, R4
28E890: LDR             R0, [R9,#0x1CC]!
28E894: CMP             R0, #0
28E898: BEQ             loc_28EA74
28E89C: MOV             R10, R4
28E8A0: LDR             R0, [R10,#0x1D0]!
28E8A4: CMP             R0, #0
28E8A8: BEQ             loc_28EBB8
28E8AC: LDR             R0, [R4,#0x1C0]
28E8B0: LDR             R1, [R0]
28E8B4: LDR             R2, [R1,#0x5C]
28E8B8: MOV             R1, #0x10000
28E8BC: BLX             R2
28E8C0: CMP             R0, #1
28E8C4: BNE             loc_28EE04
28E8C8: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28E8D8)
28E8CC: LDR             R1, =(rgl_full_mode_activated_ptr - 0x3D7128)
28E8D0: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28E8D4: LDR             R0, [R1,R0]; rgl_full_mode_activated
28E8D8: LDR             R0, [R0]
28E8DC: CMP             R0, #0
28E8E0: BEQ             loc_28F508
28E8E4: ADD             R6, SP, #0x121A78+var_100678
28E8E8: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28E8FC)
28E8EC: ADD             R6, R6, #0x100000
28E8F0: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28E8F4: ADD             R5, PC, R0; _GLOBAL_OFFSET_TABLE_
28E8F8: ADD             R4, R6, #0x148
28E8FC: ADD             R2, R1, R5; "" ; char *
28E900: MOV             R1, #0x104; unsigned int
28E904: MOV             R0, R4; char *
28E908: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28E90C: LDR             R0, =(cur_game_ptr - 0x3D7128)
28E910: MOV             R2, #0x140D4
28E918: LDR             R0, [R0,R5]; cur_game
28E91C: LDR             R1, [R0]
28E920: LDR             R0, [R1,#0x6DC]
28E924: LDR             R1, [R1,R2]
28E928: MOVW            R2, #0xFC8
28E92C: MLA             R0, R0, R2, R1; this
28E930: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28E934: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28E938: LDR             R1, =(aSSTxt - 0x3D7128); "%s/%s.txt"
28E93C: ADD             R6, SP, #0x121A78+var_100A78
28E940: ADD             R6, R6, #0x100000
28E944: STR             R0, [SP,#0x121A78+var_121A78]
28E948: ADD             R2, R1, R5; "%s/%s.txt"
28E94C: ADD             R5, R6, #0x44 ; 'D'
28E950: MOV             R1, #0x200; unsigned int
28E954: MOV             R3, R4
28E958: MOV             R0, R5; char *
28E95C: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28E960: ADD             R4, SP, #0x121A78+var_100678
28E964: MOV             R0, R5; file
28E968: ADD             R4, R4, #0x100000
28E96C: ADD             R1, R4, #0x348; buf
28E970: BL              stat
28E974: CMN             R0, #1
28E978: BNE             loc_28F190
28E97C: BL              __errno
28E980: LDR             R0, [R0]
28E984: CMP             R0, #2
28E988: BNE             loc_28F190
28E98C: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28E9A0)
28E990: ADD             R5, SP, #0x121A78+var_121678
28E994: LDR             R1, =(game_screen_ptr - 0x3D7128)
28E998: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28E99C: LDR             R2, =(asc_3ADC6F+2 - 0x3D7128); ""
28E9A0: LDR             R0, [R1,R6]; game_screen
28E9A4: ADD             R1, R2, R6; "" ; s
28E9A8: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28E9AC: MOV             R0, R5; this
28E9B0: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28E9B4: LDR             R0, =(aUiUnableToFind - 0x3D7128); "ui_unable_to_find_character_import_file"
28E9B8: ADD             R4, SP, #0x121A78+var_121708
28E9BC: ADD             R1, R0, R6; "ui_unable_to_find_character_import_file"
28E9C0: MOV             R0, R4; this
28E9C4: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28E9C8: LDR             R0, =(language_manager_ptr - 0x3D7128)
28E9CC: MOV             R1, R4; rglString *
28E9D0: LDR             R6, [R0,R6]; language_manager
28E9D4: MOV             R0, R6; this
28E9D8: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28E9DC: ADD             R4, R7, #0x328
28E9E0: MOV             R8, R0
28E9E4: MOV             R1, R5
28E9E8: MOV             R0, R4
28E9EC: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28E9F0: ADD             R5, R7, #0x1C
28E9F4: MOV             R1, R8
28E9F8: MOV             R0, R5
28E9FC: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28EA00: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28EA08: LDRB            R0, [R6,R0]; byte_44F2C0
28EA0C: CMP             R0, #0
28EA10: BEQ             loc_28EA3C
28EA14: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EA24)
28EA18: LDR             R1, =(basic_game_ptr - 0x3D7128)
28EA1C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28EA20: LDR             R6, [R1,R0]; basic_game
28EA24: MOV             R1, R4
28EA28: MOV             R0, R6
28EA2C: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28EA30: MOV             R0, R6
28EA34: MOV             R1, R5
28EA38: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28EA3C: MOV             R0, #0
28EA40: STR             R0, [R7,#0x1E8]
28EA44: STR             R0, [R7,#0x1EC]
28EA48: STR             R0, [R7,#0x1F8]
28EA4C: STR             R0, [R7,#0x31C]
28EA50: STR             R0, [R7,#4]
28EA54: ADD             R0, SP, #0x121A78+var_121708; this
28EA58: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28EA5C: ADD             R0, SP, #0x121A78+var_121678; this
28EA60: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28EA64: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EA74)
28EA68: LDR             R1, =(game_screen_ptr - 0x3D7128)
28EA6C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28EA70: B               loc_28F5EC
28EA74: ADD             R5, SP, #0x121A78+var_100678
28EA78: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EA8C)
28EA7C: ADD             R5, R5, #0x100000
28EA80: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28EA84: ADD             R7, PC, R0; _GLOBAL_OFFSET_TABLE_
28EA88: ADD             R4, R5, #0x148
28EA8C: ADD             R2, R1, R7; "" ; char *
28EA90: MOV             R1, #0x104; unsigned int
28EA94: MOV             R0, R4; char *
28EA98: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EA9C: LDR             R0, =(cur_game_ptr - 0x3D7128)
28EAA0: MOV             R11, #0x140D4
28EAA8: MOVW            R2, #0xFC8
28EAAC: LDR             R0, [R0,R7]; cur_game
28EAB0: LDR             R1, [R0]
28EAB4: LDR             R0, [R1,#0x6DC]
28EAB8: LDR             R1, [R1,R11]
28EABC: MLA             R0, R0, R2, R1; this
28EAC0: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28EAC4: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28EAC8: ADD             R8, SP, #0x121A78+var_100678
28EACC: LDR             R1, =(aSSTxt - 0x3D7128); "%s/%s.txt"
28EAD0: ADD             R8, R8, #0x100000
28EAD4: STR             R0, [SP,#0x121A78+var_121A78]
28EAD8: ADD             R10, R8, #0x348
28EADC: ADD             R2, R1, R7; "%s/%s.txt"
28EAE0: MOV             R1, #0x200; unsigned int
28EAE4: MOV             R3, R4
28EAE8: MOV             R0, R10; char *
28EAEC: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EAF0: LDR             R0, =(_ZTV12rglIO_Stream_ptr - 0x3D7128)
28EAF4: ADD             R8, SP, #0x121A78+var_100E78
28EAF8: ADD             R8, R8, #0x100000
28EAFC: MOV             R1, #0xFFFFFFFF
28EB00: ADD             R4, R8, #0x108
28EB04: LDR             R0, [R0,R7]; _ZTV12rglIO_Stream_ptr
28EB08: STR             R1, [R9]
28EB0C: ORR             R9, R4, #4
28EB10: ADD             R0, R0, #8
28EB14: STR             R0, [R6,#-0x138]
28EB18: MOV             R0, R9; this
28EB1C: BL              _ZN9rglStringC2Ev; rglString::rglString(void)
28EB20: ADD             R0, R4, #0xA4; this
28EB24: STR             R0, [SP,#0x121A78+var_121A70]
28EB28: BL              _ZN9rglStringC2Ev; rglString::rglString(void)
28EB2C: LDR             R0, =(_ZTV26rglOutput_text_file_stream_ptr - 0x3D7128)
28EB30: ADD             LR, SP, #0x121A78+var_100278
28EB34: ADD             LR, LR, #0x100000
28EB38: MOV             R5, #0
28EB3C: ADD             R4, LR, #0x14C
28EB40: MOV             R8, #1
28EB44: LDR             R0, [R0,R7]; _ZTV26rglOutput_text_file_stream_ptr
28EB48: STRB            R5, [R6,#-0xA0]
28EB4C: ADD             R0, R0, #8
28EB50: STR             R5, [R6,#-0x9C]
28EB54: STRB            R8, [R6]
28EB58: MOV             R1, R4; resolved
28EB5C: STRB            R5, [R6,#1]
28EB60: STR             R5, [R6,#-0xA4]
28EB64: STRB            R5, [R6,#-0x98]
28EB68: STRB            R5, [R6,#2]
28EB6C: STR             R0, [R6,#-0x138]
28EB70: MOV             R0, R10; name
28EB74: BL              realpath
28EB78: MOV             R0, R4; src
28EB7C: MOVW            R1, #0x1FF; unsigned __int16
28EB80: BL              _Z15recursive_mkdirPKct; recursive_mkdir(char const*,ushort)
28EB84: MOV             R0, R9; int
28EB88: MOV             R1, R10; s
28EB8C: BL              _ZN9rglStringaSEPKc; rglString::operator=(char const*)
28EB90: LDR             R0, =(aCharBSkillLeve_0+0x14 - 0x3D7128); "w"
28EB94: ADD             R1, R0, R7; "w"
28EB98: MOV             R0, R10
28EB9C: BL              Curl_ssl_config_matches
28EBA0: STR             R0, [R6,#-4]
28EBA4: CMP             R0, #0
28EBA8: BEQ             loc_28EED4
28EBAC: STRB            R5, [R6]
28EBB0: STRB            R8, [R6,#1]
28EBB4: B               loc_28EED8
28EBB8: ADD             R6, SP, #0x121A78+var_100678
28EBBC: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EBD0)
28EBC0: ADD             R6, R6, #0x100000
28EBC4: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28EBC8: ADD             R5, PC, R0; _GLOBAL_OFFSET_TABLE_
28EBCC: ADD             R4, R6, #0x148
28EBD0: ADD             R2, R1, R5; "" ; char *
28EBD4: MOV             R1, #0x104; unsigned int
28EBD8: MOV             R0, R4; char *
28EBDC: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EBE0: LDR             R0, =(cur_game_ptr - 0x3D7128)
28EBE4: MOV             R11, #0x140D4
28EBEC: MOVW            R2, #0xFC8
28EBF0: LDR             R0, [R0,R5]; cur_game
28EBF4: LDR             R1, [R0]
28EBF8: LDR             R0, [R1,#0x6DC]
28EBFC: LDR             R1, [R1,R11]
28EC00: MLA             R0, R0, R2, R1; this
28EC04: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28EC08: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28EC0C: LDR             R1, =(aSSTxt - 0x3D7128); "%s/%s.txt"
28EC10: ADD             R6, SP, #0x121A78+var_100A78
28EC14: ADD             R6, R6, #0x100000
28EC18: STR             R0, [SP,#0x121A78+var_121A78]
28EC1C: ADD             R2, R1, R5; "%s/%s.txt"
28EC20: ADD             R0, R6, #0x348; char *
28EC24: MOV             R1, #0x200; unsigned int
28EC28: MOV             R3, R4
28EC2C: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EC30: ADD             R4, SP, #0x121A78+var_120F28
28EC34: MOV             R0, #0xFFFFFFFF
28EC38: ADD             R5, R4, #0x120000
28EC3C: STR             R0, [R10]
28EC40: MOV             R0, R4; this
28EC44: BL              _ZN9rglStringC2Ev; rglString::rglString(void)
28EC48: ADD             R0, R4, #0x90; this
28EC4C: BL              _ZN9rglStringC2Ev; rglString::rglString(void)
28EC50: ADD             R4, R4, #0x120
28EC54: CMP             R4, R5
28EC58: BNE             loc_28EC40
28EC5C: LDR             R1, =(_GLOBAL_OFFSET_TABLE_ - 0x28EC74)
28EC60: ADD             R4, SP, #0x121A78+var_100A78
28EC64: LDR             R0, =(aTextBoxBorderR+0x10 - 0x3D7128); "r"
28EC68: ADD             R4, R4, #0x100000
28EC6C: ADD             R1, PC, R1; _GLOBAL_OFFSET_TABLE_
28EC70: ADD             R9, SP, #0x121A78+var_120F28
28EC74: ADD             R1, R0, R1; "r"
28EC78: ADD             R0, R4, #0x348
28EC7C: MOV             R2, #0x120000
28EC80: MOV             R3, #0
28EC84: STR             R3, [R9,R2]
28EC88: BL              Curl_ssl_config_matches
28EC8C: MOV             R5, R0
28EC90: CMP             R5, #0
28EC94: BEQ             loc_28F2F8
28EC98: ADD             R4, SP, #0x121A78+var_120F28
28EC9C: MOV             R1, R5
28ECA0: MOV             R0, R4
28ECA4: BL              _ZN11rglIni_file4readEP7__sFILE; rglIni_file::read(__sFILE *)
28ECA8: MOV             R0, R5; stream
28ECAC: BL              fclose
28ECB0: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28ECC0)
28ECB4: LDR             R1, =(cur_game_ptr - 0x3D7128)
28ECB8: ADD             R5, PC, R0; _GLOBAL_OFFSET_TABLE_
28ECBC: LDR             R6, [R1,R5]; cur_game
28ECC0: MOV             R1, R4; rglIni_file *
28ECC4: LDR             R0, [R6]; this
28ECC8: BL              _ZN4Game16import_characterER11rglIni_file; Game::import_character(rglIni_file &)
28ECCC: LDR             R0, =(aUiCharacterPla - 0x3D7128); "ui_character_playername_imported_succes"...
28ECD0: ADD             R4, SP, #0x121A78+var_120FB8
28ECD4: ADD             R1, R0, R5; "ui_character_playername_imported_succes"...
28ECD8: MOV             R0, R4; this
28ECDC: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28ECE0: LDR             R0, =(language_manager_ptr - 0x3D7128)
28ECE4: MOV             R1, R4; rglString *
28ECE8: LDR             R8, [R0,R5]; language_manager
28ECEC: MOV             R0, R8; this
28ECF0: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28ECF4: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28ECF8: LDR             R1, [R6]
28ECFC: MOV             R7, R0
28ED00: MOVW            R2, #0xFC8
28ED04: LDR             R0, [R1,#0x6DC]
28ED08: LDR             R1, [R1,R11]
28ED0C: MLA             R0, R0, R2, R1; this
28ED10: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28ED14: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28ED18: ADD             R11, SP, #0x121A78+var_100678
28ED1C: MOV             R3, R0
28ED20: ADD             R11, R11, #0x100000
28ED24: MOV             R1, #0x200; unsigned int
28ED28: ADD             R10, R11, #0x348
28ED2C: MOV             R2, R7; char *
28ED30: MOV             R0, R10; char *
28ED34: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28ED38: MOV             R0, R4; this
28ED3C: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28ED40: LDR             R0, =(game_screen_ptr - 0x3D7128)
28ED44: ADD             R6, SP, #0x121A78+var_121048
28ED48: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28ED4C: LDR             R0, [R0,R5]; game_screen
28ED50: ADD             R1, R1, R5; "" ; s
28ED54: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28ED58: MOV             R0, R6; this
28ED5C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28ED60: ADD             R4, SP, #0x121A78+var_1210D8
28ED64: MOV             R1, R10; s
28ED68: MOV             R0, R4; this
28ED6C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28ED70: ADD             R5, R7, #0x328
28ED74: MOV             R1, R6
28ED78: MOV             R0, R5
28ED7C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28ED80: ADD             R6, R7, #0x1C
28ED84: MOV             R1, R4
28ED88: MOV             R0, R6
28ED8C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28ED90: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28ED98: LDRB            R0, [R8,R0]; byte_44F2C0
28ED9C: CMP             R0, #0
28EDA0: BEQ             loc_28EDCC
28EDA4: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EDB4)
28EDA8: LDR             R1, =(basic_game_ptr - 0x3D7128)
28EDAC: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28EDB0: LDR             R4, [R1,R0]; basic_game
28EDB4: MOV             R1, R5
28EDB8: MOV             R0, R4
28EDBC: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28EDC0: MOV             R0, R4
28EDC4: MOV             R1, R6
28EDC8: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28EDCC: MOV             R0, #0
28EDD0: STR             R0, [R7,#0x1E8]
28EDD4: STR             R0, [R7,#0x1EC]
28EDD8: STR             R0, [R7,#0x1F8]
28EDDC: STR             R0, [R7,#0x31C]
28EDE0: STR             R0, [R7,#4]
28EDE4: ADD             R0, SP, #0x121A78+var_1210D8; this
28EDE8: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28EDEC: ADD             R0, SP, #0x121A78+var_121048; this
28EDF0: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28EDF4: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EE04)
28EDF8: LDR             R1, =(game_screen_ptr - 0x3D7128)
28EDFC: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28EE00: B               loc_28F898
28EE04: LDR             R0, [R4,#0x1C4]
28EE08: LDR             R1, [R0]
28EE0C: LDR             R2, [R1,#0x5C]
28EE10: MOV             R1, #0x10000
28EE14: BLX             R2
28EE18: CMP             R0, #1
28EE1C: BNE             loc_28F134
28EE20: ADD             R6, SP, #0x121A78+var_100678
28EE24: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EE38)
28EE28: ADD             R6, R6, #0x100000
28EE2C: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28EE30: ADD             R5, PC, R0; _GLOBAL_OFFSET_TABLE_
28EE34: ADD             R4, R6, #0x148
28EE38: ADD             R2, R1, R5; "" ; char *
28EE3C: MOV             R1, #0x104; unsigned int
28EE40: MOV             R0, R4; char *
28EE44: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EE48: LDR             R0, =(cur_game_ptr - 0x3D7128)
28EE4C: MOV             R8, #0x140D4
28EE54: MOVW            R10, #0xFC8
28EE58: LDR             R0, [R0,R5]; cur_game
28EE5C: LDR             R1, [R0]
28EE60: LDR             R0, [R1,#0x6DC]
28EE64: LDR             R1, [R1,R8]
28EE68: MLA             R0, R0, R10, R1; this
28EE6C: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28EE70: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28EE74: LDR             R1, =(aSSTxt - 0x3D7128); "%s/%s.txt"
28EE78: ADD             R6, SP, #0x121A78+var_100E78
28EE7C: ADD             R6, R6, #0x100000
28EE80: STR             R0, [SP,#0x121A78+var_121A78]
28EE84: ADD             R2, R1, R5; "%s/%s.txt"
28EE88: ADD             R5, R6, #0x244
28EE8C: MOV             R1, #0x200; unsigned int
28EE90: MOV             R3, R4
28EE94: MOV             R0, R5; char *
28EE98: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EE9C: ADD             R4, SP, #0x121A78+var_100678
28EEA0: MOV             R0, R5; file
28EEA4: ADD             R4, R4, #0x100000
28EEA8: ADD             R1, R4, #0x348; buf
28EEAC: BL              stat
28EEB0: CMN             R0, #1
28EEB4: BNE             loc_28F5FC
28EEB8: BL              __errno
28EEBC: LDR             R0, [R0]
28EEC0: CMP             R0, #2
28EEC4: BNE             loc_28F5FC
28EEC8: MOV             R0, #0
28EECC: STR             R0, [R9]
28EED0: B               loc_28F8C4
28EED4: STRB            R8, [R6]
28EED8: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EEF0)
28EEDC: ADD             R4, SP, #0x121A78+var_100E78
28EEE0: LDR             R1, =(cur_game_ptr - 0x3D7128)
28EEE4: ADD             R4, R4, #0x100000
28EEE8: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28EEEC: LDR             R0, [R1,R0]; cur_game
28EEF0: ADD             R1, R4, #0x108; rglIO_Stream *
28EEF4: LDR             R0, [R0]; this
28EEF8: BL              _ZN4Game29export_character_data_to_fileER12rglIO_Stream; Game::export_character_data_to_file(rglIO_Stream &)
28EEFC: LDRB            R0, [R6,#1]
28EF00: CMP             R0, #0
28EF04: BEQ             loc_28EF40
28EF08: LDR             R0, [R6,#-0x138]
28EF0C: ADD             R4, SP, #0x121A78+var_100E78
28EF10: ADD             R4, R4, #0x100000
28EF14: LDR             R1, [R0,#0x68]
28EF18: ADD             R0, R4, #0x108
28EF1C: BLX             R1
28EF20: CMP             R0, #0
28EF24: BNE             loc_28EF30
28EF28: LDR             R0, [R6,#-4]; stream
28EF2C: BL              fclose
28EF30: MOV             R0, #1
28EF34: STRB            R0, [R6]
28EF38: MOV             R0, #0
28EF3C: STRB            R0, [R6,#1]
28EF40: ADD             R5, SP, #0x121A78+var_100E78
28EF44: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28EF5C)
28EF48: ADD             R5, R5, #0x100000
28EF4C: LDR             R1, =(aUiCharacterPla_0 - 0x3D7128); "ui_character_playername_exported_succes"...
28EF50: MOV             R8, R6
28EF54: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28EF58: ADD             R7, R5, #0x78 ; 'x'
28EF5C: ADD             R1, R1, R6; "ui_character_playername_exported_succes"...
28EF60: MOV             R0, R7; this
28EF64: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28EF68: LDR             R0, =(language_manager_ptr - 0x3D7128)
28EF6C: MOV             R1, R7; rglString *
28EF70: LDR             R10, [R0,R6]; language_manager
28EF74: MOV             R0, R10; this
28EF78: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28EF7C: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28EF80: MOV             R4, R0
28EF84: LDR             R0, =(cur_game_ptr - 0x3D7128)
28EF88: MOVW            R2, #0xFC8
28EF8C: LDR             R0, [R0,R6]; cur_game
28EF90: LDR             R1, [R0]
28EF94: LDR             R0, [R1,#0x6DC]
28EF98: LDR             R1, [R1,R11]
28EF9C: MLA             R0, R0, R2, R1; this
28EFA0: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28EFA4: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28EFA8: ADD             R11, SP, #0x121A78+var_100678
28EFAC: MOV             R3, R0
28EFB0: ADD             R11, R11, #0x100000
28EFB4: MOV             R1, #0x200; unsigned int
28EFB8: ADD             R5, R11, #0x148
28EFBC: MOV             R2, R4; char *
28EFC0: MOV             R0, R5; char *
28EFC4: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28EFC8: MOV             R0, R7; this
28EFCC: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28EFD0: LDR             R0, =(game_screen_ptr - 0x3D7128)
28EFD4: ADD             R7, SP, #0x121A78+var_101278
28EFD8: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28EFDC: ADD             R7, R7, #0x100000
28EFE0: ADD             R4, R7, #0x3E8
28EFE4: LDR             R0, [R0,R6]; game_screen
28EFE8: ADD             R1, R1, R6; "" ; s
28EFEC: LDR             R6, [R0,#(dword_7BAADC - 0x7BAAD8)]
28EFF0: MOV             R0, R4; this
28EFF4: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28EFF8: ADD             R7, SP, #0x121A78+var_101278
28EFFC: MOV             R1, R5; s
28F000: ADD             R7, R7, #0x100000
28F004: ADD             R11, R7, #0x358
28F008: MOV             R0, R11; this
28F00C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F010: ADD             R5, R6, #0x328
28F014: MOV             R1, R4
28F018: MOV             R0, R5
28F01C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F020: ADD             R7, R6, #0x1C
28F024: MOV             R1, R11
28F028: MOV             R0, R7
28F02C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F030: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28F038: LDRB            R0, [R10,R0]; byte_44F2C0
28F03C: CMP             R0, #0
28F040: BEQ             loc_28F06C
28F044: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F054)
28F048: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F04C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F050: LDR             R4, [R1,R0]; basic_game
28F054: MOV             R1, R5
28F058: MOV             R0, R4
28F05C: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F060: MOV             R0, R4
28F064: MOV             R1, R7
28F068: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F06C: ADD             R5, SP, #0x121A78+var_101278
28F070: MOV             R0, #0
28F074: ADD             R5, R5, #0x100000
28F078: STR             R0, [R6,#0x1E8]
28F07C: STR             R0, [R6,#0x1EC]
28F080: STR             R0, [R6,#0x1F8]
28F084: STR             R0, [R6,#0x31C]
28F088: STR             R0, [R6,#4]
28F08C: ADD             R0, R5, #0x358; this
28F090: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F094: ADD             R5, SP, #0x121A78+var_101278
28F098: ADD             R5, R5, #0x100000
28F09C: ADD             R0, R5, #0x3E8; this
28F0A0: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F0A4: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F0B4)
28F0A8: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F0AC: ADD             R4, PC, R0; _GLOBAL_OFFSET_TABLE_
28F0B0: LDR             R0, [R1,R4]; game_screen ; this
28F0B4: MOV             R1, #0; int
28F0B8: BL              _ZN11Game_screen18push_active_windowEi; Game_screen::push_active_window(int)
28F0BC: LDR             R0, =(_ZTV29rglIO_Output_text_file_stream_ptr - 0x3D7128)
28F0C0: LDR             R0, [R0,R4]; _ZTV29rglIO_Output_text_file_stream_ptr
28F0C4: ADD             R0, R0, #8
28F0C8: STR             R0, [R8,#-0x138]
28F0CC: LDRB            R0, [R8,#1]
28F0D0: CMP             R0, #0
28F0D4: BEQ             loc_28F108
28F0D8: ADD             R4, SP, #0x121A78+var_100E78
28F0DC: ADD             R4, R4, #0x100000
28F0E0: ADD             R0, R4, #0x108; this
28F0E4: BL              _ZN29rglIO_Output_text_file_stream5flushEv; rglIO_Output_text_file_stream::flush(void)
28F0E8: CMP             R0, #0
28F0EC: BNE             loc_28F0F8
28F0F0: LDR             R0, [R8,#-4]; stream
28F0F4: BL              fclose
28F0F8: MOV             R0, #1
28F0FC: STRB            R0, [R8]
28F100: MOV             R0, #0
28F104: STRB            R0, [R8,#1]
28F108: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F118)
28F10C: LDR             R1, =(_ZTV12rglIO_Stream_ptr - 0x3D7128)
28F110: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F114: LDR             R0, [R1,R0]; _ZTV12rglIO_Stream_ptr
28F118: ADD             R0, R0, #8
28F11C: STR             R0, [R8,#-0x138]
28F120: LDR             R0, [SP,#0x121A78+var_121A70]; this
28F124: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F128: MOV             R0, R9; this
28F12C: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F130: B               loc_28F8C4
28F134: LDR             R0, [R4,#0x1BC]
28F138: LDR             R1, [R0]
28F13C: LDR             R2, [R1,#0x5C]
28F140: MOV             R1, #0x10000
28F144: BLX             R2
28F148: CMP             R0, #0
28F14C: BNE             loc_28F178
28F150: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F160)
28F154: LDR             R1, =(rgl_keys_ptr - 0x3D7128)
28F158: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F15C: LDR             R0, [R1,R0]; rgl_keys
28F160: LDR             R1, [R0,#(dword_44FC2C - 0x44FAA8)]
28F164: CMP             R1, #0
28F168: BNE             loc_28F8C4
28F16C: LDR             R0, [R0,#(dword_45002C - 0x44FAA8)]
28F170: CMP             R0, #0
28F174: BEQ             loc_28F8C4
28F178: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F188)
28F17C: LDR             R2, =(game_screen_ptr - 0x3D7128)
28F180: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F184: LDR             R1, [R4,#0x18]
28F188: LDR             R0, [R2,R0]; game_screen
28F18C: B               loc_28F790
28F190: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F1A8)
28F194: ADD             R5, SP, #0x121A78+var_121438
28F198: LDR             R1, =(aUiAreYouSureYo - 0x3D7128); "ui_are_you_sure_you_want_to_import_the_"...
28F19C: MOV             R2, #0xFFFFFFFF
28F1A0: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F1A4: MOV             R0, R5; this
28F1A8: ADD             R1, R1, R6; "ui_are_you_sure_you_want_to_import_the_"...
28F1AC: STR             R2, [R10]
28F1B0: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F1B4: LDR             R0, =(language_manager_ptr - 0x3D7128)
28F1B8: MOV             R1, R5; rglString *
28F1BC: LDR             R4, [R0,R6]; language_manager
28F1C0: MOV             R0, R4; this
28F1C4: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F1C8: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F1CC: ADD             R11, SP, #0x121A78+var_100678
28F1D0: MOV             R2, R0; char *
28F1D4: ADD             R11, R11, #0x100000
28F1D8: MOV             R1, #0x200; unsigned int
28F1DC: ADD             R9, R11, #0x348
28F1E0: MOV             R0, R9; char *
28F1E4: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28F1E8: MOV             R0, R5; this
28F1EC: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F1F0: LDR             R0, =(game_screen_ptr - 0x3D7128)
28F1F4: ADD             R8, SP, #0x121A78+var_1214C8
28F1F8: MOV             R1, R9; s
28F1FC: LDR             R0, [R0,R6]; game_screen
28F200: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28F204: MOV             R0, R8; this
28F208: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F20C: LDR             R0, =(aUiYes - 0x3D7128); "ui_yes"
28F210: ADD             R5, SP, #0x121A78+var_121558
28F214: ADD             R1, R0, R6; "ui_yes"
28F218: MOV             R0, R5; this
28F21C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F220: MOV             R0, R4; this
28F224: MOV             R1, R5; rglString *
28F228: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F22C: MOV             R9, R0
28F230: LDR             R0, =(aUiNo - 0x3D7128); "ui_no"
28F234: ADD             R1, R0, R6; "ui_no"
28F238: ADD             R6, SP, #0x121A78+var_1215E8
28F23C: MOV             R0, R6; this
28F240: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F244: MOV             R0, R4; this
28F248: MOV             R1, R6; rglString *
28F24C: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F250: MOV             R5, R0
28F254: ADD             R0, R7, #0x328; this
28F258: BL              _ZN9rglString5clearEv; rglString::clear(void)
28F25C: ADD             R6, R7, #0x1C
28F260: MOV             R1, R8
28F264: MOV             R0, R6
28F268: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F26C: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28F274: LDRB            R0, [R4,R0]; byte_44F2C0
28F278: CMP             R0, #0
28F27C: BEQ             loc_28F298
28F280: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F290)
28F284: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F288: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F28C: LDR             R0, [R1,R0]; basic_game
28F290: MOV             R1, R6
28F294: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F298: ADD             R0, R7, #0x3B8
28F29C: MOV             R1, R9
28F2A0: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F2A4: MOVW            R0, #0x448
28F2A8: MOV             R1, R5
28F2AC: ADD             R0, R7, R0
28F2B0: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F2B4: MOV             R0, #0
28F2B8: STR             R10, [R7,#0x1E8]
28F2BC: STR             R0, [R7,#0x1EC]
28F2C0: STR             R0, [R7,#0x1F8]
28F2C4: STR             R0, [R7,#0x31C]
28F2C8: MOV             R0, #1
28F2CC: STR             R0, [R7,#4]
28F2D0: ADD             R0, SP, #0x121A78+var_1215E8; this
28F2D4: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F2D8: ADD             R0, SP, #0x121A78+var_121558; this
28F2DC: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F2E0: ADD             R0, SP, #0x121A78+var_1214C8; this
28F2E4: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F2E8: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F2F8)
28F2EC: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F2F0: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F2F4: B               loc_28F788
28F2F8: ADD             R7, SP, #0x121A78+var_100A78
28F2FC: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F310)
28F300: ADD             R7, R7, #0x100000
28F304: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28F308: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F30C: ADD             R4, R7, #0x244
28F310: ADD             R2, R1, R6; "" ; char *
28F314: MOV             R1, #0x104; unsigned int
28F318: MOV             R0, R4; char *
28F31C: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28F320: LDR             R0, =(cur_game_ptr - 0x3D7128)
28F324: MOVW            R10, #0xFC8
28F328: LDR             R0, [R0,R6]; cur_game
28F32C: LDR             R1, [R0]
28F330: LDR             R0, [R1,#0x6DC]
28F334: LDR             R1, [R1,R11]
28F338: MLA             R0, R0, R10, R1; this
28F33C: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28F340: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F344: ADD             R7, SP, #0x121A78+var_100A78
28F348: LDR             R1, =(aSSTxt - 0x3D7128); "%s/%s.txt"
28F34C: ADD             R7, R7, #0x100000
28F350: STR             R0, [SP,#0x121A78+var_121A78]
28F354: ADD             R5, R7, #0x348
28F358: ADD             R2, R1, R6; "%s/%s.txt"
28F35C: MOV             R1, #0x200; unsigned int
28F360: MOV             R3, R4
28F364: MOV             R0, R5; char *
28F368: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28F36C: LDR             R0, =(aTextBoxBorderR+0x10 - 0x3D7128); "r"
28F370: ADD             R1, R0, R6; "r"
28F374: MOV             R0, R5
28F378: BL              Curl_ssl_config_matches
28F37C: MOV             R5, R0
28F380: CMP             R5, #0
28F384: BEQ             loc_28F7B0
28F388: ADD             R4, SP, #0x121A78+var_120F28
28F38C: MOV             R1, R5
28F390: MOV             R0, R4
28F394: BL              _ZN11rglIni_file4readEP7__sFILE; rglIni_file::read(__sFILE *)
28F398: MOV             R0, R5; stream
28F39C: BL              fclose
28F3A0: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F3B4)
28F3A4: MOV             R9, R11
28F3A8: LDR             R1, =(cur_game_ptr - 0x3D7128)
28F3AC: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F3B0: LDR             R11, [R1,R6]; cur_game
28F3B4: MOV             R1, R4; rglIni_file *
28F3B8: LDR             R0, [R11]; this
28F3BC: BL              _ZN4Game16import_characterER11rglIni_file; Game::import_character(rglIni_file &)
28F3C0: LDR             R0, =(aUiCharacterPla - 0x3D7128); "ui_character_playername_imported_succes"...
28F3C4: ADD             R5, SP, #0x121A78+var_121168
28F3C8: ADD             R1, R0, R6; "ui_character_playername_imported_succes"...
28F3CC: MOV             R0, R5; this
28F3D0: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F3D4: LDR             R0, =(language_manager_ptr - 0x3D7128)
28F3D8: MOV             R1, R5; rglString *
28F3DC: LDR             R8, [R0,R6]; language_manager
28F3E0: MOV             R0, R8; this
28F3E4: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F3E8: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F3EC: MOV             R7, R0
28F3F0: LDR             R0, [R11]
28F3F4: LDR             R1, [R0,#0x6DC]
28F3F8: LDR             R0, [R0,R9]
28F3FC: MLA             R0, R1, R10, R0; this
28F400: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28F404: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F408: ADD             R9, SP, #0x121A78+var_100678
28F40C: MOV             R3, R0
28F410: ADD             R9, R9, #0x100000
28F414: MOV             R1, #0x200; unsigned int
28F418: ADD             R10, R9, #0x348
28F41C: MOV             R2, R7; char *
28F420: MOV             R0, R10; char *
28F424: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28F428: MOV             R0, R5; this
28F42C: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F430: LDR             R0, =(game_screen_ptr - 0x3D7128)
28F434: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28F438: LDR             R0, [R0,R6]; game_screen
28F43C: ADD             R1, R1, R6; "" ; s
28F440: ADD             R6, SP, #0x121A78+var_1211F8
28F444: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28F448: MOV             R0, R6; this
28F44C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F450: ADD             R4, SP, #0x121A78+var_121288
28F454: MOV             R1, R10; s
28F458: MOV             R0, R4; this
28F45C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F460: ADD             R5, R7, #0x328
28F464: MOV             R1, R6
28F468: MOV             R0, R5
28F46C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F470: ADD             R6, R7, #0x1C
28F474: MOV             R1, R4
28F478: MOV             R0, R6
28F47C: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F480: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28F488: LDRB            R0, [R8,R0]; byte_44F2C0
28F48C: CMP             R0, #0
28F490: BEQ             loc_28F4BC
28F494: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F4A4)
28F498: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F49C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F4A0: LDR             R4, [R1,R0]; basic_game
28F4A4: MOV             R1, R5
28F4A8: MOV             R0, R4
28F4AC: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F4B0: MOV             R0, R4
28F4B4: MOV             R1, R6
28F4B8: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F4BC: MOV             R0, #0
28F4C0: STR             R0, [R7,#0x1E8]
28F4C4: STR             R0, [R7,#0x1EC]
28F4C8: STR             R0, [R7,#0x1F8]
28F4CC: STR             R0, [R7,#0x31C]
28F4D0: STR             R0, [R7,#4]
28F4D4: ADD             R0, SP, #0x121A78+var_121288; this
28F4D8: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F4DC: ADD             R0, SP, #0x121A78+var_1211F8; this
28F4E0: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F4E4: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F4F4)
28F4E8: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F4EC: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F4F0: LDR             R0, [R1,R0]; game_screen ; this
28F4F4: MOV             R1, #0; int
28F4F8: BL              _ZN11Game_screen18push_active_windowEi; Game_screen::push_active_window(int)
28F4FC: MOV             R4, #0x120000
28F500: ADD             R9, SP, #0x121A78+var_120F28
28F504: B               loc_28F8A8
28F508: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F51C)
28F50C: ADD             R5, SP, #0x121A78+var_121798
28F510: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F514: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F518: LDR             R0, [R1,R6]; game_screen
28F51C: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28F520: ADD             R1, R1, R6; "" ; s
28F524: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28F528: MOV             R0, R5; this
28F52C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F530: LDR             R0, =(aUiMountAndBlad - 0x3D7128); "ui_mount_and_blade_is_running_in_trial_"...
28F534: ADD             R4, SP, #0x121A78+var_121828
28F538: ADD             R1, R0, R6; "ui_mount_and_blade_is_running_in_trial_"...
28F53C: MOV             R0, R4; this
28F540: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F544: LDR             R0, =(language_manager_ptr - 0x3D7128)
28F548: MOV             R1, R4; rglString *
28F54C: LDR             R6, [R0,R6]; language_manager
28F550: MOV             R0, R6; this
28F554: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F558: ADD             R4, R7, #0x328
28F55C: MOV             R8, R0
28F560: MOV             R1, R5
28F564: MOV             R0, R4
28F568: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F56C: ADD             R5, R7, #0x1C
28F570: MOV             R1, R8
28F574: MOV             R0, R5
28F578: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F57C: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28F584: LDRB            R0, [R6,R0]; byte_44F2C0
28F588: CMP             R0, #0
28F58C: BEQ             loc_28F5B8
28F590: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F5A0)
28F594: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F598: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F59C: LDR             R6, [R1,R0]; basic_game
28F5A0: MOV             R1, R4
28F5A4: MOV             R0, R6
28F5A8: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F5AC: MOV             R0, R6
28F5B0: MOV             R1, R5
28F5B4: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F5B8: MOV             R0, #0
28F5BC: STR             R0, [R7,#0x1E8]
28F5C0: STR             R0, [R7,#0x1EC]
28F5C4: STR             R0, [R7,#0x1F8]
28F5C8: STR             R0, [R7,#0x31C]
28F5CC: STR             R0, [R7,#4]
28F5D0: ADD             R0, SP, #0x121A78+var_121828; this
28F5D4: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F5D8: ADD             R0, SP, #0x121A78+var_121798; this
28F5DC: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F5E0: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F5F0)
28F5E4: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F5E8: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F5EC: LDR             R0, [R1,R0]; game_screen ; this
28F5F0: MOV             R1, #0; int
28F5F4: BL              _ZN11Game_screen18push_active_windowEi; Game_screen::push_active_window(int)
28F5F8: B               loc_28F8C4
28F5FC: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F614)
28F600: ADD             R11, SP, #0x121A78+var_1218B8
28F604: LDR             R1, =(aUiExportFileFo - 0x3D7128); "ui_export_file_for_character_playername"...
28F608: MOV             R2, #0xFFFFFFFF
28F60C: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F610: MOV             R0, R11; this
28F614: ADD             R1, R1, R6; "ui_export_file_for_character_playername"...
28F618: STR             R2, [R9]
28F61C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F620: LDR             R0, =(language_manager_ptr - 0x3D7128)
28F624: MOV             R1, R11; rglString *
28F628: LDR             R4, [R0,R6]; language_manager
28F62C: MOV             R0, R4; this
28F630: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F634: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F638: MOV             R7, R0
28F63C: LDR             R0, =(cur_game_ptr - 0x3D7128)
28F640: LDR             R0, [R0,R6]; cur_game
28F644: LDR             R0, [R0]
28F648: LDR             R1, [R0,#0x6DC]
28F64C: LDR             R0, [R0,R8]
28F650: MLA             R0, R1, R10, R0; this
28F654: BL              _ZNK5Troop8get_nameEv; Troop::get_name(void)
28F658: BL              _ZNK9rglString6char_pEv; rglString::char_p(void)
28F65C: ADD             R10, SP, #0x121A78+var_100678
28F660: MOV             R3, R0
28F664: ADD             R10, R10, #0x100000
28F668: MOV             R1, #0x200; unsigned int
28F66C: ADD             R5, R10, #0x348
28F670: MOV             R2, R7; char *
28F674: MOV             R0, R5; char *
28F678: BL              _Z12rgl_snprintfPcjPKcz; rgl_snprintf(char *,uint,char const*,...)
28F67C: MOV             R0, R11; this
28F680: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F684: LDR             R0, =(game_screen_ptr - 0x3D7128)
28F688: ADD             R8, SP, #0x121A78+var_121948
28F68C: MOV             R1, R5; s
28F690: LDR             R0, [R0,R6]; game_screen
28F694: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28F698: MOV             R0, R8; this
28F69C: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F6A0: LDR             R0, =(aUiYes - 0x3D7128); "ui_yes"
28F6A4: ADD             R5, SP, #0x121A78+var_1219D8
28F6A8: ADD             R1, R0, R6; "ui_yes"
28F6AC: MOV             R0, R5; this
28F6B0: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F6B4: MOV             R0, R4; this
28F6B8: MOV             R1, R5; rglString *
28F6BC: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F6C0: MOV             R10, R0
28F6C4: LDR             R0, =(aUiNo - 0x3D7128); "ui_no"
28F6C8: ADD             R1, R0, R6; "ui_no"
28F6CC: ADD             R6, SP, #0x121A78+var_121A68
28F6D0: MOV             R0, R6; this
28F6D4: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F6D8: MOV             R0, R4; this
28F6DC: MOV             R1, R6; rglString *
28F6E0: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F6E4: MOV             R5, R0
28F6E8: ADD             R0, R7, #0x328; this
28F6EC: BL              _ZN9rglString5clearEv; rglString::clear(void)
28F6F0: ADD             R6, R7, #0x1C
28F6F4: MOV             R1, R8
28F6F8: MOV             R0, R6
28F6FC: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F700: MOV             R0, #(byte_44F2C0 - 0x42FB74)
28F708: LDRB            R0, [R4,R0]; byte_44F2C0
28F70C: CMP             R0, #0
28F710: BEQ             loc_28F72C
28F714: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F724)
28F718: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F71C: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F720: LDR             R0, [R1,R0]; basic_game
28F724: MOV             R1, R6
28F728: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F72C: ADD             R0, R7, #0x3B8
28F730: MOV             R1, R10
28F734: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F738: MOVW            R0, #0x448
28F73C: MOV             R1, R5
28F740: ADD             R0, R7, R0
28F744: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F748: MOV             R0, #0
28F74C: STR             R9, [R7,#0x1E8]
28F750: STR             R0, [R7,#0x1EC]
28F754: STR             R0, [R7,#0x1F8]
28F758: STR             R0, [R7,#0x31C]
28F75C: MOV             R0, #1
28F760: STR             R0, [R7,#4]
28F764: ADD             R0, SP, #0x121A78+var_121A68; this
28F768: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F76C: ADD             R0, SP, #0x121A78+var_1219D8; this
28F770: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F774: ADD             R0, SP, #0x121A78+var_121948; this
28F778: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F77C: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F78C)
28F780: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F784: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F788: LDR             R0, [R1,R0]; game_screen ; this
28F78C: MOV             R1, #0; int
28F790: BL              _ZN11Game_screen17set_active_windowEi; Game_screen::set_active_window(int)
28F794: B               loc_28F8C4
28F7B0: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F7C4)
28F7B4: ADD             R5, SP, #0x121A78+var_121318
28F7B8: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F7BC: ADD             R6, PC, R0; _GLOBAL_OFFSET_TABLE_
28F7C0: LDR             R0, [R1,R6]; game_screen
28F7C4: LDR             R1, =(asc_3ADC6F+2 - 0x3D7128); ""
28F7C8: ADD             R1, R1, R6; "" ; s
28F7CC: LDR             R7, [R0,#(dword_7BAADC - 0x7BAAD8)]
28F7D0: MOV             R0, R5; this
28F7D4: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F7D8: LDR             R0, =(aUiUnableToOpen - 0x3D7128); "ui_unable_to_open_import_file"
28F7DC: ADD             R4, SP, #0x121A78+var_1213A8
28F7E0: ADD             R1, R0, R6; "ui_unable_to_open_import_file"
28F7E4: MOV             R0, R4; this
28F7E8: BL              _ZN9rglStringC2EPKc; rglString::rglString(char const*)
28F7EC: LDR             R0, =(language_manager_ptr - 0x3D7128)
28F7F0: MOV             R1, R4; rglString *
28F7F4: LDR             R6, [R0,R6]; language_manager
28F7F8: MOV             R0, R6; this
28F7FC: BL              _ZN16Language_Manager8get_textERK9rglString; Language_Manager::get_text(rglString const&)
28F800: ADD             R4, R7, #0x328
28F804: MOV             R8, R0
28F808: MOV             R1, R5
28F80C: MOV             R0, R4
28F810: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F814: ADD             R5, R7, #0x1C
28F818: MOV             R1, R8
28F81C: MOV             R0, R5
28F820: BL              _ZN9rglStringaSERKS_; rglString::operator=(rglString const&)
28F824: MOVW            R0, #:lower16:(byte_44F2C0 - 0x42FB74)
28F828: ADD             R9, SP, #0x121A78+var_120F28
28F82C: MOVT            R0, #:upper16:(byte_44F2C0 - 0x42FB74)
28F830: LDRB            R0, [R6,R0]; byte_44F2C0
28F834: CMP             R0, #0
28F838: BEQ             loc_28F864
28F83C: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F84C)
28F840: LDR             R1, =(basic_game_ptr - 0x3D7128)
28F844: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F848: LDR             R6, [R1,R0]; basic_game
28F84C: MOV             R1, R4
28F850: MOV             R0, R6
28F854: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F858: MOV             R0, R6
28F85C: MOV             R1, R5
28F860: BL              _ZN10Basic_game22subprocess_text_for_ruER9rglString; Basic_game::subprocess_text_for_ru(rglString &)
28F864: MOV             R0, #0
28F868: STR             R0, [R7,#0x1E8]
28F86C: STR             R0, [R7,#0x1EC]
28F870: STR             R0, [R7,#0x1F8]
28F874: STR             R0, [R7,#0x31C]
28F878: STR             R0, [R7,#4]
28F87C: ADD             R0, SP, #0x121A78+var_1213A8; this
28F880: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F884: ADD             R0, SP, #0x121A78+var_121318; this
28F888: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F88C: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F89C)
28F890: LDR             R1, =(game_screen_ptr - 0x3D7128)
28F894: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F898: LDR             R0, [R1,R0]; game_screen ; this
28F89C: MOV             R1, #0; int
28F8A0: BL              _ZN11Game_screen18push_active_windowEi; Game_screen::push_active_window(int)
28F8A4: MOV             R4, #0x120000
28F8A8: ADD             R5, R9, R4
28F8AC: SUB             R0, R5, #0x90; this
28F8B0: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F8B4: SUB             R0, R5, #0x120; this
28F8B8: BL              _ZN9rglStringD2Ev; rglString::~rglString()
28F8BC: SUBS            R4, R4, #0x120
28F8C0: BNE             loc_28F8A8
28F8C4: LDR             R0, =(_GLOBAL_OFFSET_TABLE_ - 0x28F8D8)
28F8C8: ADD             LR, SP, #0x121A78+var_1A78
28F8CC: LDR             R1, =(__stack_chk_guard_ptr - 0x3D7128)
28F8D0: ADD             R0, PC, R0; _GLOBAL_OFFSET_TABLE_
28F8D4: LDR             R0, [R1,R0]; __stack_chk_guard
28F8D8: ADD             R1, LR, #0xE40
28F8DC: LDR             R0, [R0]
28F8E0: LDR             R1, [R1,#0xC0C]
28F8E4: CMP             R0, R1
28F8E8: ADDEQ           SP, SP, #0x254
28F8EC: ADDEQ           SP, SP, #0x21800
28F8F0: ADDEQ           SP, SP, #0x100000
28F8F4: POPEQ           {R4-R11,PC}
28F8F8: BL              __stack_chk_fail