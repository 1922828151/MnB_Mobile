/*
 * func-name: sub_347944
 * func-address: 0x347944
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347934
 * callees: 0x33de74, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347944: CMP             R1, #0xB2
347946: BEQ             loc_347A24
347948: CMP             R1, #0xB2
34794A: BLS             loc_34794E
34794C: B               loc_347FDC
34794E: CMP             R1, #0xA6
347950: BEQ             loc_347A12
347952: CMP             R1, #0xAB
347954: BEQ             loc_34795A
347956: BL              sub_346BEE
34795A: LDR             R0, [R2]
34795C: BL              curlx_sltoui
347960: MOVS            R3, #0x344
347964: STR             R0, [R4,R3]
347966: MOVS            R5, #0
347968: BL              sub_346BF0