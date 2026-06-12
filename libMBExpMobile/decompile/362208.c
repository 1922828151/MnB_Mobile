/*
 * func-name: sub_362208
 * func-address: 0x362208
 * export-type: decompile
 * callers: none
 * callees: 0x35c674, 0x35d3d0, 0x361930
 */

_DWORD *__fastcall sub_362208(
        _DWORD *a1,
        int a2,
        int *a3,
        int *a4,
        wchar_t *a5,
        wchar_t a6,
        int a7,
        wchar_t *a8,
        _BYTE *a9)
{
  int v9; // r0
  unsigned int v10; // r5
  _BOOL4 v11; // r8
  int *v12; // r12
  _BOOL4 v13; // r9
  _DWORD *v14; // r10
  _BOOL4 v15; // r4
  int v16; // r1
  _BOOL4 v17; // r6
  int v18; // r7
  int v19; // r11
  int v20; // r3
  unsigned int v21; // r3
  wchar_t *v22; // r1
  int **v23; // r3
  int *v24; // r0
  int *v25; // r3
  int v26; // r0
  int *v27; // r3
  int *v28; // r1
  wchar_t v30; // r7
  wchar_t *v31; // r1
  int v32; // r7
  int v33; // r0
  int v34; // [sp+18h] [bp-18h]
  int v35; // [sp+18h] [bp-18h]
  int v36; // [sp+18h] [bp-18h]
  int v37; // [sp+18h] [bp-18h]
  int *v38; // [sp+1Ch] [bp-14h]
  int *v39; // [sp+1Ch] [bp-14h]
  int *v40; // [sp+1Ch] [bp-14h]
  int *v41; // [sp+1Ch] [bp-14h]
  int *v43[2]; // [sp+28h] [bp-8h] BYREF
  int *v44; // [sp+30h] [bp+0h] BYREF
  int *v45; // [sp+34h] [bp+4h]
  unsigned int v46[2]; // [sp+3Ch] [bp+Ch] BYREF

  v44 = a3;
  v45 = a4;
  if ( (*(_DWORD *)(a7 + 12) & 1) == 0 )
  {
    v46[0] = -1;
    sub_361930(v43, a2, v44, (int)v45, a5, a6, a7, a8, v46);
    v44 = v43[0];
    v45 = v43[1];
    if ( v46[0] > 1 )
    {
      *a9 = 1;
      *a8 = 4;
      if ( sub_35D3D0((int)&v44, (int)&a5) )
        *a8 |= 2u;
    }
    else
    {
      *a9 = v46[0] & 1;
    }
    goto LABEL_68;
  }
  v9 = sub_35C674((int)v46, (_DWORD *)(a7 + 108));
  v10 = 0;
  v11 = 1;
  v12 = 0;
  v13 = 1;
  v14 = (_DWORD *)v9;
  v15 = *(_DWORD *)(v9 + 32) == 0;
  v16 = -1;
  v17 = *(_DWORD *)(v9 + 24) == 0;
LABEL_8:
  v18 = !v17 || !v15;
  if ( !v18 )
    goto LABEL_39;
  while ( 1 )
  {
    if ( v44 )
    {
      if ( v45 == (int *)-1 )
      {
        v23 = (int **)v44[2];
        if ( (unsigned int)v23 >= v44[3] )
        {
          v37 = v16;
          v41 = v12;
          v24 = (int *)(*(int (**)(void))(*v44 + 36))();
          v12 = v41;
          v16 = v37;
        }
        else
        {
          v24 = *v23;
        }
        if ( v24 == (int *)-1 )
          v44 = v12;
        else
          v45 = v24;
        if ( v24 == (int *)-1 )
          v19 = v18;
        else
          v19 = 0;
      }
      else
      {
        v19 = 0;
      }
    }
    else
    {
      v19 = v18;
    }
    if ( !a5 )
      goto LABEL_18;
    if ( a6 != -1 )
    {
      v18 = 0;
LABEL_18:
      if ( v18 == v19 )
        goto LABEL_62;
      goto LABEL_19;
    }
    v25 = (int *)a5[2];
    if ( (unsigned int)v25 >= a5[3] )
    {
      v36 = v16;
      v40 = v12;
      v26 = (*(int (**)(void))(*a5 + 36))();
      v12 = v40;
      v16 = v36;
    }
    else
    {
      v26 = *v25;
    }
    if ( v26 == -1 )
      a5 = v12;
    else
      a6 = v26;
    if ( v26 != -1 )
      v18 = 0;
    if ( v18 == v19 )
    {
LABEL_62:
      v18 = 1;
      goto LABEL_39;
    }
LABEL_19:
    if ( v44 )
    {
      v20 = (int)v45;
      if ( v45 == (int *)-1 )
      {
        v27 = (int *)v44[2];
        if ( (unsigned int)v27 >= v44[3] )
        {
          v35 = v16;
          v39 = v12;
          v33 = (*(int (**)(void))(*v44 + 36))();
          v12 = v39;
          v16 = v35;
          v20 = v33;
        }
        else
        {
          v20 = *v27;
        }
        if ( v20 == -1 )
          v44 = v12;
        else
          v45 = (int *)v20;
      }
    }
    else
    {
      v20 = -1;
    }
    if ( !v15 )
      v13 = *(_DWORD *)(v14[7] + 4 * v10) == v20;
    if ( !v13 && v17 )
      goto LABEL_69;
    if ( !v17 )
      v11 = *(_DWORD *)(v14[5] + 4 * v10) == v20;
    if ( !v11 && v15 )
      break;
    if ( !v11 && !v13 )
    {
      v11 = 0;
LABEL_69:
      v18 = 0;
      goto LABEL_41;
    }
    ++v10;
    if ( v44 )
    {
      v21 = v44[2];
      if ( v21 >= v44[3] )
      {
        v34 = v16;
        v38 = v12;
        (*(void (**)(void))(*v44 + 40))();
        v12 = v38;
        v16 = v34;
      }
      else
      {
        v44[2] = v21 + 4;
      }
      v45 = (int *)v16;
    }
    v15 = !v13 || v10 >= v14[8];
    if ( !v11 )
    {
      v17 = 1;
      goto LABEL_8;
    }
    v17 = v10 >= v14[6];
    v18 = v10 < v14[6] || !v15;
    if ( !v18 )
      goto LABEL_39;
  }
  v11 = 0;
  v18 = 0;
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
      if ( v18 )
        v30 = 2;
      else
        v30 = 0;
      *a8 = v30;
    }
  }
  else
  {
LABEL_41:
    if ( v11 && v14[6] == v10 && v10 )
    {
      v31 = a8;
      if ( v18 )
        v32 = 2;
      else
        v32 = 0;
      *a9 = 1;
      *v31 = v32;
    }
    else
    {
      v22 = a8;
      *a9 = 0;
      *v22 = 4;
      if ( v18 )
        *v22 = 6;
    }
  }
LABEL_68:
  v28 = v45;
  *a1 = v44;
  a1[1] = v28;
  return a1;
}
