/*
 * func-name: sub_342D96
 * func-address: 0x342d96
 * export-type: disassembly-fallback
 * callers: 0x342452, 0x342d8c
 * callees: 0x34214a, 0x3424c4
 * fallback-reason: decompile returned None
 */

342D96: LDR             R2, =(asc_3B78F8+4 - 0x342D9C); ""
342D98: ADD             R2, PC; ""
342D9A: STR             R2, [SP,#arg_78]
342D9C: BL              sub_3424C4
342DA0: LDR             R0, =(aInternalProble+0x20 - 0x342DA6); "POST"
342DA2: ADD             R0, PC; "POST" ; int
342DA4: STR             R0, [SP,#arg_38]; int
342DA6: BL              sub_34214A
342DAA: CMP             R0, #0
342DAC: BNE             loc_342DB0
342DAE: B               loc_343150
342DB0: LDR             R5, [SP,#arg_54]
342DB2: MOV             R3, R9
342DB4: LDR             R0, [R3]
342DB6: LDR             R1, [R3,#4]
342DB8: CMP             R1, R5
342DBA: BLE             loc_342DBE
342DBC: B               loc_343114
342DBE: CMP             R1, R5
342DC0: BNE             loc_342DC4
342DC2: B               loc_3431B0
342DC4: LDR             R6, [SP,#arg_70]
342DC6: LDR             R7, [SP,#arg_34]