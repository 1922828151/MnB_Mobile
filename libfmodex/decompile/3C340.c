/*
 * func-name: sub_3C340
 * func-address: 0x3c340
 * export-type: decompile
 * callers: 0x3c4a0, 0x43a6c
 * callees: 0x226c4, 0x22748, 0x310f8, 0x31ae8
 */

int __fastcall sub_3C340(_DWORD *a1, int a2, int a3)
{
  int v5; // r2
  int v6; // r4
  int v8; // r3
  int v9; // r7
  int v10; // r7
  bool v11; // zf
  _BYTE v12[56]; // [sp+8h] [bp-38h] BYREF

  if ( !a2 )
    return 37;
  if ( a1[6221] || !a3 && *(_DWORD *)(a2 + 4) == -1 )
  {
    v6 = (int)(a1 + 6216);
  }
  else
  {
    v6 = (int)(a1 + 6216);
    v5 = sub_31AE8((int)(a1 + 6216), 0);
    if ( v5 )
      return v5;
    v8 = a1[488];
    if ( !v8 )
      return 79;
    v5 = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v8 + 40))(a1[488], a1[6221], 0);
    if ( v5 )
      return v5;
    v9 = a1[93];
    if ( v9 )
      v9 -= 4;
    a1[6311] = 1065353216;
    while ( (_DWORD *)v9 != a1 + 92 )
    {
      memset(v12, 0, 16);
      v5 = sub_22748(v9, (int)v12);
      if ( v5 )
        return v5;
      v5 = sub_226C4(v9, (int)v12);
      if ( v5 )
        return v5;
      v10 = *(_DWORD *)(v9 + 4);
      v11 = v10 == 0;
      v9 = v10 - 4;
      if ( v11 )
        v9 = 0;
    }
    *(_DWORD *)(a1[6221] + 276) |= 2u;
  }
  return sub_310F8(v6, a2);
}
