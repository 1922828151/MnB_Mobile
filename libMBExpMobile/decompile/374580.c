/*
 * func-name: sub_374580
 * func-address: 0x374580
 * export-type: decompile
 * callers: 0x374ecc
 * callees: 0x50d70, 0x518bc, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_374580(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        __int64 *a9)
{
  int v9; // r7
  int v10; // r4
  int v11; // r0
  int v12; // r5
  int v13; // r6
  unsigned __int8 v14; // r0
  unsigned int v15; // r11
  int v16; // r3
  int v17; // r0
  int v18; // r4
  size_t v19; // r9
  unsigned __int64 v20; // r0
  int v21; // r5
  int v22; // r10
  unsigned __int64 v23; // r2
  unsigned int v24; // r3
  unsigned __int8 *v25; // r3
  int v26; // r0
  int v27; // r10
  int v28; // r3
  int v29; // r10
  int v30; // r12
  __int64 *v31; // r1
  __int64 v32; // r2
  int v33; // r3
  int v34; // r1
  unsigned __int8 *v36; // r3
  signed int v37; // r11
  __int64 v38; // r10
  _DWORD *v39; // r0
  unsigned int v40; // r3
  unsigned __int8 *v41; // r3
  int v42; // r0
  int v43; // r10
  int v44; // r3
  unsigned __int8 *v45; // r3
  unsigned __int8 *v46; // r2
  int v47; // r6
  int v48; // r9
  unsigned __int8 *v49; // r7
  int v50; // r5
  unsigned int v51; // r3
  unsigned __int8 *v52; // r3
  bool v53; // zf
  unsigned __int64 v54; // r2
  int v55; // r5
  int v56; // r0
  unsigned __int8 *v57; // r2
  unsigned __int8 v58; // r0
  unsigned __int8 *v59; // r2
  unsigned __int8 *v60; // r2
  unsigned __int8 *v61; // r3
  unsigned __int64 v62; // [sp+0h] [bp-80h]
  int v63; // [sp+14h] [bp-6Ch]
  unsigned __int64 v64; // [sp+18h] [bp-68h]
  unsigned __int64 v65; // [sp+20h] [bp-60h]
  int v66; // [sp+2Ch] [bp-54h]
  int v68; // [sp+38h] [bp-48h]
  int v69; // [sp+3Ch] [bp-44h]
  _DWORD *v70; // [sp+40h] [bp-40h] BYREF
  int v71; // [sp+44h] [bp-3Ch]
  char v72[4]; // [sp+4Ch] [bp-34h] BYREF
  char v73[4]; // [sp+50h] [bp-30h] BYREF
  _DWORD v74[11]; // [sp+54h] [bp-2Ch] BYREF

  v10 = a7;
  v70 = a3;
  v71 = a4;
  v11 = sub_36CC2C((int)v72, (_DWORD *)(a7 + 108));
  v12 = *(_DWORD *)(v10 + 12) & 0x4A;
  if ( v12 == 64 )
    v9 = 8;
  v13 = v11;
  if ( v12 != 64 )
  {
    if ( v12 == 8 )
      v9 = 16;
    else
      v9 = 10;
  }
  if ( sub_36D818((int)&v70, &a5) )
  {
    v15 = 0;
    v69 = 0;
  }
  else
  {
    v14 = sub_36D7A4((int)&v70);
    v15 = v14;
    v69 = *(unsigned __int8 *)(v13 + 74)
        - v14
        + (*(unsigned __int8 *)(v13 + 74) == v14)
        + v14
        - *(unsigned __int8 *)(v13 + 74);
    if ( !v69 && *(unsigned __int8 *)(v13 + 75) != v14 )
    {
      v16 = *(unsigned __int8 *)(v13 + 16);
      goto LABEL_115;
    }
    v16 = *(unsigned __int8 *)(v13 + 16);
    if ( *(_BYTE *)(v13 + 16) && *(unsigned __int8 *)(v13 + 37) == v14 )
    {
      v16 = 1;
      goto LABEL_115;
    }
    if ( *(unsigned __int8 *)(v13 + 36) == v14 )
    {
LABEL_115:
      v46 = (unsigned __int8 *)v13;
      v47 = v9;
      v48 = v12;
      v49 = v46;
      v50 = 0;
      v63 = 0;
      while ( 1 )
      {
        if ( v16 && v49[37] == v15 || v49[36] == v15 )
        {
LABEL_153:
          v59 = v49;
          v68 = v50;
          v9 = v47;
          v18 = 0;
          v13 = (int)v59;
          goto LABEL_13;
        }
        if ( v49[78] == v15 )
        {
          v55 = v50 ^ 1;
          if ( v47 == 10 )
            v55 |= 1u;
          if ( v55 )
          {
            if ( v48 )
            {
              v50 = 1;
              if ( v47 == 8 )
                v56 = 0;
              else
                v56 = v63 + 1;
              v63 = v56;
            }
            else
            {
              v63 = 0;
              v50 = 1;
              v47 = 8;
            }
            goto LABEL_126;
          }
        }
        else if ( !v50 )
        {
          goto LABEL_153;
        }
        if ( v49[76] != v15 && v49[77] != v15 )
        {
          v57 = v49;
          v18 = 0;
          v9 = v47;
          v13 = (int)v57;
          v68 = 1;
          goto LABEL_13;
        }
        if ( v48 )
        {
          if ( v47 != 16 )
          {
            v60 = v49;
            v9 = v47;
            v18 = 0;
            v13 = (int)v60;
            v68 = 1;
            goto LABEL_14;
          }
          v63 = 0;
          v50 = 0;
        }
        else
        {
          v63 = 0;
          v50 = 0;
          v47 = 16;
        }
LABEL_126:
        if ( v70 )
        {
          v51 = v70[2];
          if ( v51 >= v70[3] )
            (*(void (**)(void))(*v70 + 40))();
          else
            v70[2] = v51 + 1;
          v71 = -1;
        }
        if ( sub_36D818((int)&v70, &a5) )
        {
          v52 = v49;
          v9 = v47;
          v53 = v47 == 16;
          v13 = (int)v52;
          v68 = v50;
          v18 = 1;
          v16 = v52[16];
          if ( v53 )
            goto LABEL_133;
          goto LABEL_14;
        }
        v15 = (unsigned __int8)sub_36D7A4((int)&v70);
        if ( !v50 )
        {
          v61 = v49;
          v68 = 0;
          v9 = v47;
          v18 = 0;
          v13 = (int)v61;
          v16 = v61[16];
          goto LABEL_13;
        }
        v16 = v49[16];
      }
    }
    v17 = sub_36CAE0((int)&v70);
    if ( !sub_36D818(v17, &a5) )
    {
      v58 = sub_36D7A4((int)&v70);
      v16 = *(unsigned __int8 *)(v13 + 16);
      v15 = v58;
      goto LABEL_115;
    }
  }
  v63 = 0;
  v16 = *(unsigned __int8 *)(v13 + 16);
  v18 = 1;
  v68 = 0;
LABEL_13:
  if ( v9 == 16 )
LABEL_133:
    v19 = 22;
  else
LABEL_14:
    v19 = v9;
  v74[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v74, 32);
  if ( v69 )
    v65 = 0x8000000000000000LL;
  else
    v65 = 0x7FFFFFFFFFFFFFFFLL;
  v20 = v65 / v9;
  v66 = *(unsigned __int8 *)(v13 + 100);
  v64 = v20;
  if ( !*(_BYTE *)(v13 + 100) )
  {
    if ( v18 )
    {
      v21 = *(unsigned __int8 *)(v13 + 100);
      v62 = 0;
      v29 = v21;
      goto LABEL_45;
    }
    v21 = 0;
    v62 = 0;
    if ( v19 > 0xA )
      goto LABEL_101;
LABEL_81:
    if ( v15 <= 0x2F || v15 >= (unsigned __int8)(v19 + 48) )
    {
LABEL_75:
      v30 = v74[0];
      v29 = 0;
      if ( !*(_DWORD *)(v74[0] - 12) )
        goto LABEL_46;
      goto LABEL_76;
    }
    v37 = v15 - 48;
    while ( 1 )
    {
      if ( v64 >= v62 )
      {
        v38 = v37;
        ++v63;
        if ( v65 - v38 < v62 * v9 )
          LOBYTE(v21) = v21 | 1;
        v62 = v38 + v62 * v9;
        v21 = (unsigned __int8)v21;
      }
      else
      {
        v21 = 1;
      }
      v39 = v70;
      if ( !v70 )
        break;
      v40 = v70[2];
      if ( v40 >= v70[3] )
      {
        (*(void (**)(void))(*v70 + 40))();
        v39 = v70;
        v71 = -1;
        if ( !v70 )
          break;
      }
      else
      {
        v71 = -1;
        v70[2] = v40 + 1;
      }
      v41 = (unsigned __int8 *)v39[2];
      if ( (unsigned int)v41 < v39[3] )
      {
        v42 = *v41;
LABEL_94:
        v43 = 0;
        v71 = v42;
        goto LABEL_95;
      }
      v42 = (*(int (__fastcall **)(_DWORD *))(*v39 + 36))(v39);
      if ( v42 != -1 )
        goto LABEL_94;
      v43 = 1;
      v70 = 0;
LABEL_95:
      LODWORD(v20) = a5;
      if ( a5 )
      {
        if ( a6 != -1 )
        {
          v44 = 0;
          goto LABEL_99;
        }
        v45 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v45 < a5[3] )
        {
          LODWORD(v20) = *v45;
LABEL_111:
          a6 = v20;
          v44 = 0;
          goto LABEL_99;
        }
        LODWORD(v20) = (*(int (**)(void))(*a5 + 36))();
        if ( (_DWORD)v20 != -1 )
          goto LABEL_111;
        v44 = 1;
        a5 = 0;
      }
      else
      {
        v44 = 1;
      }
LABEL_99:
      if ( v44 == v43 )
      {
LABEL_44:
        v29 = 0;
        v18 = 1;
        goto LABEL_45;
      }
      LODWORD(v20) = sub_36D7A4((int)&v70);
      v15 = (unsigned __int8)v20;
      if ( v19 <= 0xA )
        goto LABEL_81;
LABEL_101:
      if ( (unsigned __int8)(v15 - 48) > 9u )
      {
        if ( (unsigned __int8)(v15 - 97) > 5u )
        {
          if ( (unsigned __int8)(v15 - 65) > 5u )
            goto LABEL_75;
          v37 = v15 - 55;
        }
        else
        {
          v37 = v15 - 87;
        }
      }
      else
      {
        v37 = v15 - 48;
      }
    }
    v43 = 1;
    goto LABEL_95;
  }
  if ( v18 )
  {
    v21 = 0;
    LODWORD(v20) = 0;
    v29 = 0;
    v62 = 0;
    goto LABEL_45;
  }
  v21 = 0;
  LODWORD(v20) = 0;
  v62 = 0;
  while ( !*(_BYTE *)(v13 + 16) || *(unsigned __int8 *)(v13 + 37) != v15 )
  {
    if ( *(unsigned __int8 *)(v13 + 36) == v15 )
      goto LABEL_75;
    LODWORD(v20) = memchr((const void *)(v13 + 78), v15, v19);
    if ( !(_DWORD)v20 )
      goto LABEL_75;
    v22 = v20 - (v13 + 78);
    HIDWORD(v20) = HIDWORD(v64);
    if ( v22 > 15 )
      v22 -= 6;
    if ( v64 >= v62 )
    {
      ++v63;
      v23 = v62 * v9;
      if ( v65 - v22 < v23 )
        LOBYTE(v21) = v21 | 1;
      v20 = v22 + v23;
      v62 = v20;
      v21 = (unsigned __int8)v21;
    }
    else
    {
      v21 = 1;
    }
LABEL_33:
    LODWORD(v20) = v70;
    if ( !v70 )
      goto LABEL_68;
    v24 = v70[2];
    if ( v24 >= v70[3] )
    {
      (*(void (**)(void))(*v70 + 40))();
      LODWORD(v20) = v70;
      v71 = -1;
      if ( !v70 )
      {
LABEL_68:
        v27 = v66;
        goto LABEL_39;
      }
    }
    else
    {
      v71 = -1;
      v70[2] = v24 + 1;
    }
    v25 = *(unsigned __int8 **)(v20 + 8);
    if ( (unsigned int)v25 < *(_DWORD *)(v20 + 12) )
    {
      v26 = *v25;
LABEL_38:
      v27 = 0;
      v71 = v26;
      goto LABEL_39;
    }
    v26 = (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v20 + 36))(v20, HIDWORD(v20));
    if ( v26 != -1 )
      goto LABEL_38;
    v27 = v66;
    v70 = 0;
LABEL_39:
    LODWORD(v20) = a5;
    if ( !a5 )
    {
      v28 = v66;
      goto LABEL_43;
    }
    if ( a6 != -1 )
    {
      v28 = 0;
      goto LABEL_43;
    }
    v36 = (unsigned __int8 *)a5[2];
    if ( (unsigned int)v36 >= a5[3] )
    {
      LODWORD(v20) = (*(int (**)(void))(*a5 + 36))();
      if ( (_DWORD)v20 == -1 )
      {
        a5 = 0;
        v28 = v66;
LABEL_43:
        if ( v28 == v27 )
          goto LABEL_44;
        goto LABEL_72;
      }
    }
    else
    {
      LODWORD(v20) = *v36;
    }
    a6 = v20;
    if ( !v27 )
      goto LABEL_44;
LABEL_72:
    LODWORD(v20) = sub_36D7A4((int)&v70);
    v15 = (unsigned __int8)v20;
  }
  if ( v63 )
  {
    sub_388484(v74, (unsigned __int8)v63);
    HIDWORD(v20) = 0;
    v63 = 0;
    goto LABEL_33;
  }
  v29 = 1;
LABEL_45:
  v30 = v74[0];
  if ( *(_DWORD *)(v74[0] - 12) )
  {
LABEL_76:
    sub_388484(v74, (unsigned __int8)v63);
    LODWORD(v20) = sub_39B1C8(*(_DWORD *)(v13 + 8), *(_DWORD *)(v13 + 12), v74);
    v30 = v74[0];
    if ( !(_DWORD)v20 )
    {
      LODWORD(v20) = a8;
      *a8 = 4;
    }
  }
LABEL_46:
  v31 = (__int64 *)v68;
  LODWORD(v32) = v63;
  if ( v63 )
    v33 = 0;
  else
    v33 = ((unsigned __int8)v68 ^ 1) & 1;
  if ( v33 && !*(_DWORD *)(v30 - 12) || v29 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v21 )
  {
    if ( v69 )
    {
      LODWORD(v20) = a9;
      LODWORD(v32) = 0;
    }
    else
    {
      v31 = a9;
    }
    if ( v69 )
      HIDWORD(v32) = 0x80000000;
    else
      v32 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v69 )
      *(_QWORD *)v20 = v32;
    else
      *v31 = v32;
    *a8 = 4;
  }
  else
  {
    v54 = v62;
    if ( v69 )
      v54 = -(__int64)v62;
    *a9 = v54;
  }
  if ( v18 )
    *a8 |= 2u;
  v34 = v71;
  *a1 = v70;
  a1[1] = v34;
  sub_38740C(v30 - 12, v73);
  return a1;
}
