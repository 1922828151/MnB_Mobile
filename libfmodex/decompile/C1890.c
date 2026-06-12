/*
 * func-name: sub_C1890
 * func-address: 0xc1890
 * export-type: decompile
 * callers: 0xc2104, 0xc3878, 0xc3b14
 * callees: 0x6ab5c, 0x6b110, 0x6b1d0, 0xb993c, 0xb9ac0, 0xb9cc4, 0xb9e24, 0xb9f50, 0xbd414, 0xbd434, 0xbd4c8, 0xbd51c, 0xbd5c4, 0xbd7c4, 0xc16dc
 */

int __fastcall sub_C1890(int a1, int a2, int *a3, int *a4, int *a5, int *a6, unsigned __int8 **a7)
{
  unsigned __int8 **v9; // r4
  int v11; // r8
  int v13; // r0
  _DWORD *v14; // r3
  int v15; // r2
  int v16; // t1
  int v17; // r0
  int v18; // r1
  bool v19; // zf
  int v20; // r2
  int v21; // r10
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r0
  int v26; // r1
  int *v27; // r10
  int v28; // r1
  int v29; // r7
  int *v30; // r11
  int v31; // r0
  int v32; // r3
  int v33; // r8
  int v34; // r1
  int v35; // r11
  int *v36; // [sp+8h] [bp-70h]
  int *v37; // [sp+Ch] [bp-6Ch]
  _DWORD *v38; // [sp+10h] [bp-68h]
  int v39; // [sp+10h] [bp-68h]
  int v40; // [sp+14h] [bp-64h]
  int v42; // [sp+1Ch] [bp-5Ch]
  int v43[8]; // [sp+20h] [bp-58h] BYREF
  _DWORD v44[14]; // [sp+40h] [bp-38h] BYREF

  v9 = a7;
  if ( !a7 )
  {
    v9 = (unsigned __int8 **)v44;
    v25 = sub_C16DC(a1, a2, v44, (int)a4, 8500);
    if ( v25 == -128 )
    {
      if ( v28 == -1 )
        return v25;
    }
    else if ( v25 == -139 && v28 == -1 )
    {
      return -139;
    }
    if ( v28 < 0 )
      return -132;
  }
  if ( sub_BD4C8(a1, a3) )
    return -139;
  sub_BD414(a4);
  v37 = (int *)(a2 + 112);
  *(_DWORD *)(a2 + 88) = 2;
  while ( sub_B993C((int)v9) )
  {
    if ( a5 )
    {
      v38 = (_DWORD *)*a5;
      v40 = *a6;
      v13 = sub_B9AC0((int)v9);
      v14 = v38;
      v15 = v40;
      if ( v38 && v40 )
      {
        if ( v13 == *v38 )
        {
LABEL_32:
          if ( *a5 )
            sub_6AB5C(a1, *a5);
          *a6 = 0;
          *a5 = 0;
          v11 = -133;
          goto LABEL_29;
        }
        while ( --v15 )
        {
          v16 = v14[1];
          ++v14;
          if ( v13 == v16 )
            goto LABEL_32;
        }
      }
      v17 = sub_B9AC0((int)v9);
      v18 = *a5;
      v19 = *a5 == 0;
      v20 = *a6 + 1;
      *a6 = v20;
      v21 = v17;
      if ( v19 )
        v22 = sub_6B1D0(a1, 4);
      else
        v22 = sub_6B110(a1, v18, 4 * v20);
      *a5 = v22;
      if ( !v22 )
        return -139;
      *(_DWORD *)(v22 + 4 * (*a6 - 1)) = v21;
    }
    v23 = *(_DWORD *)(a2 + 88);
    if ( v23 <= 2 )
    {
      v24 = sub_B9AC0((int)v9);
      sub_B9CC4(v37, v24);
      sub_B9F50(a1, v37, v9);
      if ( sub_B9E24(v37, (int)v43) > 0 && sub_BD434(v43) )
      {
        *(_DWORD *)(a2 + 88) = 3;
        if ( sub_BD7C4(a1, a3, a4, v43) )
        {
LABEL_37:
          v11 = -133;
          goto LABEL_29;
        }
      }
    }
    v25 = sub_C16DC(a1, a2, v9, v23, 8500);
    if ( (v25 == -128 || v25 == -139) && v26 == -1 )
    {
LABEL_31:
      v11 = v25;
      sub_BD5C4(a1, a3);
      sub_BD51C(a1, a4);
      *(_DWORD *)(a2 + 88) = 2;
      return v11;
    }
    if ( v26 < 0 )
      goto LABEL_28;
    if ( *(_DWORD *)(a2 + 88) == 3 )
    {
      v39 = *(_DWORD *)(a2 + 448);
      if ( v39 == sub_B9AC0((int)v9) )
      {
        v27 = (int *)(a2 + 112);
        sub_B9F50(a1, v37, v9);
        goto LABEL_27;
      }
    }
  }
  v27 = (int *)(a2 + 112);
LABEL_27:
  if ( *(_DWORD *)(a2 + 88) != 3 )
  {
LABEL_28:
    v11 = -132;
LABEL_29:
    sub_BD5C4(a1, a3);
    sub_BD51C(a1, a4);
    *(_DWORD *)(a2 + 88) = 2;
    return v11;
  }
  v42 = 0;
  v29 = 0;
  v30 = v43;
  while ( 1 )
  {
    while ( 1 )
    {
      v31 = sub_B9E24(v27, (int)v30);
      if ( !v31 )
        break;
      if ( v31 == -1 )
        goto LABEL_37;
      v25 = sub_BD7C4(a1, a3, a4, v30);
      if ( v25 )
        goto LABEL_31;
      if ( ++v29 == 2 )
        return v25;
    }
    if ( v29 > 1 )
      return 0;
    v36 = v30;
    while ( 1 )
    {
      sub_C16DC(a1, a2, v9, v32, 8500);
      if ( v34 < 0 )
      {
        v11 = -133;
        goto LABEL_29;
      }
      v33 = *(_DWORD *)(a2 + 448);
      if ( v33 == sub_B9AC0((int)v9) )
        break;
      if ( sub_B993C((int)v9) )
      {
        v35 = v42;
        v42 = 1;
        if ( v35 )
          goto LABEL_37;
      }
    }
    v30 = v36;
    sub_B9F50(a1, v27, v9);
  }
}
