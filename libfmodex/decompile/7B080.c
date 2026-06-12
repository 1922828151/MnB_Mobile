/*
 * func-name: sub_7B080
 * func-address: 0x7b080
 * export-type: decompile
 * callers: 0x965b4
 * callees: none
 */

int __fastcall sub_7B080(int a1, int a2)
{
  int v2; // r3
  _DWORD *v4; // r10
  _DWORD *v5; // r8
  int v6; // r9
  int v7; // r3
  int v8; // r7
  int v9; // r6
  int v10; // r2
  int v11; // r5
  int v12; // r4
  int v13; // r12
  int v14; // r0
  int v15; // r1
  int result; // r0
  __int16 v17; // r3
  int v18; // [sp+Ch] [bp-2Ch]
  int v19; // [sp+10h] [bp-28h]

  v2 = *(__int16 *)(a1 + 36);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a2 + 124);
  v18 = v2;
  if ( v2 > 0 )
  {
    v4 = (_DWORD *)a1;
    v5 = (_DWORD *)a2;
    v6 = 0;
    v19 = *(__int16 *)(a1 + 38);
    do
    {
      if ( v19 > 0 )
      {
        v7 = 0;
        v8 = v4[10];
        v9 = v5[10];
        v10 = 0;
        v11 = v4[16];
        v12 = v5[16];
        v13 = v4[22];
        v14 = v5[22];
        v15 = *(__int16 *)(a1 + 38);
        do
        {
          ++v10;
          *(_DWORD *)(v8 + v7) = *(_DWORD *)(v9 + v7);
          *(_DWORD *)(v11 + v7) = *(_DWORD *)(v12 + v7);
          *(_DWORD *)(v13 + v7) = *(_DWORD *)(v14 + v7);
          v7 += 4;
        }
        while ( v15 > v10 );
      }
      ++v6;
      ++v4;
      ++v5;
    }
    while ( v18 > v6 );
  }
  result = 0;
  v17 = *(_WORD *)(a2 + 120);
  *(_WORD *)(a1 + 122) = *(_WORD *)(a2 + 122);
  *(_WORD *)(a1 + 120) = v17;
  return result;
}
