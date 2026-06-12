/*
 * func-name: sub_342CBE
 * func-address: 0x342cbe
 * export-type: disassembly-fallback
 * callers: 0x34242a
 * callees: 0x342452, 0x349d14
 * fallback-reason: decompile returned None
 */

342CBE: MOVS            R3, #0x1E4
342CC2: LDR             R0, [R7,R3]
342CC4: CMP             R0, #0
342CC6: BEQ             loc_342CD2
342CC8: LDR             R3, =0x7D8
342CCA: MOV             R5, R8
342CCC: LDR             R3, [R5,R3]
342CCE: LDR             R3, [R3]
342CD0: BLX             R3
342CD2: MOVS            R0, #0x1B0
342CD6: ADDS            R3, R4, R0
342CD8: LDR             R3, [R3,#4]
342CDA: CMP             R3, #0
342CDC: BGE             loc_342CE0
342CDE: B               loc_3431E4
342CE0: LDR             R1, =0x85B0
342CE2: ADDS            R3, R4, R1
342CE4: LDR             R0, [R3]
342CE6: LDR             R1, [R3,#4]
342CE8: MOVS            R2, R0
342CEA: ORRS            R2, R1
342CEC: BNE             loc_342CF0
342CEE: B               loc_342EDC
342CF0: MOVS            R3, #0x190
342CF4: ADDS            R5, R4, R3
342CF6: LDR             R2, [R5]
342CF8: LDR             R3, [R5,#4]
342CFA: ADDS            R2, R2, R0
342CFC: ADCS            R3, R1
342CFE: STR             R2, [SP,#arg_50]
342D00: STR             R3, [SP,#arg_50+4]
342D02: LDR             R3, =0x85AC
342D04: LDR             R5, =(aContentRangeBy - 0x342D12); "Content-Range: bytes %s%lld/%lld\r\n"
342D06: MOVS            R0, #1
342D08: NEGS            R0, R0
342D0A: ASRS            R1, R0, #0x1F
342D0C: LDR             R3, [R4,R3]
342D0E: ADD             R5, PC; "Content-Range: bytes %s%lld/%lld\r\n"
342D10: MOV             R12, R3
342D12: LDR             R2, [SP,#arg_50]
342D14: LDR             R3, [SP,#arg_50+4]
342D16: ADDS            R0, R0, R2
342D18: ADCS            R1, R3
342D1A: STR             R0, [SP,#arg_78]
342D1C: STR             R1, [SP,#arg_78+4]
342D1E: STR             R2, [SP,#arg_0]
342D20: STR             R3, [SP,#arg_0+4]
342D22: LDR             R2, [SP,#arg_78]
342D24: LDR             R3, [SP,#arg_78+4]
342D26: MOVS            R0, R5
342D28: MOV             R1, R12
342D2A: BL              curl_maprintf
342D2E: MOVS            R3, #0x1E4
342D32: STR             R0, [R7,R3]
342D34: CMP             R0, #0
342D36: BEQ             loc_342D3C
342D38: BL              sub_342452
342D3C: B               loc_3426E6
3426E6: MOVS            R6, #0x1B
3426E8: MOV             R9, R6
3426EA: B               sub_342350