/*
 * func-name: sub_19170
 * func-address: 0x19170
 * export-type: decompile
 * callers: none
 * callees: 0x3a504
 */

int __fastcall sub_19170(_DWORD *a1, int a2, float *a3, int a4)
{
  int v5; // r1
  int v8; // r0
  int v9; // r12
  int v10; // r5
  float v11; // s15
  int v12; // [sp+0h] [bp-18h]
  float *v13; // [sp+4h] [bp-14h]

  v5 = a1[5];
  if ( !v5 )
    return 0;
  v8 = *(_DWORD *)(v5 + 344);
  if ( !v8 )
  {
    v13 = a3;
    v12 = a4;
    sub_3A504(a1[2] + 22356, v5 + 344);
    v5 = a1[5];
    a3 = v13;
    a4 = v12;
    v8 = *(_DWORD *)(v5 + 344);
    if ( !v8 )
      return 43;
  }
  if ( a4 > 0 )
  {
    v9 = 0;
    v10 = 4 * *(_DWORD *)(a1[2] + 1380) * a2;
    while ( 1 )
    {
      v11 = *a3++;
      ++v9;
      if ( v11 < 0.0 )
        v11 = 0.0;
      if ( v11 > 1.0 )
        v11 = 1.0;
      *(float *)(v8 + v10) = v11;
      v10 += 4;
      if ( v9 == a4 )
        break;
      v8 = *(_DWORD *)(v5 + 344);
    }
  }
  return (*(int (__fastcall **)(_DWORD *, _DWORD))(*a1 + 92))(a1, *(_DWORD *)(v5 + 236));
}
