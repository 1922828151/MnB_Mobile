/*
 * func-name: sub_371D4C
 * func-address: 0x371d4c
 * export-type: decompile
 * callers: 0x3725e4, 0x37263c
 * callees: 0x50e18, 0x518bc, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_371D4C(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        unsigned int *a9)
{
  int v9; // r4
  int v10; // r0
  int v11; // r6
  unsigned __int8 *v12; // r8
  int v13; // r0
  unsigned __int8 v14; // r0
  unsigned int v15; // r4
  int v16; // r3
  int v17; // r0
  int v18; // r5
  size_t v19; // r9
  unsigned __int8 *v20; // r10
  unsigned int v21; // r3
  unsigned int v22; // r12
  unsigned int v23; // r6
  int v24; // r7
  unsigned int v25; // r4
  unsigned int v26; // r6
  _DWORD *v27; // r0
  unsigned int v28; // r3
  unsigned __int8 *v29; // r3
  int v30; // r0
  int v31; // r4
  int v32; // r3
  int v33; // r4
  int v34; // r3
  unsigned int *v35; // r0
  int v36; // r2
  int v37; // r1
  _DWORD *v39; // r1
  unsigned int v40; // r2
  unsigned __int8 *v41; // r3
  int v42; // r0
  int v43; // r0
  char *v44; // r0
  char *v45; // r4
  unsigned int v46; // r6
  _DWORD *v47; // r0
  unsigned int v48; // r3
  unsigned __int8 *v49; // r3
  int v50; // r0
  unsigned int v51; // r4
  unsigned int v52; // r3
  unsigned __int8 *v53; // r3
  int v54; // r0
  unsigned __int8 *v55; // r7
  int v56; // r11
  unsigned int v57; // r8
  unsigned int v58; // r3
  int v59; // r11
  int v60; // r3
  unsigned __int8 v61; // r0
  unsigned __int8 v62; // r0
  int v63; // [sp+0h] [bp-68h]
  unsigned int v64; // [sp+4h] [bp-64h]
  unsigned int v65; // [sp+Ch] [bp-5Ch]
  char *v66; // [sp+10h] [bp-58h]
  unsigned int v67; // [sp+14h] [bp-54h]
  int v69; // [sp+20h] [bp-48h]
  int v70; // [sp+24h] [bp-44h]
  _DWORD *v71; // [sp+28h] [bp-40h] BYREF
  int v72; // [sp+2Ch] [bp-3Ch]
  char v73[4]; // [sp+34h] [bp-34h] BYREF
  char v74[4]; // [sp+38h] [bp-30h] BYREF
  _DWORD v75[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v9 = a7;
  v71 = a3;
  v72 = a4;
  v10 = sub_36CC2C((int)v73, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = (unsigned __int8 *)v10;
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
  if ( sub_36D818((int)&v71, &a5) )
  {
    v15 = 0;
    v70 = 0;
  }
  else
  {
    v14 = sub_36D7A4((int)&v71);
    v15 = v14;
    v70 = v12[74] - v14 + (v12[74] == v14) + v14 - v12[74];
    if ( !v70 && v12[75] != v14 )
    {
      v16 = v12[16];
      goto LABEL_112;
    }
    v16 = v12[16];
    if ( v12[16] && v12[37] == v14 )
    {
      v16 = 1;
      goto LABEL_112;
    }
    if ( v12[36] == v14 )
    {
LABEL_112:
      v55 = v12;
      v56 = 0;
      v57 = v15;
      v63 = 0;
      while ( 1 )
      {
        if ( v16 && v55[37] == v57 || v55[36] == v57 )
        {
LABEL_150:
          v18 = 0;
          v69 = v56;
          v15 = v57;
          v12 = v55;
          goto LABEL_12;
        }
        if ( v55[78] == v57 )
        {
          v59 = v56 ^ 1;
          if ( v65 == 10 )
            v59 |= 1u;
          if ( v59 )
          {
            if ( v11 )
            {
              v56 = 1;
              if ( v65 == 8 )
                v60 = 0;
              else
                v60 = v63 + 1;
              v63 = v60;
            }
            else
            {
              v63 = 0;
              v56 = 1;
              v65 = 8;
            }
            goto LABEL_123;
          }
        }
        else if ( !v56 )
        {
          goto LABEL_150;
        }
        if ( v55[76] != v57 && v55[77] != v57 )
        {
          v18 = 0;
          v15 = v57;
          v69 = 1;
          v12 = v55;
          goto LABEL_12;
        }
        if ( v11 )
        {
          if ( v65 != 16 )
          {
            v18 = 0;
            v15 = v57;
            v69 = 1;
            v12 = v55;
            goto LABEL_13;
          }
          v63 = 0;
          v56 = 0;
        }
        else
        {
          v63 = 0;
          v56 = 0;
          v65 = 16;
        }
LABEL_123:
        if ( v71 )
        {
          v58 = v71[2];
          if ( v58 >= v71[3] )
            (*(void (**)(void))(*v71 + 40))();
          else
            v71[2] = v58 + 1;
          v72 = -1;
        }
        if ( sub_36D818((int)&v71, &a5) )
        {
          v15 = v57;
          v69 = v56;
          v12 = v55;
          v16 = v55[16];
          v18 = 1;
          if ( v65 != 16 )
            goto LABEL_13;
          goto LABEL_129;
        }
        v61 = sub_36D7A4((int)&v71);
        v57 = v61;
        if ( !v56 )
        {
          v18 = 0;
          v69 = 0;
          v15 = v61;
          v16 = v55[16];
          v12 = v55;
          goto LABEL_12;
        }
        v16 = v55[16];
      }
    }
    v17 = sub_36CAE0((int)&v71);
    if ( !sub_36D818(v17, &a5) )
    {
      v62 = sub_36D7A4((int)&v71);
      v16 = v12[16];
      v15 = v62;
      goto LABEL_112;
    }
  }
  v16 = v12[16];
  v18 = 1;
  v63 = 0;
  v69 = 0;
LABEL_12:
  if ( v65 == 16 )
LABEL_129:
    v19 = 22;
  else
LABEL_13:
    v19 = v65;
  v75[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v75, 32);
  v20 = v12 + 78;
  if ( v70 )
    v21 = 0x80000000;
  else
    v21 = 0x7FFFFFFF;
  v66 = (char *)v21;
  v22 = v12[100];
  v67 = v22;
  v64 = v21 / v65;
  if ( !v12[100] )
  {
    if ( !v18 )
    {
      v23 = 0;
      v24 = 0;
      while ( 1 )
      {
        if ( v19 > 0xA )
        {
          if ( (unsigned __int8)(v15 - 48) > 9u )
          {
            if ( (unsigned __int8)(v15 - 97) > 5u )
            {
              if ( (unsigned __int8)(v15 - 65) > 5u )
                goto LABEL_74;
              v25 = v15 - 55;
            }
            else
            {
              v25 = v15 - 87;
            }
          }
          else
          {
            v25 = v15 - 48;
          }
        }
        else
        {
          if ( v15 <= 0x2F || v15 >= (unsigned __int8)(v19 + 48) )
            goto LABEL_74;
          v25 = v15 - 48;
        }
        if ( v64 >= v23 )
        {
          v22 = (unsigned int)v66;
          v26 = v65 * v23;
          ++v63;
          if ( (unsigned int)&v66[-v25] < v26 )
            LOBYTE(v24) = v24 | 1;
          v23 = v25 + v26;
          v24 = (unsigned __int8)v24;
        }
        else
        {
          v24 = 1;
        }
        v27 = v71;
        if ( !v71 )
          break;
        v28 = v71[2];
        if ( v28 >= v71[3] )
        {
          (*(void (**)(void))(*v71 + 40))();
          v27 = v71;
          v72 = -1;
          if ( !v71 )
            break;
        }
        else
        {
          v72 = -1;
          v71[2] = v28 + 1;
        }
        v29 = (unsigned __int8 *)v27[2];
        if ( (unsigned int)v29 < v27[3] )
        {
          v30 = *v29;
LABEL_36:
          v31 = 0;
          v72 = v30;
          goto LABEL_37;
        }
        v30 = (*(int (__fastcall **)(_DWORD *))(*v27 + 36))(v27);
        if ( v30 != -1 )
          goto LABEL_36;
        v31 = 1;
        v71 = 0;
LABEL_37:
        if ( !a5 )
        {
          v32 = 1;
          goto LABEL_41;
        }
        if ( a6 != -1 )
        {
          v32 = 0;
          goto LABEL_41;
        }
        v41 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v41 >= a5[3] )
        {
          v42 = (*(int (**)(void))(*a5 + 36))();
          if ( v42 == -1 )
          {
            v32 = 1;
            a5 = 0;
LABEL_41:
            if ( v32 == v31 )
              goto LABEL_42;
            goto LABEL_73;
          }
        }
        else
        {
          v42 = *v41;
        }
        a6 = v42;
        if ( !v31 )
          goto LABEL_42;
LABEL_73:
        v15 = (unsigned __int8)sub_36D7A4((int)&v71);
      }
      v31 = 1;
      goto LABEL_37;
    }
    v23 = v12[100];
    v24 = v23;
    v33 = v23;
LABEL_43:
    v34 = v75[0];
    if ( *(_DWORD *)(v75[0] - 12) )
      goto LABEL_75;
    goto LABEL_44;
  }
  if ( v18 )
  {
    v23 = 0;
    v24 = 0;
    v33 = 0;
    goto LABEL_43;
  }
  v23 = 0;
  v24 = 0;
  while ( v12[16] && v12[37] == v15 )
  {
    if ( !v63 )
    {
      v33 = 1;
      goto LABEL_43;
    }
    sub_388484(v75, (unsigned __int8)v63);
    v63 = 0;
LABEL_91:
    v47 = v71;
    if ( !v71 )
      goto LABEL_104;
    v48 = v71[2];
    if ( v48 >= v71[3] )
    {
      (*(void (**)(void))(*v71 + 40))();
      v47 = v71;
      v72 = -1;
      if ( !v71 )
      {
LABEL_104:
        v51 = v67;
        goto LABEL_97;
      }
    }
    else
    {
      v72 = -1;
      v71[2] = v48 + 1;
    }
    v49 = (unsigned __int8 *)v47[2];
    if ( (unsigned int)v49 < v47[3] )
    {
      v50 = *v49;
LABEL_96:
      v51 = 0;
      v72 = v50;
      goto LABEL_97;
    }
    v50 = (*(int (__fastcall **)(_DWORD *))(*v47 + 36))(v47);
    if ( v50 != -1 )
      goto LABEL_96;
    v22 = 0;
    v51 = v67;
    v71 = 0;
LABEL_97:
    if ( a5 )
    {
      if ( a6 != -1 )
      {
        v52 = 0;
        goto LABEL_101;
      }
      v53 = (unsigned __int8 *)a5[2];
      if ( (unsigned int)v53 < a5[3] )
      {
        v54 = *v53;
LABEL_107:
        a6 = v54;
        v52 = 0;
        goto LABEL_101;
      }
      v54 = (*(int (**)(void))(*a5 + 36))();
      if ( v54 != -1 )
        goto LABEL_107;
      v52 = v67;
      a5 = 0;
    }
    else
    {
      v52 = v67;
    }
LABEL_101:
    if ( v52 == v51 )
    {
LABEL_42:
      v33 = 0;
      v18 = 1;
      goto LABEL_43;
    }
    v15 = (unsigned __int8)sub_36D7A4((int)&v71);
  }
  if ( v12[36] != v15 )
  {
    v44 = (char *)memchr(v12 + 78, v15, v19);
    if ( v44 )
    {
      v45 = (char *)(v44 - (char *)v20);
      v22 = v64;
      if ( v44 - (char *)v20 > 15 )
        v45 -= 6;
      if ( v64 >= v23 )
      {
        v46 = v65 * v23;
        ++v63;
        if ( v66 - v45 < v46 )
          LOBYTE(v24) = v24 | 1;
        v23 = (unsigned int)&v45[v46];
        v24 = (unsigned __int8)v24;
      }
      else
      {
        v24 = 1;
      }
      goto LABEL_91;
    }
  }
LABEL_74:
  v34 = v75[0];
  v33 = 0;
  if ( !*(_DWORD *)(v75[0] - 12) )
    goto LABEL_44;
LABEL_75:
  sub_388484(v75, (unsigned __int8)v63);
  v43 = sub_39B1C8(*((_DWORD *)v12 + 2), *((_DWORD *)v12 + 3), v75);
  v34 = v75[0];
  if ( !v43 )
  {
    v22 = (unsigned int)a8;
    *a8 = 4;
  }
LABEL_44:
  v35 = (unsigned int *)v69;
  if ( v63 )
    v36 = 0;
  else
    v36 = ((unsigned __int8)v69 ^ 1) & 1;
  if ( v36 && !*(_DWORD *)(v34 - 12) || v33 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v24 )
  {
    v39 = a8;
    if ( v70 )
    {
      v22 = (unsigned int)a9;
      v40 = 0x80000000;
    }
    else
    {
      v35 = a9;
      v40 = 0x7FFFFFFF;
    }
    if ( v70 )
      *(_DWORD *)v22 = v40;
    else
      *v35 = v40;
    *v39 = 4;
  }
  else
  {
    if ( v70 )
      v23 = -v23;
    *a9 = v23;
  }
  if ( v18 )
    *a8 |= 2u;
  v37 = v72;
  *a1 = v71;
  a1[1] = v37;
  sub_38740C(v34 - 12, v74);
  return a1;
}
