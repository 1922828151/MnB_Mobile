/*
 * func-name: Curl_pgrsDone
 * func-address: 0x33ee28
 * export-type: decompile
 * callers: 0x344da4
 * callees: 0x33e778, 0x349c90
 */

int __fastcall Curl_pgrsDone(int *a1)
{
  int v1; // r4
  int result; // r0
  int v3; // r3

  v1 = *a1;
  *(_DWORD *)(*a1 + 920) = 0;
  result = Curl_pgrsUpdate(a1);
  v3 = *(_DWORD *)(v1 + 976);
  if ( (v3 & 0x10) == 0 && !*(_BYTE *)(v1 + 968) )
    result = curl_mfprintf(*(_DWORD *)(v1 + 216), "\n", v3 << 27);
  *(_DWORD *)(v1 + 1168) = 0;
  return result;
}
