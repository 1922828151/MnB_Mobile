/*
 * func-name: sub_71784
 * func-address: 0x71784
 * export-type: decompile
 * callers: 0x71834
 * callees: 0x3688c
 */

int __fastcall sub_71784(int a1, int a2, int *a3)
{
  int v3; // r3
  int v6; // r1
  int v7; // r4
  int v8; // r5
  int v9; // r12
  int v10; // r3
  int v11; // r1
  int v12; // r3
  int v14; // [sp+14h] [bp-24h] BYREF

  v3 = *(_DWORD *)(a1 + 320);
  if ( v3 )
  {
    v6 = *(_DWORD *)(a1 + 324);
    if ( v6 )
    {
      if ( v3 > 0 )
      {
        v7 = 0;
        v8 = 0;
        while ( 1 )
        {
          v9 = *a3;
          v14 = v6 + v7;
          v10 = *(_DWORD *)(v6 + v7 + 16);
          v11 = *(_DWORD *)(v6 + v7 + 24);
          ++v8;
          v7 += 292;
          (*(void (__fastcall **)(int *, int, int, int, int *, _DWORD, _DWORD))(v9 + 148))(a3, v11, 2, v10, &v14, 0, 0);
          if ( *(_DWORD *)(a1 + 320) <= v8 )
            break;
          v6 = *(_DWORD *)(a1 + 324);
        }
      }
      sub_3688C((int)a3);
      v12 = *(_DWORD *)(a1 + 324);
      *(_DWORD *)(a1 + 324) = 0;
      a3[67] = v12;
    }
  }
  return 0;
}
