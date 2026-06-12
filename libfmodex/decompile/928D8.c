/*
 * func-name: sub_928D8
 * func-address: 0x928d8
 * export-type: decompile
 * callers: 0x9290c, 0x92918
 * callees: 0x9cbec, 0x9cdec
 */

int __fastcall sub_928D8(int a1)
{
  int v1; // r4

  v1 = a1 + 296;
  if ( sub_9CDEC(a1 + 296, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1404)) )
    return 43;
  sub_9CBEC(v1);
  return 0;
}
