/*
 * func-name: sub_345E18
 * func-address: 0x345e18
 * export-type: disassembly-fallback
 * callers: 0x3454b4
 * callees: 0x50ddc, 0x51574, 0x51c7c, 0x345386, 0x345510
 * fallback-reason: decompile returned None
 */

345E18: LDR             R1, =0x7D8
345E1A: MOV             R9, R1
345E1C: BL              sub_345510
345E20: BLX             strlen
345E24: MOV             R1, R10; src
345E26: ADDS            R2, R0, #1; n
345E28: MOVS            R0, R7; dest
345E2A: BLX             memmove
345E2E: LDR             R3, =0x84C0
345E30: LDRB            R3, [R5,R3]; int
345E32: CMP             R3, #0
345E34: BEQ             loc_345E3A
345E36: BL              sub_345386
345E3A: LDR             R1, [SP,#dest]; int
345E3C: STR             R1, [R4,#0x70]
345E3E: BL              sub_345386
345E42: LDR             R0, [SP,#dest]; dest
345E44: MOVS            R1, R6; src
345E46: BLX             strcpy
345E4A: B               loc_345DC6