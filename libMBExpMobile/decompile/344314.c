/*
 * func-name: sub_344314
 * func-address: 0x344314
 * export-type: decompile
 * callers: 0x3462c2
 * callees: 0x33b010
 */

int __fastcall sub_344314(_DWORD *a1, int a2)
{
  int v3; // r0
  int v4; // r3

  if ( (*(_DWORD *)(*(_DWORD *)(a2 + 448) + 60) & 1) != 0
    && (v3 = a1[2]) != 0
    && Curl_multi_canPipeline(v3)
    && ((v4 = a1[123], v4 == 5) || v4 == 1) )
  {
    return a1[124] - 1 - (a1[124] - 2 + (a1[124] == 1));
  }
  else
  {
    return 0;
  }
}
