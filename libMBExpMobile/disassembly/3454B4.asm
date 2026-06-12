/*
 * func-name: sub_3454B4
 * func-address: 0x3454b4
 * export-type: disassembly-fallback
 * callers: 0x345068, 0x3460da
 * callees: 0x345e18, 0x34c8a0
 * fallback-reason: decompile returned None
 */

3454B4: MOVS            R5, #0x82
3454B6: MOVS            R0, R3; ptr
3454B8: LSLS            R5, R5, #2
3454BA: MOVS            R1, #0
3454BC: MOVS            R6, #0x83
3454BE: BL              Curl_llist_destroy
3454C2: LSLS            R6, R6, #2
3454C4: LDR             R0, [R4,R5]; ptr
3454C6: MOVS            R1, #0
3454C8: MOVS            R7, #0x84
3454CA: BL              Curl_llist_destroy
3454CE: LSLS            R7, R7, #2
3454D0: LDR             R0, [R4,R6]; ptr
3454D2: MOVS            R1, #0
3454D4: BL              Curl_llist_destroy
3454D8: LDR             R0, [R4,R7]; ptr
3454DA: MOVS            R1, #0
3454DC: BL              Curl_llist_destroy
3454E0: MOVS            R3, #0x81
3454E2: MOVS            R0, #0
3454E4: LSLS            R3, R3, #2; int
3454E6: STR             R0, [R4,R3]
3454E8: STR             R0, [R4,R5]
3454EA: MOVS            R5, #0x85
3454EC: STR             R0, [R4,R6]
3454EE: LSLS            R5, R5, #2
3454F0: STR             R0, [R4,R7]
3454F2: MOV             R10, R0
3454F4: LDR             R0, [R4,R5]; int
3454F6: CMP             R0, #0
3454F8: BNE             loc_3454FE
3454FA: BL              sub_345E18
3454FE: LDR             R2, =(Curl_cfree_ptr - 0x3D7128)
345500: MOV             R6, R8
345502: MOV             R7, R10
345504: MOV             R9, R2
345506: ADD             R6, R9
345508: LDR             R3, [R6]
34550A: LDR             R3, [R3]
34550C: BLX             R3
34550E: STR             R7, [R4,R5]