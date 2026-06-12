/*
 * func-name: Curl_write
 * func-address: 0x343618
 * export-type: decompile
 * callers: 0x33995c, 0x340d94, 0x343948, 0x34b570, 0x34f398
 * callees: none
 */

int __fastcall Curl_write(int a1, int a2, int a3, int a4, int *a5)
{
  int v5; // r0
  int v6; // r3

  v5 = (*(int (__fastcall **)(int))(4 * ((*(_DWORD *)(a1 + 308) == a2) + 80) + a1))(a1);
  v6 = 0;
  *a5 = v5;
  if ( v5 < 0 )
    return 55;
  return v6;
}
