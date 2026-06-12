/*
 * func-name: sub_2F088
 * func-address: 0x2f088
 * export-type: decompile
 * callers: 0x2f2e0
 * callees: 0x12938
 */

_DWORD *__fastcall sub_2F088(_DWORD *a1)
{
  int v2; // r5
  _DWORD *v3; // r3

  v2 = 0;
  *a1 = a1;
  a1[1] = a1;
  a1[2] = 0;
  a1[3] = 0;
  a1[4] = -1;
  a1[5] = 0;
  memset(a1 + 6, 0, 0x380u);
  v3 = a1;
  do
  {
    ++v2;
    *((_BYTE *)v3 + 24) = -1;
    v3 += 7;
  }
  while ( v2 != 32 );
  return a1;
}
