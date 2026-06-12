/*
 * func-name: sub_37263C
 * func-address: 0x37263c
 * export-type: decompile
 * callers: none
 * callees: 0x36cc2c, 0x36d818, 0x371d4c
 */

_DWORD *__fastcall sub_37263C(_DWORD *a1, int a2, _DWORD *a3, int a4, _DWORD *a5, int a6, int a7, int *a8, _BYTE *a9)
{
  int v9; // r0
  unsigned int v10; // r5
  _BOOL4 v11; // r8
  int v12; // r12
  _BOOL4 v13; // r9
  _DWORD *v14; // r10
  _BOOL4 v15; // r4
  _BOOL4 v16; // r6
  int v17; // r3
  int v18; // r7
  int v19; // r3
  unsigned int v20; // r3
  int v21; // r7
  int *v22; // r1
  unsigned __int8 *v23; // r2
  int v24; // r0
  unsigned __int8 *v25; // r2
  int v26; // r0
  unsigned __int8 *v27; // r3
  int v28; // r0
  int v29; // r1
  int v31; // r7
  int *v32; // r1
  int v33; // r7
  int v34; // [sp+1Ch] [bp-14h]
  int v35; // [sp+1Ch] [bp-14h]
  int v36; // [sp+1Ch] [bp-14h]
  int v37; // [sp+1Ch] [bp-14h]
  int v38; // [sp+20h] [bp-10h]
  int v39; // [sp+20h] [bp-10h]
  _DWORD v41[2]; // [sp+28h] [bp-8h] BYREF
  _DWORD *v42; // [sp+30h] [bp+0h] BYREF
  int v43; // [sp+34h] [bp+4h]
  unsigned int v44[2]; // [sp+3Ch] [bp+Ch] BYREF

  v42 = a3;
  v43 = a4;
  if ( (*(_DWORD *)(a7 + 12) & 1) == 0 )
  {
    v44[0] = -1;
    sub_371D4C(v41, a2, v42, v43, a5, a6, a7, a8, v44);
    v42 = (_DWORD *)v41[0];
    v43 = v41[1];
    if ( v44[0] <= 1 )
    {
      *a9 = v44[0] & 1;
    }
    else
    {
      *a9 = 1;
      *a8 = 4;
      if ( sub_36D818((int)&v42, &a5) )
        *a8 |= 2u;
    }
    goto LABEL_57;
  }
  v9 = sub_36CC2C((int)v44, (_DWORD *)(a7 + 108));
  v10 = 0;
  v11 = 1;
  v12 = -1;
  v13 = 1;
  v14 = (_DWORD *)v9;
  v15 = *(_DWORD *)(v9 + 32) == 0;
  v16 = *(_DWORD *)(v9 + 24) == 0;
LABEL_7:
  v17 = !v16 || !v15;
  if ( !v17 )
  {
LABEL_38:
    v21 = v17;
    goto LABEL_39;
  }
  while ( 1 )
  {
    if ( v42 )
    {
      if ( v43 != -1 )
      {
        v18 = 0;
        goto LABEL_12;
      }
      v23 = (unsigned __int8 *)v42[2];
      if ( (unsigned int)v23 < v42[3] )
      {
        v24 = *v23;
LABEL_48:
        v43 = v24;
        v18 = 0;
        goto LABEL_12;
      }
      v39 = v17;
      v37 = v12;
      v24 = (*(int (**)(void))(*v42 + 36))();
      v17 = v39;
      v12 = v37;
      if ( v24 != -1 )
        goto LABEL_48;
      v18 = v39;
      v42 = 0;
    }
    else
    {
      v18 = v17;
    }
LABEL_12:
    if ( !a5 )
      goto LABEL_16;
    if ( a6 != -1 )
    {
      v17 = 0;
      goto LABEL_16;
    }
    v25 = (unsigned __int8 *)a5[2];
    if ( (unsigned int)v25 >= a5[3] )
    {
      v38 = v17;
      v36 = v12;
      v26 = (*(int (**)(void))(*a5 + 36))();
      v17 = v38;
      v12 = v36;
      if ( v26 == -1 )
      {
        a5 = 0;
LABEL_16:
        if ( v18 == v17 )
          goto LABEL_52;
        goto LABEL_17;
      }
    }
    else
    {
      v26 = *v25;
    }
    a6 = v26;
    if ( !v18 )
    {
LABEL_52:
      v21 = 1;
      goto LABEL_39;
    }
LABEL_17:
    if ( v42 )
    {
      if ( v43 != -1 )
      {
        v19 = (unsigned __int8)v43;
        goto LABEL_21;
      }
      v27 = (unsigned __int8 *)v42[2];
      if ( (unsigned int)v27 < v42[3] )
      {
        v28 = *v27;
LABEL_55:
        v43 = v28;
        v19 = (unsigned __int8)v28;
        goto LABEL_21;
      }
      v35 = v12;
      v28 = (*(int (**)(void))(*v42 + 36))();
      v12 = v35;
      if ( v28 != -1 )
        goto LABEL_55;
      v42 = 0;
      v19 = 255;
    }
    else
    {
      v19 = 255;
    }
LABEL_21:
    if ( !v15 )
      v13 = *(unsigned __int8 *)(v14[7] + v10) == v19;
    if ( !v13 && v16 )
      goto LABEL_59;
    if ( !v16 )
      v11 = *(unsigned __int8 *)(v14[5] + v10) == v19;
    if ( !v11 && v15 )
      break;
    if ( !v11 && !v13 )
    {
      v11 = 0;
LABEL_59:
      v21 = 0;
      goto LABEL_41;
    }
    ++v10;
    if ( v42 )
    {
      v20 = v42[2];
      if ( v20 >= v42[3] )
      {
        v34 = v12;
        (*(void (**)(void))(*v42 + 40))();
        v12 = v34;
      }
      else
      {
        v42[2] = v20 + 1;
      }
      v43 = v12;
    }
    v15 = !v13 || v10 >= v14[8];
    if ( !v11 )
    {
      v16 = 1;
      goto LABEL_7;
    }
    v16 = v10 >= v14[6];
    v17 = v10 < v14[6] || !v15;
    if ( !v17 )
      goto LABEL_38;
  }
  v11 = 0;
  v21 = 0;
LABEL_39:
  if ( v13 && v10 == v14[8] && v10 )
  {
    *a9 = 0;
    if ( v11 && v14[6] == v10 )
    {
      *a8 = 4;
    }
    else
    {
      if ( v21 )
        v31 = 2;
      else
        v31 = 0;
      *a8 = v31;
    }
  }
  else
  {
LABEL_41:
    if ( v11 && v14[6] == v10 && v10 )
    {
      v32 = a8;
      if ( v21 )
        v33 = 2;
      else
        v33 = 0;
      *a9 = 1;
      *v32 = v33;
    }
    else
    {
      v22 = a8;
      *a9 = 0;
      *v22 = 4;
      if ( v21 )
        *v22 = 6;
    }
  }
LABEL_57:
  v29 = v43;
  *a1 = v42;
  a1[1] = v29;
  return a1;
}
