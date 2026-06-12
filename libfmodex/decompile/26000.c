/*
 * func-name: sub_26000
 * func-address: 0x26000
 * export-type: decompile
 * callers: 0x9ddf0
 * callees: 0x253c8
 */

int __fastcall sub_26000(int a1, float a2, float a3)
{
  _DWORD *v3; // r3
  int v6; // r5
  int v7; // r2
  int v8; // r1
  int v9; // r6
  int v11; // r7
  int v12; // t1
  int v13; // r0

  v3 = *(_DWORD **)(a1 + 72);
  if ( !v3 )
    return 36;
  v7 = v3[9];
  if ( (v7 & 0x10) == 0 )
    return 47;
  if ( a2 < 0.0 || a3 < 0.0 || a2 > a3 )
    return 37;
  if ( *(float *)(a1 + 388) == a2 && *(float *)(a1 + 392) == a3 )
    return 0;
  *(float *)(a1 + 388) = a2;
  *(float *)(a1 + 392) = a3;
  if ( (v7 & 0x4700000) != 0 || (v8 = *(_DWORD *)(a1 + 64), (v9 = *(_DWORD *)(v8 + 21684)) != 0) )
  {
    *(_DWORD *)(a1 + 140) |= 0x10u;
    v6 = sub_253C8(a1, 0, 0);
    if ( !v6 )
      return sub_25BC4(a1, *(float *)(a1 + 236), 0);
  }
  else
  {
    if ( *(int *)(a1 + 68) > 0 )
    {
      v11 = a1 + 72;
      v6 = (*(int (__fastcall **)(_DWORD *))(*v3 + 128))(v3);
      while ( *(_DWORD *)(a1 + 68) > ++v9 )
      {
        v12 = *(_DWORD *)(v11 + 4);
        v11 += 4;
        v13 = (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 128))(v12);
        if ( !v6 )
          v6 = v13;
      }
    }
    else
    {
      v6 = *(_DWORD *)(v8 + 21684);
    }
    *(_DWORD *)(a1 + 140) |= 0x10u;
  }
  return v6;
}
