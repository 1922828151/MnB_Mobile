/*
 * func-name: sub_345B00
 * func-address: 0x345b00
 * export-type: decompile
 * callers: 0x345a2c, 0x346094, 0x346844
 * callees: 0x34472c
 */

void __fastcall sub_345B00(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        _BYTE *a13,
        int a14,
        int a15,
        _BYTE *a16)
{
  int *v16; // r11
  int v17; // r0
  int v18; // r3

  v17 = *v16;
  if ( *(_DWORD *)(*(_DWORD *)(*v16 + 516) + 12) || *(_DWORD *)(*(_DWORD *)(v17 + 520) + 12) )
    JUMPOUT(0x345EE0);
  v18 = (unsigned __int8)*a13;
  if ( *a13 || (v17 = Curl_setup_conn(v17, a16)) == 0 )
    sub_345466(v17, a2, a3, v18, a5, a6, a7, a8, a9);
  else
    sub_345454();
}
