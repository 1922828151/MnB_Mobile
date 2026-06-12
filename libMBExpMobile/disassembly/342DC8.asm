/*
 * func-name: sub_342DC8
 * func-address: 0x342dc8
 * export-type: disassembly-fallback
 * callers: 0x342232, 0x342d96
 * callees: 0x33f040, 0x342350, 0x34242a, 0x342616, 0x342640, 0x3439ec
 * fallback-reason: decompile returned None
 */

342DC8: MOVS            R0, #0x190
342DCC: ADDS            R0, R0, R4
342DCE: MOV             R12, R0
342DD0: LDR             R1, [R0,#4]; int
342DD2: LDR             R0, [R0]; int
342DD4: CMP             R1, #0
342DD6: BGT             loc_342DDA
342DD8: B               loc_34318A
342DDA: MOV             R3, R9
342DDC: LDR             R2, [R3]; int
342DDE: LDR             R3, [R3,#4]; int
342DE0: MOV             R5, R12
342DE2: SUBS            R0, R0, R2; int
342DE4: SBCS            R1, R3; int
342DE6: STR             R0, [R5]
342DE8: STR             R1, [R5,#4]
342DEA: CMP             R1, #0
342DEC: BLE             loc_342DF2
342DEE: BL              sub_34242A
342DF2: CMP             R1, #0
342DF4: BNE             loc_342DFE
342DF6: CMP             R0, #0
342DF8: BEQ             loc_342DFE
342DFA: BL              sub_34242A
342DFE: LDR             R1, =(aFileAlreadyCom - 0x342E08); "File already completely uploaded"
342E00: MOVS            R0, R4
342E02: MOVS            R6, #0x12
342E04: ADD             R1, PC; "File already completely uploaded"
342E06: BL              Curl_failf
342E0A: MOV             R9, R6
342E0C: BL              sub_342350
342E10: LDR             R0, [SP,#arg_68]
342E12: MOV             R3, R11
342E14: MOV             R7, R10
342E16: MOV             R11, R4
342E18: MOV             R10, R0
342E1A: MOV             R8, R9
342E1C: MOVS            R4, R3
342E1E: MOVS            R6, #0
342E20: LDR             R0, [SP,#arg_60]
342E22: MOVS            R1, #0
342E24: BL              Curl_cookie_freelist
342E28: NEGS            R3, R6
342E2A: ADCS            R3, R6; int
342E2C: MOV             R9, R6
342E2E: CMP             R3, #0
342E30: BNE             loc_342E36
342E32: BL              sub_342640
342E36: BL              sub_342616
342E3A: LDR             R2, [SP,#arg_68]; int
342E3C: MOV             R3, R11; int
342E3E: MOV             R7, R10
342E40: MOV             R11, R4
342E42: MOVS            R6, R0
342E44: MOV             R10, R2
342E46: MOV             R8, R9
342E48: MOVS            R4, R3
342E4A: B               loc_342E20
34318A: CMP             R1, #0
34318C: BEQ             loc_343192
34318E: BL              sub_34242A
343192: CMP             R0, #0
343194: BNE             loc_34319A
343196: BL              sub_34242A
34319A: B               loc_342DDA