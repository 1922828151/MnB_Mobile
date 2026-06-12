/*
 * func-name: sub_C0FF8
 * func-address: 0xc0ff8
 * export-type: decompile
 * callers: 0xc1ce0, 0xc27ac, 0xc3f68
 * callees: 0xb97dc, 0xb9900
 */

int __fastcall sub_C0FF8(int a1, int *a2)
{
  int v2; // r5
  int result; // r0
  int v4; // r3
  unsigned int v5; // r1
  int v6; // r0
  bool v7; // zf
  int v8[9]; // [sp+4h] [bp-24h] BYREF

  v2 = *(_DWORD *)(a1 + 28);
  sub_B9900(v8, *a2, a2[1]);
  if ( sub_B97DC(v8, 1u) )
    return -135;
  v4 = *(_DWORD *)(v2 + 8);
  if ( v4 > 1 )
  {
    v5 = 0;
    do
    {
      v4 >>= 1;
      ++v5;
    }
    while ( v4 > 1 );
  }
  else
  {
    v5 = 0;
  }
  v6 = sub_B97DC(v8, v5);
  v7 = v6 == -1;
  if ( v6 == -1 )
    result = -136;
  else
    result = v2 + 4 * v6;
  if ( !v7 )
    return *(_DWORD *)(v2 + 4 * **(_DWORD **)(result + 28));
  return result;
}
