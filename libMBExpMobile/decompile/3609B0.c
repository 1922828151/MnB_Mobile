/*
 * func-name: sub_3609B0
 * func-address: 0x3609b0
 * export-type: decompile
 * callers: 0x36133c, 0x361538, 0x361734
 * callees: 0x51c94, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x38740c, 0x387464, 0x387fac, 0x388484, 0x39b1c8
 */

int **__fastcall sub_3609B0(int **a1, int a2, int *a3, int a4, int *a5, int a6, int a7, _DWORD *a8, int *a9)
{
  int *v9; // r6
  int v10; // r5
  _BOOL4 v11; // r8
  wchar_t v12; // r4
  int v13; // r2
  int v14; // r11
  int v15; // r7
  wchar_t v16; // r9
  char v17; // r9
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int *v21; // r0
  unsigned int v22; // r3
  int *v23; // r3
  int v24; // r0
  bool v25; // zf
  int *v26; // r0
  int v27; // r3
  unsigned int v28; // r3
  int v29; // r0
  int v30; // r1
  int v31; // r3
  int v32; // r12
  int *v33; // r0
  unsigned int v34; // r3
  int *v35; // r3
  int v36; // r0
  bool v37; // zf
  int *v38; // r0
  wchar_t v39; // r3
  int v40; // r4
  int v41; // r1
  wchar_t *v43; // r0
  int *v44; // r3
  int v45; // r0
  int *v46; // r3
  int v47; // r0
  int v48; // r0
  int v49; // r0
  int v50; // r1
  int v51; // r0
  int *v52; // r12
  int v53; // r3
  int v54; // r0
  int *v55; // r0
  unsigned int v56; // r2
  int *v57; // r2
  int v58; // r0
  int v59; // r7
  int v60; // r3
  int v61; // r1
  int v62; // r0
  int v63; // r0
  int *v64; // r3
  int v65; // r0
  wchar_t v66; // [sp+0h] [bp-58h]
  int v67; // [sp+4h] [bp-54h]
  wchar_t *s; // [sp+8h] [bp-50h]
  int *v70; // [sp+18h] [bp-40h] BYREF
  int v71; // [sp+1Ch] [bp-3Ch]
  char v72[4]; // [sp+24h] [bp-34h] BYREF
  char v73[4]; // [sp+28h] [bp-30h] BYREF
  _DWORD v74[11]; // [sp+2Ch] [bp-2Ch] BYREF

  v70 = a3;
  v71 = a4;
  v9 = a9;
  v10 = sub_35C674((int)v72, (_DWORD *)(a7 + 108));
  v11 = sub_35D3D0((int)&v70, (int)&a5);
  if ( v11 )
  {
    v12 = 0;
LABEL_4:
    v13 = *(unsigned __int8 *)(v10 + 16);
    v14 = 0;
    v15 = 0;
    v11 = 1;
    goto LABEL_5;
  }
  v51 = sub_35D364((int)&v70);
  v53 = v51;
  if ( *(_DWORD *)(v10 + 192) == v51 || *(_DWORD *)(v10 + 188) == v51 )
  {
    v13 = *(unsigned __int8 *)(v10 + 16);
    if ( *(_BYTE *)(v10 + 16) && *(_DWORD *)(v10 + 40) == v51 )
    {
      v13 = 1;
    }
    else if ( *(_DWORD *)(v10 + 36) != v51 )
    {
      v66 = v51;
      if ( *(_DWORD *)(v10 + 192) == v51 )
        v61 = 43;
      else
        v61 = 45;
      sub_388484(v9, v61);
      v62 = sub_35C528((int)&v70);
      if ( sub_35D3D0(v62, (int)&a5) )
      {
        v12 = v66;
        goto LABEL_4;
      }
      v63 = sub_35D364((int)&v70);
      v13 = *(unsigned __int8 *)(v10 + 16);
      v53 = v63;
    }
  }
  else
  {
    v13 = *(unsigned __int8 *)(v10 + 16);
  }
  v14 = 0;
  v15 = 0;
  v54 = v53;
  while ( 1 )
  {
    if ( v13 && *(_DWORD *)(v10 + 40) == v54 )
    {
      v12 = v54;
      v74[0] = &unk_278889C;
      goto LABEL_129;
    }
    if ( *(_DWORD *)(v10 + 36) == v54 )
      break;
    v12 = *(_DWORD *)(v10 + 204);
    if ( v12 != v54 )
      break;
    if ( !v15 )
      sub_388484(v9, 48);
    v55 = v70;
    ++v14;
    if ( v70 )
    {
      v56 = v70[2];
      if ( v56 < v70[3] )
      {
        v71 = -1;
        v70[2] = v56 + 4;
LABEL_144:
        v57 = (int *)v55[2];
        if ( (unsigned int)v57 >= v55[3] )
          v58 = (*(int (__fastcall **)(int *))(*v55 + 36))(v55);
        else
          v58 = *v57;
        if ( v58 == -1 )
        {
          v59 = 1;
          v70 = 0;
        }
        else
        {
          v71 = v58;
          v59 = 0;
        }
        goto LABEL_149;
      }
      (*(void (**)(void))(*v70 + 40))();
      v55 = v70;
      v71 = -1;
      if ( v70 )
        goto LABEL_144;
    }
    v59 = 1;
LABEL_149:
    if ( a5 )
    {
      if ( a6 == -1 )
      {
        v64 = (int *)a5[2];
        if ( (unsigned int)v64 >= a5[3] )
          v65 = (*(int (**)(void))(*a5 + 36))();
        else
          v65 = *v64;
        if ( v65 == -1 )
          v52 = 0;
        else
          a6 = v65;
        if ( v65 == -1 )
        {
          a5 = v52;
          v60 = 1;
        }
        else
        {
          v60 = 0;
        }
      }
      else
      {
        v60 = 0;
      }
    }
    else
    {
      v60 = 1;
    }
    if ( v60 == v59 )
    {
      v11 = 1;
      v13 = *(unsigned __int8 *)(v10 + 16);
      v15 = 1;
      goto LABEL_5;
    }
    v15 = 1;
    v54 = sub_35D364((int)&v70);
    v13 = *(unsigned __int8 *)(v10 + 16);
  }
  v12 = v54;
LABEL_5:
  v74[0] = &unk_278889C;
  if ( v13 )
LABEL_129:
    sub_387FAC(v74, 32);
  v16 = *(unsigned __int8 *)(v10 + 292);
  if ( !*(_BYTE *)(v10 + 292) )
  {
    if ( !v11 )
    {
      LOBYTE(v67) = 0;
      while ( 2 )
      {
        v17 = v12 - 48;
        if ( (unsigned int)(v12 - 48) <= 9 )
        {
LABEL_10:
          v18 = *v9;
          v19 = *(_DWORD *)(*v9 - 12);
          v12 = v19 + 1;
          if ( (unsigned int)(v19 + 1) > *(_DWORD *)(*v9 - 8) || *(int *)(v18 - 4) > 0 )
          {
            sub_387FAC(v9, v19 + 1);
            v18 = *v9;
            v19 = *(_DWORD *)(*v9 - 12);
          }
          *(_BYTE *)(v18 + v19) = v17 + 48;
          v20 = *v9;
          if ( (int *)(*v9 - 12) == &dword_2788890 )
          {
            v15 = 1;
          }
          else
          {
            *(_DWORD *)(v20 - 12) = v12;
            *(_DWORD *)(v20 - 4) = 0;
            v15 = 1;
            *(_BYTE *)(v20 + v12) = 0;
          }
          break;
        }
LABEL_34:
        if ( *(_DWORD *)(v10 + 36) == v12 && (((unsigned __int8)v67 ^ 1) & !v11) != 0 )
        {
          sub_388484(v9, 46);
          v11 = 0;
          LOBYTE(v67) = 1;
        }
        else
        {
          if ( *(_DWORD *)(v10 + 260) != v12 && *(_DWORD *)(v10 + 284) != v12 || (v15 & !v11) == 0 )
            goto LABEL_73;
          sub_388484(v9, 101);
          if ( v70 )
          {
            v28 = v70[2];
            if ( v28 >= v70[3] )
              (*(void (**)(void))(*v70 + 40))();
            else
              v70[2] = v28 + 4;
            v71 = -1;
          }
          if ( sub_35D3D0((int)&v70, (int)&a5) )
            goto LABEL_181;
          v29 = sub_35D364((int)&v70);
          v12 = v29;
          if ( *(_DWORD *)(v10 + 192) == v29 )
          {
            v30 = 43;
          }
          else
          {
            if ( *(_DWORD *)(v10 + 188) != v29 )
            {
              v11 = 1;
              v15 = 1;
              continue;
            }
            v30 = 45;
          }
          sub_388484(v9, v30);
          v11 = 1;
          v15 = 1;
        }
        break;
      }
      v21 = v70;
      if ( !v70 )
        goto LABEL_84;
      v22 = v70[2];
      if ( v22 < v70[3] )
      {
        v70[2] = v22 + 4;
        v71 = -1;
        goto LABEL_19;
      }
      (*(void (**)(void))(*v70 + 40))();
      v21 = v70;
      v71 = -1;
      if ( v70 )
      {
LABEL_19:
        v23 = (int *)v21[2];
        if ( (unsigned int)v23 >= v21[3] )
          v24 = (*(int (__fastcall **)(int *))(*v21 + 36))(v21);
        else
          v24 = *v23;
        v25 = v24 == -1;
        if ( v24 != -1 )
          v71 = v24;
        v26 = a5;
        if ( v25 )
          v23 = 0;
        else
          v12 = 0;
        if ( v25 )
        {
          v12 = 1;
          v70 = v23;
        }
        if ( a5 )
          goto LABEL_29;
LABEL_85:
        v27 = 1;
      }
      else
      {
LABEL_84:
        v26 = a5;
        v12 = 1;
        if ( !a5 )
          goto LABEL_85;
LABEL_29:
        if ( a6 == -1 )
        {
          v46 = (int *)v26[2];
          if ( (unsigned int)v46 >= v26[3] )
            v47 = (*(int (__fastcall **)(int *))(*v26 + 36))(v26);
          else
            v47 = *v46;
          if ( v47 == -1 )
            v46 = 0;
          else
            a6 = v47;
          if ( v47 == -1 )
          {
            a5 = v46;
            v27 = 1;
          }
          else
          {
            v27 = 0;
          }
        }
        else
        {
          v27 = 0;
        }
      }
      if ( v27 == v12 )
        goto LABEL_73;
      v12 = sub_35D364((int)&v70);
      v17 = v12 - 48;
      if ( (unsigned int)(v12 - 48) <= 9 )
        goto LABEL_10;
      goto LABEL_34;
    }
LABEL_167:
    LOBYTE(v11) = 0;
    LOBYTE(v67) = 0;
    goto LABEL_73;
  }
  if ( v11 )
    goto LABEL_167;
  v31 = *(unsigned __int8 *)(v10 + 16);
  s = (wchar_t *)(v10 + 204);
  v67 = 0;
  while ( 2 )
  {
    if ( !v31 )
      goto LABEL_51;
LABEL_50:
    if ( v12 == *(_DWORD *)(v10 + 40) )
    {
      if ( (!v11 & ((unsigned __int8)v67 ^ 1)) == 0 )
        goto LABEL_73;
      if ( !v14 )
      {
        sub_387464(v9, 0, *(_DWORD *)(*v9 - 12), 0);
        goto LABEL_167;
      }
      sub_388484(v74, (unsigned __int8)v14);
      v11 = 0;
      v67 = 0;
      v14 = 0;
      goto LABEL_56;
    }
LABEL_51:
    if ( v12 == *(_DWORD *)(v10 + 36) )
    {
      if ( (!v11 & ((unsigned __int8)v67 ^ 1)) == 0 )
        goto LABEL_73;
      if ( *(_DWORD *)(v74[0] - 12) )
        sub_388484(v74, (unsigned __int8)v14);
      sub_388484(v9, 46);
      v11 = 0;
      v32 = 1;
      v67 = 1;
      goto LABEL_56;
    }
    v43 = wmemchr(s, v12, 0xAu);
    if ( v43 )
    {
      sub_388484(v9, (unsigned __int8)(v43 - s + 48));
      ++v14;
      v15 = 1;
      goto LABEL_56;
    }
    if ( v12 != *(_DWORD *)(v10 + 260) && v12 != *(_DWORD *)(v10 + 284) || (v15 & !v11) == 0 )
      goto LABEL_73;
    if ( *(_DWORD *)(v74[0] - 12) && !v67 )
      sub_388484(v74, (unsigned __int8)v14);
    sub_388484(v9, 101);
    v48 = sub_35C528((int)&v70);
    if ( !sub_35D3D0(v48, (int)&a5) )
    {
      v49 = sub_35D364((int)&v70);
      v12 = v49;
      if ( *(_DWORD *)(v10 + 192) != v49 && *(_DWORD *)(v10 + 188) != v49 )
      {
        v11 = 1;
        v31 = *(unsigned __int8 *)(v10 + 16);
        v15 = 1;
        continue;
      }
      v31 = *(unsigned __int8 *)(v10 + 16);
      if ( *(_BYTE *)(v10 + 16) && *(_DWORD *)(v10 + 40) == v49 )
      {
        v11 = 1;
        v15 = 1;
        goto LABEL_50;
      }
      if ( *(_DWORD *)(v10 + 36) == v49 )
      {
        v11 = 1;
        v15 = 1;
        continue;
      }
      if ( *(_DWORD *)(v10 + 192) == v49 )
        v50 = 43;
      else
        v50 = 45;
      sub_388484(v9, v50);
      v11 = 1;
      v15 = 1;
LABEL_56:
      v33 = v70;
      if ( !v70 )
        goto LABEL_80;
      v34 = v70[2];
      if ( v34 < v70[3] )
      {
        v70[2] = v34 + 4;
        v71 = -1;
        goto LABEL_59;
      }
      (*(void (**)(void))(*v70 + 40))();
      v33 = v70;
      v71 = -1;
      if ( v70 )
      {
LABEL_59:
        v35 = (int *)v33[2];
        if ( (unsigned int)v35 >= v33[3] )
          v36 = (*(int (__fastcall **)(int *))(*v33 + 36))(v33);
        else
          v36 = *v35;
        v37 = v36 == -1;
        if ( v36 != -1 )
          v71 = v36;
        v38 = a5;
        if ( v37 )
          v35 = 0;
        else
          v12 = 0;
        if ( v37 )
        {
          v12 = v16;
          v70 = v35;
        }
        if ( !a5 )
          goto LABEL_81;
      }
      else
      {
LABEL_80:
        v38 = a5;
        v12 = v16;
        if ( !a5 )
        {
LABEL_81:
          if ( v12 == v16 )
            goto LABEL_73;
LABEL_82:
          v12 = sub_35D364((int)&v70);
          v31 = *(unsigned __int8 *)(v10 + 16);
          continue;
        }
      }
      if ( a6 == -1 )
      {
        v44 = (int *)v38[2];
        if ( (unsigned int)v44 >= v38[3] )
          v45 = (*(int (__fastcall **)(int *))(*v38 + 36))(v38);
        else
          v45 = *v44;
        if ( v45 == -1 )
          v32 = 0;
        else
          a6 = v45;
        if ( v45 == -1 )
        {
          a5 = (int *)v32;
          v39 = v16;
        }
        else
        {
          v39 = 0;
        }
      }
      else
      {
        v39 = 0;
      }
      if ( v12 == v39 )
        goto LABEL_73;
      goto LABEL_82;
    }
    break;
  }
LABEL_181:
  LOBYTE(v11) = 1;
LABEL_73:
  v40 = v74[0];
  if ( *(_DWORD *)(v74[0] - 12) )
  {
    if ( (!v11 & ((unsigned __int8)v67 ^ 1)) != 0 )
    {
      sub_388484(v74, (unsigned __int8)v14);
      v40 = v74[0];
    }
    if ( !sub_39B1C8(*(_DWORD *)(v10 + 8), *(_DWORD *)(v10 + 12), v74) )
      *a8 = 4;
  }
  v41 = v71;
  *a1 = v70;
  a1[1] = (int *)v41;
  sub_38740C(v40 - 12, v73);
  return a1;
}
