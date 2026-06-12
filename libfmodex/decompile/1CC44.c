/*
 * func-name: sub_1CC44
 * func-address: 0x1cc44
 * export-type: decompile
 * callers: none
 * callees: 0x18318, 0x307b4, 0x31964, 0x94670, 0x95ca8, 0x95e54, 0x95f64, 0x96050
 */

int __fastcall sub_1CC44(_DWORD *a1)
{
  int v1; // r3
  int v3; // r0
  int v4; // r3
  int v5; // r0
  int v6; // r2
  int v7; // r1
  int v8; // r2
  int v9; // r2
  int v10; // r5
  int v11; // r3
  int *v12; // r0
  int v13; // r3
  int v14; // r3
  int v15; // r0
  int v16; // r0
  int result; // r0
  int v18; // r5
  int v20; // r7
  int v21; // r12
  int v22; // r2
  int v23; // r1
  int v24; // r1
  int v25; // r0
  int v26; // r5
  int v27; // r3
  int v28; // [sp+Ch] [bp-2Ch] BYREF
  int v29; // [sp+10h] [bp-28h] BYREF
  int v30; // [sp+14h] [bp-24h] BYREF

  v1 = a1[23];
  if ( v1 )
  {
    v3 = a1[23];
    *(_DWORD *)(v1 + 276) &= ~2u;
    sub_95E54(v3, 0, 1);
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)a1[23] + 88))(a1[23]);
  }
  v4 = a1[194];
  if ( v4 )
  {
    (*(void (__fastcall **)(_DWORD, int, _DWORD))(*(_DWORD *)v4 + 112))(a1[194], 1, 0);
    v5 = a1[194];
    *(_DWORD *)(v5 + 276) &= ~2u;
    sub_95E54(v5, 0, 1);
    v6 = a1[194];
    a1[194] = 0;
    v7 = *(_DWORD *)(v6 + 928);
    v8 = *(_DWORD *)(v6 + 448);
    a1[19] = 1120403456;
    *(_BYTE *)(v8 + v7 + 16) = 0;
    a1[18] = 1232348160;
  }
  v9 = a1[5];
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 140) & 0x800;
    if ( !v10 )
    {
      if ( a1[193] )
      {
        v20 = *(_DWORD *)(v9 + 140) & 0x800;
        while ( 1 )
        {
          v21 = a1[2];
          if ( *(_DWORD *)(v21 + 88 * v10 + 22816) )
          {
            v22 = *(_DWORD *)(v9 + 52);
            v30 = v20;
            sub_31964(v21 + 22796, v10, v22, v20, &v30);
            sub_95F64(*(_DWORD *)(a1[2] + 88 * v10 + 22816), a1[193], v30);
            v9 = a1[5];
            v21 = a1[2];
          }
          v23 = v10++;
          sub_307B4(v21 + 22796, v23, *(_DWORD *)(v9 + 52));
          if ( v10 == 4 )
            break;
          v9 = a1[5];
        }
        v24 = a1[2];
        v25 = *(_DWORD *)(v24 + 24884);
        if ( v25 )
        {
          sub_95F64(v25, a1[193], 0);
          sub_307B4(a1[2] + 24864, 0, *(_DWORD *)(a1[5] + 52));
          v24 = a1[2];
        }
        v26 = *(_DWORD *)(v24 + 25284);
        if ( v26 )
          v26 -= 4;
        while ( v26 != v24 + 25280 )
        {
          if ( *(_DWORD *)(v26 + 20) )
          {
            sub_95F64(*(_DWORD *)(v26 + 20), a1[193], 0);
            sub_307B4(v26, 0, *(_DWORD *)(a1[5] + 52));
            v24 = a1[2];
          }
          v27 = *(_DWORD *)(v26 + 4);
          v26 = v27 - 4;
          if ( !v27 )
            v26 = 0;
        }
        a1[193] = 0;
      }
    }
  }
  v11 = a1[190];
  if ( v11 )
  {
    (*(void (__fastcall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 112))(a1[190], 1, 0);
    v12 = (int *)a1[190];
    v13 = *v12;
    v12[69] &= ~2u;
    (*(void (__fastcall **)(int *, int))(v13 + 32))(v12, 1);
    a1[190] = 0;
  }
  v14 = a1[98];
  if ( v14 )
  {
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v14 + 48))(a1[98]);
    sub_94670(a1[98], 1, 0);
    v15 = a1[98];
    *(_DWORD *)(v15 + 276) &= ~2u;
    sub_95E54(v15, 0, 1);
  }
  v16 = a1[8];
  if ( !v16 )
    goto LABEL_19;
  result = sub_95CA8(v16, &v28, 1);
  if ( result )
    return result;
  if ( v28 > 0 )
  {
    v18 = 0;
    while ( 1 )
    {
      while ( sub_96050(a1[8], v18++, &v29, 0, 1) )
      {
        if ( v28 <= v18 )
          goto LABEL_19;
      }
      result = sub_95F64(v29, a1[8], 0);
      if ( result )
        break;
      if ( v28 <= v18 )
        goto LABEL_19;
    }
  }
  else
  {
LABEL_19:
    sub_18318((int)a1);
    return 0;
  }
  return result;
}
