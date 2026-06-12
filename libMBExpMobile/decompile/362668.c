/*
 * func-name: sub_362668
 * func-address: 0x362668
 * export-type: decompile
 * callers: 0x362ed8
 * callees: 0x51c10, 0x51c94, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

int **__fastcall sub_362668(int **a1, int a2, int *a3, int a4, int *a5, int a6, int a7, _DWORD *a8, _WORD *a9)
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
  int v24; // r6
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
  _DWORD *v38; // r0
  int *v39; // r3
  int v40; // r0
  int v41; // r0
  wchar_t *v42; // r0
  int *v43; // r12
  int v44; // r6
  int *v45; // r0
  unsigned int v46; // r3
  int *v47; // r3
  int v48; // r0
  bool v49; // zf
  int *v50; // r0
  wchar_t v51; // r3
  int *v52; // r3
  int v53; // r0
  int v54; // r2
  int v55; // r8
  int v56; // r7
  int v57; // r6
  int i; // r11
  unsigned int v59; // r3
  int v60; // r3
  int v61; // r6
  int v62; // r2
  int v63; // r0
  int v64; // r2
  int v65; // r2
  int v66; // r3
  wchar_t v67; // [sp+0h] [bp-60h]
  unsigned int v68; // [sp+4h] [bp-5Ch]
  int v69; // [sp+Ch] [bp-54h]
  char v71; // [sp+18h] [bp-48h]
  _BOOL4 v72; // [sp+1Ch] [bp-44h]
  int *v73; // [sp+20h] [bp-40h] BYREF
  int v74; // [sp+24h] [bp-3Ch]
  char v75[4]; // [sp+2Ch] [bp-34h] BYREF
  char v76[4]; // [sp+30h] [bp-30h] BYREF
  _DWORD v77[11]; // [sp+34h] [bp-2Ch] BYREF

  v9 = a7;
  v73 = a3;
  v74 = a4;
  v10 = sub_35C674((int)v75, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = v10;
  if ( v11 == 64 )
  {
    v69 = 8;
  }
  else
  {
    if ( v11 == 8 )
      v13 = 16;
    else
      v13 = 10;
    v69 = v13;
  }
  if ( sub_35D3D0((int)&v73, (int)&a5) )
  {
    v15 = 0;
    v72 = 0;
  }
  else
  {
    v14 = sub_35D364((int)&v73);
    v15 = v14;
    v72 = *(_DWORD *)(v12 + 188) == v14;
    if ( *(_DWORD *)(v12 + 188) != v14 && *(_DWORD *)(v12 + 192) != v14 )
    {
      v16 = *(unsigned __int8 *)(v12 + 16);
      goto LABEL_126;
    }
    v16 = *(unsigned __int8 *)(v12 + 16);
    if ( *(_BYTE *)(v12 + 16) && *(_DWORD *)(v12 + 40) == v14 )
    {
      v16 = 1;
      goto LABEL_126;
    }
    if ( *(_DWORD *)(v12 + 36) == v14 )
    {
LABEL_126:
      v54 = v12;
      v55 = 0;
      v56 = v11;
      v57 = 0;
      for ( i = v54; ; v16 = *(unsigned __int8 *)(i + 16) )
      {
        if ( v16 && *(_DWORD *)(i + 40) == v15 || *(_DWORD *)(i + 36) == v15 )
        {
LABEL_163:
          v64 = i;
          v71 = v57;
          v19 = v55;
          v18 = 0;
          v12 = v64;
          goto LABEL_12;
        }
        if ( *(_DWORD *)(i + 204) == v15 )
        {
          v61 = v57 ^ 1;
          if ( v69 == 10 )
            v61 |= 1u;
          if ( v61 )
          {
            if ( v56 )
            {
              v57 = 1;
              if ( v69 == 8 )
                v55 = 0;
              else
                ++v55;
            }
            else
            {
              v55 = 0;
              v57 = 1;
              v69 = 8;
            }
            goto LABEL_137;
          }
        }
        else if ( !v57 )
        {
          goto LABEL_163;
        }
        if ( *(_DWORD *)(i + 196) != v15 && *(_DWORD *)(i + 200) != v15 )
        {
          v62 = i;
          v18 = 0;
          v19 = v55;
          v12 = v62;
          v71 = 1;
          goto LABEL_12;
        }
        if ( v56 )
        {
          if ( v69 != 16 )
          {
            v65 = i;
            v19 = v55;
            v18 = 0;
            v12 = v65;
            v71 = 1;
            goto LABEL_13;
          }
          v55 = 0;
          v57 = 0;
        }
        else
        {
          v55 = 0;
          v57 = 0;
          v69 = 16;
        }
LABEL_137:
        if ( v73 )
        {
          v59 = v73[2];
          if ( v59 >= v73[3] )
            (*(void (**)(void))(*v73 + 40))();
          else
            v73[2] = v59 + 4;
          v74 = -1;
        }
        if ( sub_35D3D0((int)&v73, (int)&a5) )
        {
          v60 = i;
          v71 = v57;
          v19 = v55;
          v12 = v60;
          v18 = 1;
          v16 = *(unsigned __int8 *)(v60 + 16);
          if ( v69 != 16 )
            goto LABEL_13;
          goto LABEL_143;
        }
        v15 = sub_35D364((int)&v73);
        if ( !v57 )
        {
          v66 = i;
          v71 = 0;
          v19 = v55;
          v18 = 0;
          v12 = v66;
          v16 = *(unsigned __int8 *)(v66 + 16);
          goto LABEL_12;
        }
      }
    }
    v17 = sub_35C528((int)&v73);
    if ( !sub_35D3D0(v17, (int)&a5) )
    {
      v63 = sub_35D364((int)&v73);
      v16 = *(unsigned __int8 *)(v12 + 16);
      v15 = v63;
      goto LABEL_126;
    }
  }
  v16 = *(unsigned __int8 *)(v12 + 16);
  v18 = 1;
  v19 = 0;
  v71 = 0;
LABEL_12:
  if ( v69 == 16 )
LABEL_143:
    v20 = 22;
  else
LABEL_13:
    v20 = v69;
  v77[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v77, 32);
  v67 = *(unsigned __int8 *)(v12 + 292);
  v68 = (unsigned __int16)(0xFFFF / v69);
  if ( !*(_BYTE *)(v12 + 292) )
  {
    if ( v18 )
    {
      LOWORD(v21) = *(unsigned __int8 *)(v12 + 292);
      v22 = *(unsigned __int8 *)(v12 + 292);
      v33 = v22;
      goto LABEL_45;
    }
    v21 = 0;
    v22 = 0;
    if ( v20 > 0xA )
      goto LABEL_62;
LABEL_19:
    if ( (unsigned int)v15 > 0x2F && v20 + 48 > v15 )
    {
      v23 = v15 - 48;
      while ( 1 )
      {
        if ( v68 >= v21 )
        {
          ++v19;
          v24 = (unsigned __int16)(v69 * v21);
          if ( v24 > 0xFFFF - v23 )
            LOBYTE(v22) = v22 | 1;
          v22 = (unsigned __int8)v22;
          v21 = (unsigned __int16)(v24 + v23);
        }
        else
        {
          v22 = 1;
        }
        v25 = v73;
        if ( !v73 )
          break;
        v26 = v73[2];
        if ( v26 >= v73[3] )
        {
          (*(void (**)(void))(*v73 + 40))();
          v25 = v73;
          v74 = -1;
          if ( !v73 )
            break;
        }
        else
        {
          v74 = -1;
          v73[2] = v26 + 4;
        }
        v27 = (int *)v25[2];
        v28 = (int *)v25[3];
        if ( v27 >= v28 )
          v29 = (*(int (__fastcall **)(int *))(*v25 + 36))(v25);
        else
          v29 = *v27;
        v30 = v29 == -1;
        if ( v29 != -1 )
          v74 = v29;
        v31 = a5;
        if ( v30 )
          v28 = 0;
        else
          v23 = 0;
        if ( v30 )
        {
          v23 = 1;
          v73 = v28;
        }
        if ( !a5 )
        {
LABEL_60:
          if ( v23 == 1 )
            goto LABEL_44;
          goto LABEL_61;
        }
LABEL_40:
        if ( a6 == -1 )
        {
          v39 = (int *)v31[2];
          if ( (unsigned int)v39 >= v31[3] )
            v40 = (*(int (__fastcall **)(int *))(*v31 + 36))(v31);
          else
            v40 = *v39;
          if ( v40 == -1 )
            v39 = 0;
          else
            a6 = v40;
          if ( v40 == -1 )
          {
            a5 = v39;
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
        if ( v32 == v23 )
          goto LABEL_44;
LABEL_61:
        v15 = sub_35D364((int)&v73);
        if ( v20 <= 0xA )
          goto LABEL_19;
LABEL_62:
        if ( (unsigned int)(v15 - 48) > 9 )
        {
          if ( (unsigned int)(v15 - 97) > 5 )
          {
            if ( (unsigned int)(v15 - 65) > 5 )
              goto LABEL_76;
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
        goto LABEL_60;
      goto LABEL_40;
    }
LABEL_76:
    v34 = v77[0];
    v33 = 0;
    if ( !*(_DWORD *)(v77[0] - 12) )
      goto LABEL_46;
LABEL_77:
    sub_388484(v77, (unsigned __int8)v19);
    v41 = sub_39B1C8(*(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12), v77);
    v34 = v77[0];
    if ( !v41 )
      *a8 = 4;
    goto LABEL_46;
  }
  if ( v18 )
  {
    LOWORD(v21) = 0;
    v22 = 0;
    v33 = 0;
    goto LABEL_45;
  }
  v21 = 0;
  v22 = 0;
  while ( !*(_BYTE *)(v12 + 16) || v15 != *(_DWORD *)(v12 + 40) )
  {
    if ( v15 == *(_DWORD *)(v12 + 36) )
      goto LABEL_76;
    v42 = wmemchr((const wchar_t *)(v12 + 204), v15, v20);
    if ( !v42 )
      goto LABEL_76;
    v43 = (int *)(unsigned __int16)(0xFFFF / v69);
    v15 = ((int)v42 - v12 - 204) >> 2;
    if ( v15 > 15 )
      v15 -= 6;
    if ( v68 >= v21 )
    {
      ++v19;
      v44 = (unsigned __int16)(v69 * v21);
      if ( v44 > 0xFFFF - v15 )
        LOBYTE(v22) = v22 | 1;
      v22 = (unsigned __int8)v22;
      v21 = (unsigned __int16)(v44 + v15);
    }
    else
    {
      v22 = 1;
    }
LABEL_93:
    v45 = v73;
    if ( !v73 )
      goto LABEL_112;
    v46 = v73[2];
    if ( v46 >= v73[3] )
    {
      (*(void (**)(void))(*v73 + 40))();
      v45 = v73;
      v74 = -1;
      if ( !v73 )
      {
LABEL_112:
        v50 = a5;
        v15 = v67;
        if ( !a5 )
          goto LABEL_113;
        goto LABEL_106;
      }
    }
    else
    {
      v73[2] = v46 + 4;
      v74 = -1;
    }
    v47 = (int *)v45[2];
    if ( (unsigned int)v47 >= v45[3] )
      v48 = (*(int (__fastcall **)(int *))(*v45 + 36))(v45);
    else
      v48 = *v47;
    v49 = v48 == -1;
    if ( v48 != -1 )
      v74 = v48;
    v50 = a5;
    if ( v49 )
      v47 = 0;
    else
      v15 = 0;
    if ( v49 )
    {
      v15 = v67;
      v73 = v47;
    }
    if ( !a5 )
    {
LABEL_113:
      v51 = v67;
      goto LABEL_109;
    }
LABEL_106:
    if ( a6 == -1 )
    {
      v52 = (int *)v50[2];
      if ( (unsigned int)v52 >= v50[3] )
        v53 = (*(int (__fastcall **)(int *))(*v50 + 36))(v50);
      else
        v53 = *v52;
      if ( v53 == -1 )
        v43 = 0;
      else
        a6 = v53;
      if ( v53 == -1 )
      {
        a5 = v43;
        v51 = v67;
      }
      else
      {
        v51 = 0;
      }
    }
    else
    {
      v51 = 0;
    }
LABEL_109:
    if ( v15 == v51 )
    {
LABEL_44:
      v33 = 0;
      v18 = 1;
      goto LABEL_45;
    }
    v15 = sub_35D364((int)&v73);
  }
  if ( v19 )
  {
    sub_388484(v77, (unsigned __int8)v19);
    v19 = 0;
    goto LABEL_93;
  }
  v33 = 1;
LABEL_45:
  v34 = v77[0];
  if ( *(_DWORD *)(v77[0] - 12) )
    goto LABEL_77;
LABEL_46:
  if ( v19 )
    v35 = 0;
  else
    v35 = ((unsigned __int8)v71 ^ 1) & 1;
  if ( v35 && !*(_DWORD *)(v34 - 12) || v33 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v22 )
  {
    v38 = a8;
    *a9 = -1;
    *v38 = 4;
  }
  else
  {
    if ( v72 )
      LOWORD(v21) = -(__int16)v21;
    *a9 = v21;
  }
  if ( v18 )
    *a8 |= 2u;
  v36 = v74;
  *a1 = v73;
  a1[1] = (int *)v36;
  sub_38740C(v34 - 12, v76);
  return a1;
}
