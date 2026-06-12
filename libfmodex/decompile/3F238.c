/*
 * func-name: sub_3F238
 * func-address: 0x3f238
 * export-type: decompile
 * callers: 0xa4558
 * callees: 0x3e714, 0x3ee9c
 */

int __fastcall sub_3F238(int a1, int a2, _DWORD *a3, int *a4, int *a5)
{
  int result; // r0
  int v10; // r0
  int v11; // r10
  int v12; // r12
  int v13; // r2
  int (__fastcall *v14)(int, int, _DWORD *); // r3
  int v15; // [sp+Ch] [bp-34h] BYREF
  int v16; // [sp+10h] [bp-30h] BYREF
  int v17; // [sp+14h] [bp-2Ch] BYREF
  int v18; // [sp+18h] [bp-28h] BYREF
  _DWORD v19[9]; // [sp+1Ch] [bp-24h] BYREF

  if ( *(_BYTE *)(a1 + 17) )
    return 32;
  v10 = sub_3EE9C(a1, &v15);
  v11 = v10;
  if ( v10 )
    return v11;
  if ( a2 < 0 || a2 >= v15 )
    return 37;
  if ( *(_BYTE *)(a1 + 17) || (result = sub_3E714(a1, *(_DWORD *)(a1 + 1364))) == 0 )
  {
    v12 = *(_DWORD *)(a1 + 1360);
    v18 = 2;
    v16 = 0;
    v13 = *(_DWORD *)(v12 + 268);
    v17 = 48000;
    v19[0] = 0;
    if ( v13 )
    {
      *(_DWORD *)(v12 + 32) = sub_A18C8;
      result = (*(int (__fastcall **)(int, int, _DWORD *, int *, int *, int *))(v12 + 268))(
                 v12 + 28,
                 a2,
                 v19,
                 &v17,
                 &v18,
                 &v16);
      if ( result )
        return result;
      v12 = *(_DWORD *)(a1 + 1360);
    }
    if ( *(_DWORD *)(v12 + 264) )
    {
      *(_DWORD *)(v12 + 32) = sub_A18C8;
      result = (*(int (__fastcall **)(int, int, _DWORD *, int *, int *))(v12 + 264))(v12 + 28, a2, v19, &v17, &v18);
      if ( result )
        return result;
    }
    else
    {
      v14 = *(int (__fastcall **)(int, int, _DWORD *))(v12 + 192);
      if ( v14 )
      {
        *(_DWORD *)(v12 + 32) = sub_A18C8;
        result = v14(v12 + 28, a2, v19);
        if ( result )
          return result;
      }
    }
    if ( a3 )
      *a3 = v19[0];
    if ( a5 )
      *a5 = v18;
    if ( a4 )
    {
      result = 0;
      *a4 = v17;
      return result;
    }
    return v11;
  }
  return result;
}
