/*
 * func-name: sub_345F20
 * func-address: 0x345f20
 * export-type: disassembly-fallback
 * callers: 0x345386, 0x345f06
 * callees: 0x51c64, 0x345642
 * fallback-reason: decompile returned None
 */

345F20: LDR             R1, =(a255 - 0x345F2A); ":%255[^@]"
345F22: MOVS            R0, R6; s
345F24: LDR             R2, [SP,#arg_30]
345F26: ADD             R1, PC; ":%255[^@]"
345F28: BLX             sscanf
345F2C: BL              sub_345642