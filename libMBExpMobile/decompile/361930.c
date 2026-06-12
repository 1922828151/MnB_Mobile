/*
 * func-name: sub_361930
 * func-address: 0x361930
 * export-type: decompile
 * callers: 0x3621b0, 0x362208
 * callees: 0x50e18, 0x51c94, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

int **__fastcall sub_361930(
        int **a1,
        int a2,
        int *a3,
        int a4,
        wchar_t *a5,
        wchar_t a6,
        int a7,
        wchar_t *a8,
        unsigned int *a9)
{
  int v9; // r4
  int v10; // r0
  int v11; // r6
  int v12; // r8
  int v13; // r0
  int v14; // r0
  wchar_t v15; // r4
  int v16; // r3
  int v17; // r0
  int v18; // r5
  int v19; // r11
  wchar_t *v20; // r12
  size_t v21; // r9
  unsigned int v22; // r2
  wchar_t v23; // r0
  size_t v24; // r1
  unsigned int v25; // r6
  int v26; // r7
  int v27; // r4
  unsigned int v28; // r6
  int *v29; // r0
  unsigned int v30; // r3
  int *v31; // r3
  int v32; // r0
  bool v33; // zf
  int v34; // r4
  int v35; // r3
  int v36; // r4
  int v37; // r3
  int v38; // r2
  int v39; // r1
  wchar_t *v41; // r1
  unsigned int v42; // r2
  wchar_t **v43; // r3
  unsigned int v44; // r6
  int *v45; // r0
  unsigned int v46; // r3
  int *v47; // r3
  int v48; // r0
  bool v49; // zf
  wchar_t v50; // r3
  wchar_t **v51; // r3
  int v52; // r2
  int v53; // r8
  int v54; // r7
  int v55; // r6
  int i; // r11
  unsigned int v57; // r3
  int v58; // r3
  int v59; // r6
  int v60; // r2
  int v61; // r0
  int v62; // r2
  int v63; // r2
  int v64; // r3
  wchar_t v65; // [sp+4h] [bp-64h]
  unsigned int v66; // [sp+8h] [bp-60h]
  unsigned int v67; // [sp+10h] [bp-58h]
  wchar_t *v68; // [sp+14h] [bp-54h]
  char v70; // [sp+20h] [bp-48h]
  _BOOL4 v71; // [sp+24h] [bp-44h]
  int *v72; // [sp+28h] [bp-40h] BYREF
  int v73; // [sp+2Ch] [bp-3Ch]
  char v74[4]; // [sp+34h] [bp-34h] BYREF
  char v75[4]; // [sp+38h] [bp-30h] BYREF
  _DWORD v76[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v9 = a7;
  v72 = a3;
  v73 = a4;
  v10 = sub_35C674((int)v74, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = v10;
  if ( v11 == 64 )
  {
    v67 = 8;
  }
  else
  {
    if ( v11 == 8 )
      v13 = 16;
    else
      v13 = 10;
    v67 = v13;
  }
  if ( sub_35D3D0((int)&v72, (int)&a5) )
  {
    v15 = 0;
    v71 = 0;
  }
  else
  {
    v14 = sub_35D364((int)&v72);
    v15 = v14;
    v71 = *(_DWORD *)(v12 + 188) == v14;
    if ( *(_DWORD *)(v12 + 188) != v14 && *(_DWORD *)(v12 + 192) != v14 )
    {
      v16 = *(unsigned __int8 *)(v12 + 16);
      goto LABEL_134;
    }
    v16 = *(unsigned __int8 *)(v12 + 16);
    if ( *(_BYTE *)(v12 + 16) && *(_DWORD *)(v12 + 40) == v14 )
    {
      v16 = 1;
      goto LABEL_134;
    }
    if ( *(_DWORD *)(v12 + 36) == v14 )
    {
LABEL_134:
      v52 = v12;
      v53 = 0;
      v54 = v11;
      v55 = 0;
      for ( i = v52; ; v16 = *(unsigned __int8 *)(i + 16) )
      {
        if ( v16 && *(_DWORD *)(i + 40) == v15 || *(_DWORD *)(i + 36) == v15 )
        {
LABEL_171:
          v62 = i;
          v70 = v55;
          v19 = v53;
          v18 = 0;
          v12 = v62;
          goto LABEL_12;
        }
        if ( *(_DWORD *)(i + 204) == v15 )
        {
          v59 = v55 ^ 1;
          if ( v67 == 10 )
            v59 |= 1u;
          if ( v59 )
          {
            if ( v54 )
            {
              v55 = 1;
              if ( v67 == 8 )
                v53 = 0;
              else
                ++v53;
            }
            else
            {
              v53 = 0;
              v55 = 1;
              v67 = 8;
            }
            goto LABEL_145;
          }
        }
        else if ( !v55 )
        {
          goto LABEL_171;
        }
        if ( *(_DWORD *)(i + 196) != v15 && *(_DWORD *)(i + 200) != v15 )
        {
          v60 = i;
          v18 = 0;
          v19 = v53;
          v12 = v60;
          v70 = 1;
          goto LABEL_12;
        }
        if ( v54 )
        {
          v20 = (wchar_t *)v67;
          if ( v67 != 16 )
          {
            v63 = i;
            v19 = v53;
            v18 = 0;
            v12 = v63;
            v70 = 1;
            goto LABEL_13;
          }
          v53 = 0;
          v55 = 0;
        }
        else
        {
          v53 = 0;
          v55 = 0;
          v67 = 16;
        }
LABEL_145:
        if ( v72 )
        {
          v57 = v72[2];
          if ( v57 >= v72[3] )
            (*(void (**)(void))(*v72 + 40))();
          else
            v72[2] = v57 + 4;
          v73 = -1;
        }
        if ( sub_35D3D0((int)&v72, (int)&a5) )
        {
          v20 = (wchar_t *)v67;
          v58 = i;
          v70 = v55;
          v19 = v53;
          v12 = v58;
          v18 = 1;
          v16 = *(unsigned __int8 *)(v58 + 16);
          if ( v67 != 16 )
            goto LABEL_13;
          goto LABEL_151;
        }
        v15 = sub_35D364((int)&v72);
        if ( !v55 )
        {
          v64 = i;
          v70 = 0;
          v19 = v53;
          v18 = 0;
          v12 = v64;
          v16 = *(unsigned __int8 *)(v64 + 16);
          goto LABEL_12;
        }
      }
    }
    v17 = sub_35C528((int)&v72);
    if ( !sub_35D3D0(v17, (int)&a5) )
    {
      v61 = sub_35D364((int)&v72);
      v16 = *(unsigned __int8 *)(v12 + 16);
      v15 = v61;
      goto LABEL_134;
    }
  }
  v16 = *(unsigned __int8 *)(v12 + 16);
  v18 = 1;
  v19 = 0;
  v70 = 0;
LABEL_12:
  v20 = (wchar_t *)v67;
  if ( v67 == 16 )
LABEL_151:
    v21 = 22;
  else
LABEL_13:
    v21 = v67;
  v76[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v76, 32);
  if ( v71 )
    v22 = 0x80000000;
  else
    v22 = 0x7FFFFFFF;
  v68 = (wchar_t *)v22;
  v23 = v22 / v67;
  v65 = *(unsigned __int8 *)(v12 + 292);
  v66 = v22 / v67;
  if ( !*(_BYTE *)(v12 + 292) )
  {
    if ( v18 )
    {
      v25 = *(unsigned __int8 *)(v12 + 292);
      v26 = v25;
      v36 = v25;
      goto LABEL_47;
    }
    v23 = v21 + 48;
    v25 = 0;
    v26 = 0;
    if ( v21 > 0xA )
      goto LABEL_70;
LABEL_22:
    if ( (unsigned int)v15 > 0x2F )
    {
      v24 = v21 + 48;
      if ( v21 + 48 > v15 )
      {
        v27 = v15 - 48;
        while ( 1 )
        {
          if ( v66 >= v25 )
          {
            ++v19;
            v20 = v68;
            v28 = v67 * v25;
            if ( (unsigned int)v68 - v27 < v28 )
              LOBYTE(v26) = v26 | 1;
            v25 = v27 + v28;
            v26 = (unsigned __int8)v26;
          }
          else
          {
            v26 = 1;
          }
          v29 = v72;
          if ( !v72 )
            break;
          v30 = v72[2];
          if ( v30 >= v72[3] )
          {
            (*(void (**)(void))(*v72 + 40))();
            v29 = v72;
            v73 = -1;
            if ( !v72 )
              break;
          }
          else
          {
            v73 = -1;
            v72[2] = v30 + 4;
          }
          v31 = (int *)v29[2];
          if ( (unsigned int)v31 >= v29[3] )
            v32 = (*(int (__fastcall **)(int *))(*v29 + 36))(v29);
          else
            v32 = *v31;
          v33 = v32 == -1;
          if ( v32 == -1 )
            v72 = 0;
          else
            v73 = v32;
          v23 = (wchar_t)a5;
          v34 = v33;
          if ( !a5 )
          {
LABEL_68:
            if ( v34 == 1 )
              goto LABEL_46;
            goto LABEL_69;
          }
LABEL_42:
          if ( a6 == -1 )
          {
            v43 = *(wchar_t ***)(v23 + 8);
            if ( (unsigned int)v43 >= *(_DWORD *)(v23 + 12) )
              v23 = (*(int (__fastcall **)(wchar_t))(*(_DWORD *)v23 + 36))(v23);
            else
              v23 = (wchar_t)*v43;
            if ( v23 == -1 )
              v24 = 0;
            else
              a6 = v23;
            if ( v23 == -1 )
            {
              a5 = (wchar_t *)v24;
              v35 = 1;
            }
            else
            {
              v35 = 0;
            }
          }
          else
          {
            v35 = 0;
          }
          if ( v35 == v34 )
            goto LABEL_46;
LABEL_69:
          v23 = sub_35D364((int)&v72);
          v15 = v23;
          if ( v21 <= 0xA )
            goto LABEL_22;
LABEL_70:
          if ( (unsigned int)(v15 - 48) > 9 )
          {
            if ( (unsigned int)(v15 - 97) > 5 )
            {
              if ( (unsigned int)(v15 - 65) > 5 )
                goto LABEL_84;
              v27 = v15 - 55;
            }
            else
            {
              v27 = v15 - 87;
            }
          }
          else
          {
            v27 = v15 - 48;
          }
        }
        v23 = (wchar_t)a5;
        v34 = 1;
        if ( !a5 )
          goto LABEL_68;
        goto LABEL_42;
      }
    }
LABEL_84:
    v37 = v76[0];
    v36 = 0;
    if ( !*(_DWORD *)(v76[0] - 12) )
      goto LABEL_48;
LABEL_85:
    sub_388484(v76, (unsigned __int8)v19);
    v23 = sub_39B1C8(*(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12), v76);
    v37 = v76[0];
    if ( !v23 )
    {
      v23 = (wchar_t)a8;
      *a8 = 4;
    }
    goto LABEL_48;
  }
  if ( v18 )
  {
    v25 = 0;
    v26 = 0;
    v36 = 0;
    goto LABEL_47;
  }
  v25 = 0;
  v26 = 0;
  v20 = v76;
  while ( !*(_BYTE *)(v12 + 16) || v15 != *(_DWORD *)(v12 + 40) )
  {
    if ( v15 == *(_DWORD *)(v12 + 36) )
      goto LABEL_84;
    v23 = (wchar_t)wmemchr((const wchar_t *)(v12 + 204), v15, v21);
    if ( !v23 )
      goto LABEL_84;
    v15 = (v23 - (v12 + 204)) >> 2;
    if ( v15 > 15 )
      v15 -= 6;
    if ( v66 >= v25 )
    {
      ++v19;
      v20 = v68;
      v44 = v67 * v25;
      if ( (unsigned int)v68 - v15 < v44 )
        LOBYTE(v26) = v26 | 1;
      v25 = v15 + v44;
      v26 = (unsigned __int8)v26;
    }
    else
    {
      v26 = 1;
    }
LABEL_101:
    v45 = v72;
    if ( !v72 )
      goto LABEL_120;
    v46 = v72[2];
    if ( v46 >= v72[3] )
    {
      (*(void (**)(void))(*v72 + 40))();
      v45 = v72;
      v73 = -1;
      if ( !v72 )
      {
LABEL_120:
        v23 = (wchar_t)a5;
        v15 = v65;
        if ( !a5 )
          goto LABEL_121;
        goto LABEL_114;
      }
    }
    else
    {
      v72[2] = v46 + 4;
      v73 = -1;
    }
    v47 = (int *)v45[2];
    if ( (unsigned int)v47 >= v45[3] )
      v48 = (*(int (__fastcall **)(int *))(*v45 + 36))(v45);
    else
      v48 = *v47;
    v49 = v48 == -1;
    if ( v48 != -1 )
      v73 = v48;
    v23 = (wchar_t)a5;
    if ( v49 )
      v47 = 0;
    else
      v15 = 0;
    if ( v49 )
    {
      v15 = v65;
      v72 = v47;
    }
    if ( !a5 )
    {
LABEL_121:
      v50 = v65;
      goto LABEL_117;
    }
LABEL_114:
    if ( a6 == -1 )
    {
      v51 = *(wchar_t ***)(v23 + 8);
      if ( (unsigned int)v51 >= *(_DWORD *)(v23 + 12) )
        v23 = (*(int (__fastcall **)(wchar_t))(*(_DWORD *)v23 + 36))(v23);
      else
        v23 = (wchar_t)*v51;
      if ( v23 == -1 )
        v20 = 0;
      else
        a6 = v23;
      if ( v23 == -1 )
      {
        a5 = v20;
        v50 = v65;
      }
      else
      {
        v50 = 0;
      }
    }
    else
    {
      v50 = 0;
    }
LABEL_117:
    if ( v15 == v50 )
    {
LABEL_46:
      v36 = 0;
      v18 = 1;
      goto LABEL_47;
    }
    v23 = sub_35D364((int)&v72);
    v15 = v23;
  }
  if ( v19 )
  {
    sub_388484(v76, (unsigned __int8)v19);
    v19 = 0;
    goto LABEL_101;
  }
  v36 = 1;
LABEL_47:
  v37 = v76[0];
  if ( *(_DWORD *)(v76[0] - 12) )
    goto LABEL_85;
LABEL_48:
  if ( v19 )
    v38 = 0;
  else
    v38 = ((unsigned __int8)v70 ^ 1) & 1;
  if ( v38 && !*(_DWORD *)(v37 - 12) || v36 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v26 )
  {
    v41 = a8;
    if ( v71 )
    {
      v20 = (wchar_t *)a9;
      v42 = 0x80000000;
    }
    else
    {
      v23 = (wchar_t)a9;
      v42 = 0x7FFFFFFF;
    }
    if ( v71 )
      *v20 = v42;
    else
      *(_DWORD *)v23 = v42;
    *v41 = 4;
  }
  else
  {
    if ( v71 )
      v25 = -v25;
    *a9 = v25;
  }
  if ( v18 )
    *a8 |= 2u;
  v39 = v73;
  *a1 = v72;
  a1[1] = (int *)v39;
  sub_38740C(v37 - 12, v75);
  return a1;
}
