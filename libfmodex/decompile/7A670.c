/*
 * func-name: sub_7A670
 * func-address: 0x7a670
 * export-type: decompile
 * callers: 0x96478, 0x965b4, 0x96f48
 * callees: none
 */

int __fastcall sub_7A670(int a1)
{
  int v1; // r8
  int v2; // r7
  int v3; // r10
  _DWORD *v4; // r6
  int v5; // r3
  int v6; // r5
  int v7; // r4
  int v8; // r2
  int v9; // r12
  int v10; // r1

  v1 = *(__int16 *)(a1 + 36);
  *(_DWORD *)(a1 + 124) = 1065353216;
  v2 = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_WORD *)(a1 + 120) = 0;
  if ( v1 > 0 )
  {
    v3 = *(__int16 *)(a1 + 38);
    v4 = (_DWORD *)a1;
    do
    {
      if ( v3 > 0 )
      {
        v5 = 0;
        v6 = v4[10];
        v7 = v4[16];
        v8 = 0;
        v9 = v4[22];
        v10 = *(__int16 *)(a1 + 38);
        do
        {
          ++v8;
          *(_DWORD *)(v6 + v5) = 0;
          *(_DWORD *)(v7 + v5) = 0;
          *(_DWORD *)(v9 + v5) = 0;
          v5 += 4;
        }
        while ( v10 > v8 );
      }
      ++v2;
      ++v4;
    }
    while ( v1 > v2 );
  }
  *(_WORD *)(a1 + 122) = 0;
  return 0;
}
