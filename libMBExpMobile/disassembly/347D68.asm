/*
 * func-name: sub_347D68
 * func-address: 0x347d68
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x347d46
 * callees: 0x346a64, 0x346bee, 0x346bf0
 * fallback-reason: decompile returned None
 */

347D68: CMP             R1, #0x45 ; 'E'
347D6A: BEQ             loc_347D84
347D6C: CMP             R1, #0x47 ; 'G'
347D6E: BEQ             loc_347D74
347D70: BL              sub_346BEE
347D74: LDR             R3, =0x49C
347D76: LDR             R2, [R2]
347D78: LDR             R1, [R0,R3]
347D7A: BL              Curl_ch_connc
347D7E: MOVS            R5, R0
347D80: BL              sub_346BF0
347D84: LDR             R2, [R2]
347D86: MOVS            R5, #0
347D88: SUBS            R3, R2, #1
347D8A: SBCS            R2, R3
347D8C: LDR             R3, =0x269
347D8E: STRB            R2, [R0,R3]
347D90: BL              sub_346BF0