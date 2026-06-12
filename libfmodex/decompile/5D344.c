/*
 * func-name: sub_5D344
 * func-address: 0x5d344
 * export-type: decompile
 * callers: 0x5d3e8, 0x5d46c
 * callees: 0x5c090, 0x5cb18
 */

int __fastcall sub_5D344(int a1)
{
  int v2; // r5
  _DWORD *v3; // r0
  int i; // r5
  int v5; // r0
  float v6; // s15
  int result; // r0

  if ( *(int *)(a1 + 12720) > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (_DWORD *)(*(_DWORD *)(a1 + 12744) + 32 * v2++);
      sub_5CB18(v3, 0);
    }
    while ( *(_DWORD *)(a1 + 12720) > v2 );
  }
  for ( i = 0; i != 16; ++i )
  {
    v5 = 3 * i;
    sub_5C090(a1 + (v5 << 8) + 400);
  }
  v6 = *(float *)(a1 + 12708) + *(float *)(a1 + 12752);
  result = 0;
  *(_DWORD *)(a1 + 12712) += *(_DWORD *)(a1 + 12700);
  *(float *)(a1 + 12752) = v6;
  return result;
}
