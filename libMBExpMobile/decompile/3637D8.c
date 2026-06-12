/*
 * func-name: sub_3637D8
 * func-address: 0x3637d8
 * export-type: decompile
 * callers: 0x364080, 0x3640d8
 * callees: 0x50e18, 0x51c94, 0x351aa0, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x3873cc, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

int **__fastcall sub_3637D8(int **a1, int a2, int *a3, int a4, int *a5, int a6, int a7, _DWORD *a8, unsigned int *a9)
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
  size_t v20; // r9
  unsigned int v21; // r6
  int v22; // r7
  int v23; // r4
  unsigned int v24; // r6
  int *v25; // r0
  unsigned int v26; // r3
  int *v27; // r3
  int *v28; // r2
  int v29; // r0
  bool v30; // zf
  int *v31; // r0
  int v32; // r3
  int v33; // r4
  int v34; // r3
  int v35; // r2
  int v36; // r1
  void *v37; // r2
  _DWORD *v39; // r0
  int *v40; // r3
  int v41; // r0
  int v42; // r0
  wchar_t *v43; // r0
  unsigned int v44; // r12
  unsigned int v45; // r6
  int *v46; // r0
  unsigned int v47; // r3
  int *v48; // r3
  int v49; // r0
  bool v50; // zf
  int *v51; // r0
  wchar_t v52; // r3
  int *v53; // r3
  int v54; // r0
  int v55; // r7
  int v56; // r9
  int v57; // r6
  unsigned int v58; // r3
  int v59; // r6
  int v60; // r0
  unsigned int *v61; // r3
  int v62; // r1
  wchar_t v63; // [sp+4h] [bp-64h]
  unsigned int v64; // [sp+8h] [bp-60h]
  unsigned int v65; // [sp+10h] [bp-58h]
  char v67; // [sp+1Ch] [bp-4Ch]
  _BOOL4 v68; // [sp+24h] [bp-44h]
  int *v69; // [sp+28h] [bp-40h] BYREF
  int v70; // [sp+2Ch] [bp-3Ch]
  char v71[4]; // [sp+34h] [bp-34h] BYREF
  _DWORD v72[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v9 = a7;
  v69 = a3;
  v70 = a4;
  v10 = sub_35C674((int)v71, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = v10;
  if ( v11 == 64 )
  {
    v65 = 8;
  }
  else
  {
    if ( v11 == 8 )
      v13 = 16;
    else
      v13 = 10;
    v65 = v13;
  }
  if ( sub_35D3D0((int)&v69, (int)&a5) )
  {
    v15 = 0;
    v68 = 0;
  }
  else
  {
    v14 = sub_35D364((int)&v69);
    v15 = v14;
    v68 = *(_DWORD *)(v12 + 188) == v14;
    if ( *(_DWORD *)(v12 + 188) != v14 && *(_DWORD *)(v12 + 192) != v14 )
    {
      v16 = *(unsigned __int8 *)(v12 + 16);
      goto LABEL_128;
    }
    v16 = *(unsigned __int8 *)(v12 + 16);
    if ( *(_BYTE *)(v12 + 16) && *(_DWORD *)(v12 + 40) == v14 )
    {
      v16 = 1;
      goto LABEL_128;
    }
    if ( *(_DWORD *)(v12 + 36) == v14 )
    {
LABEL_128:
      v55 = 0;
      v56 = v11;
      v57 = 0;
      while ( 1 )
      {
        if ( v16 && *(_DWORD *)(v12 + 40) == v15 || *(_DWORD *)(v12 + 36) == v15 )
        {
LABEL_165:
          v67 = v57;
          v18 = 0;
          v19 = v55;
          goto LABEL_12;
        }
        if ( *(_DWORD *)(v12 + 204) == v15 )
        {
          v59 = v57 ^ 1;
          if ( v65 == 10 )
            v59 |= 1u;
          if ( v59 )
          {
            if ( v56 )
            {
              v57 = 1;
              if ( v65 == 8 )
                v55 = 0;
              else
                ++v55;
            }
            else
            {
              v55 = 0;
              v57 = 1;
              v65 = 8;
            }
            goto LABEL_139;
          }
        }
        else if ( !v57 )
        {
          goto LABEL_165;
        }
        if ( *(_DWORD *)(v12 + 196) != v15 && *(_DWORD *)(v12 + 200) != v15 )
        {
          v18 = 0;
          v19 = v55;
          v67 = 1;
          goto LABEL_12;
        }
        if ( v56 )
        {
          if ( v65 != 16 )
          {
            v18 = 0;
            v19 = v55;
            v67 = 1;
            goto LABEL_13;
          }
          v55 = 0;
          v57 = 0;
        }
        else
        {
          v55 = 0;
          v57 = 0;
          v65 = 16;
        }
LABEL_139:
        if ( v69 )
        {
          v58 = v69[2];
          if ( v58 >= v69[3] )
            (*(void (**)(void))(*v69 + 40))();
          else
            v69[2] = v58 + 4;
          v70 = -1;
        }
        if ( sub_35D3D0((int)&v69, (int)&a5) )
        {
          v67 = v57;
          v19 = v55;
          v18 = 1;
          v16 = *(unsigned __int8 *)(v12 + 16);
          if ( v65 != 16 )
            goto LABEL_13;
          goto LABEL_145;
        }
        v15 = sub_35D364((int)&v69);
        if ( !v57 )
        {
          v67 = 0;
          v19 = v55;
          v18 = 0;
          v16 = *(unsigned __int8 *)(v12 + 16);
          goto LABEL_12;
        }
        v16 = *(unsigned __int8 *)(v12 + 16);
      }
    }
    v17 = sub_35C528((int)&v69);
    if ( !sub_35D3D0(v17, (int)&a5) )
    {
      v60 = sub_35D364((int)&v69);
      v16 = *(unsigned __int8 *)(v12 + 16);
      v15 = v60;
      goto LABEL_128;
    }
  }
  v16 = *(unsigned __int8 *)(v12 + 16);
  v18 = 1;
  v19 = 0;
  v67 = 0;
LABEL_12:
  if ( v65 == 16 )
LABEL_145:
    v20 = 22;
  else
LABEL_13:
    v20 = v65;
  v72[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v72, 32);
  v63 = *(unsigned __int8 *)(v12 + 292);
  v64 = 0xFFFFFFFF / v65;
  if ( !*(_BYTE *)(v12 + 292) )
  {
    if ( v18 )
    {
      v21 = *(unsigned __int8 *)(v12 + 292);
      v22 = v21;
      v33 = v21;
      goto LABEL_45;
    }
    v21 = 0;
    v22 = 0;
    if ( v20 > 0xA )
      goto LABEL_64;
LABEL_19:
    if ( (unsigned int)v15 > 0x2F && v15 < v20 + 48 )
    {
      v23 = v15 - 48;
      while ( 1 )
      {
        if ( v64 >= v21 )
        {
          ++v19;
          v24 = v65 * v21;
          if ( ~v23 < v24 )
            LOBYTE(v22) = v22 | 1;
          v21 = v23 + v24;
          v22 = (unsigned __int8)v22;
        }
        else
        {
          v22 = 1;
        }
        v25 = v69;
        if ( !v69 )
          break;
        v26 = v69[2];
        if ( v26 >= v69[3] )
        {
          (*(void (**)(void))(*v69 + 40))();
          v25 = v69;
          v70 = -1;
          if ( !v69 )
            break;
        }
        else
        {
          v70 = -1;
          v69[2] = v26 + 4;
        }
        v27 = (int *)v25[2];
        v28 = (int *)v25[3];
        if ( v27 >= v28 )
          v29 = (*(int (__fastcall **)(int *))(*v25 + 36))(v25);
        else
          v29 = *v27;
        v30 = v29 == -1;
        if ( v29 != -1 )
          v70 = v29;
        v31 = a5;
        if ( v30 )
          v28 = 0;
        else
          v23 = 0;
        if ( v30 )
        {
          v23 = 1;
          v69 = v28;
        }
        if ( !a5 )
        {
LABEL_62:
          if ( v23 == 1 )
            goto LABEL_44;
          goto LABEL_63;
        }
LABEL_40:
        if ( a6 == -1 )
        {
          v40 = (int *)v31[2];
          if ( (unsigned int)v40 >= v31[3] )
            v41 = (*(int (__fastcall **)(int *))(*v31 + 36))(v31);
          else
            v41 = *v40;
          if ( v41 == -1 )
            v40 = 0;
          else
            a6 = v41;
          if ( v41 == -1 )
          {
            a5 = v40;
            v32 = 1;
          }
          else
          {
            v32 = 0;
          }
        }
        else
        {
          v32 = 0;
        }
        if ( v23 == v32 )
          goto LABEL_44;
LABEL_63:
        v15 = sub_35D364((int)&v69);
        if ( v20 <= 0xA )
          goto LABEL_19;
LABEL_64:
        if ( (unsigned int)(v15 - 48) > 9 )
        {
          if ( (unsigned int)(v15 - 97) > 5 )
          {
            if ( (unsigned int)(v15 - 65) > 5 )
              goto LABEL_78;
            v23 = v15 - 55;
          }
          else
          {
            v23 = v15 - 87;
          }
        }
        else
        {
          v23 = v15 - 48;
        }
      }
      v31 = a5;
      v23 = 1;
      if ( !a5 )
        goto LABEL_62;
      goto LABEL_40;
    }
LABEL_78:
    v34 = v72[0];
    v33 = 0;
    if ( !*(_DWORD *)(v72[0] - 12) )
      goto LABEL_46;
LABEL_79:
    sub_388484(v72, (unsigned __int8)v19);
    v42 = sub_39B1C8(*(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12), v72);
    v34 = v72[0];
    if ( !v42 )
      *a8 = 4;
    goto LABEL_46;
  }
  if ( v18 )
  {
    v21 = 0;
    v22 = 0;
    v33 = 0;
    goto LABEL_45;
  }
  v21 = 0;
  v22 = 0;
  while ( !*(_BYTE *)(v12 + 16) || v15 != *(_DWORD *)(v12 + 40) )
  {
    if ( v15 == *(_DWORD *)(v12 + 36) )
      goto LABEL_78;
    v43 = wmemchr((const wchar_t *)(v12 + 204), v15, v20);
    if ( !v43 )
      goto LABEL_78;
    v44 = 0xFFFFFFFF / v65;
    v15 = ((int)v43 - v12 - 204) >> 2;
    if ( v15 > 15 )
      v15 -= 6;
    if ( v64 >= v21 )
    {
      ++v19;
      v45 = v65 * v21;
      if ( ~v15 < v45 )
        LOBYTE(v22) = v22 | 1;
      v21 = v15 + v45;
      v22 = (unsigned __int8)v22;
    }
    else
    {
      v22 = 1;
    }
LABEL_95:
    v46 = v69;
    if ( !v69 )
      goto LABEL_114;
    v47 = v69[2];
    if ( v47 >= v69[3] )
    {
      (*(void (**)(void))(*v69 + 40))();
      v46 = v69;
      v70 = -1;
      if ( !v69 )
      {
LABEL_114:
        v51 = a5;
        v15 = v63;
        if ( !a5 )
          goto LABEL_115;
        goto LABEL_108;
      }
    }
    else
    {
      v69[2] = v47 + 4;
      v70 = -1;
    }
    v48 = (int *)v46[2];
    if ( (unsigned int)v48 >= v46[3] )
      v49 = (*(int (__fastcall **)(int *))(*v46 + 36))(v46);
    else
      v49 = *v48;
    v50 = v49 == -1;
    if ( v49 != -1 )
      v70 = v49;
    v51 = a5;
    if ( v50 )
      v48 = 0;
    else
      v15 = 0;
    if ( v50 )
    {
      v15 = v63;
      v69 = v48;
    }
    if ( !a5 )
    {
LABEL_115:
      v52 = v63;
      goto LABEL_111;
    }
LABEL_108:
    if ( a6 == -1 )
    {
      v53 = (int *)v51[2];
      if ( (unsigned int)v53 >= v51[3] )
        v54 = (*(int (__fastcall **)(int *))(*v51 + 36))(v51);
      else
        v54 = *v53;
      if ( v54 == -1 )
        v44 = 0;
      else
        a6 = v54;
      if ( v54 == -1 )
      {
        a5 = (int *)v44;
        v52 = v63;
      }
      else
      {
        v52 = 0;
      }
    }
    else
    {
      v52 = 0;
    }
LABEL_111:
    if ( v15 == v52 )
    {
LABEL_44:
      v33 = 0;
      v18 = 1;
      goto LABEL_45;
    }
    v15 = sub_35D364((int)&v69);
  }
  if ( v19 )
  {
    sub_388484(v72, (unsigned __int8)v19);
    v19 = 0;
    goto LABEL_95;
  }
  v33 = 1;
LABEL_45:
  v34 = v72[0];
  if ( *(_DWORD *)(v72[0] - 12) )
    goto LABEL_79;
LABEL_46:
  if ( v19 )
    v35 = 0;
  else
    v35 = ((unsigned __int8)v67 ^ 1) & 1;
  if ( v35 && !*(_DWORD *)(v34 - 12) || v33 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v22 )
  {
    v39 = a8;
    *a9 = -1;
    *v39 = 4;
  }
  else
  {
    if ( v68 )
      v21 = -v21;
    *a9 = v21;
  }
  if ( v18 )
    *a8 |= 2u;
  v36 = v70;
  v37 = (void *)(v34 - 12);
  *a1 = v69;
  a1[1] = (int *)v36;
  if ( (int *)(v34 - 12) != &dword_2788890 )
  {
    v61 = (unsigned int *)(v34 - 4);
    __dmb(0xFu);
    do
      v62 = __ldrex(v61);
    while ( __strex(v62 - 1, v61) );
    __dmb(0xFu);
    if ( v62 <= 0 )
      operator delete(v37);
  }
  return a1;
}
