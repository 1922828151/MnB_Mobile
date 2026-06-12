/*
 * func-name: sub_372A98
 * func-address: 0x372a98
 * export-type: decompile
 * callers: 0x373320
 * callees: 0x518bc, 0x51c10, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_372A98(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        _WORD *a9)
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
  unsigned int v21; // r6
  int v22; // r7
  unsigned int v23; // r4
  signed int v24; // r6
  _DWORD *v25; // r0
  unsigned int v26; // r3
  unsigned __int8 *v27; // r3
  int v28; // r0
  int v29; // r4
  int v30; // r3
  int v31; // r4
  int v32; // r3
  int v33; // r2
  int v34; // r1
  _DWORD *v36; // r0
  unsigned __int8 *v37; // r3
  int v38; // r0
  int v39; // r0
  char *v40; // r0
  char *v41; // r4
  int v42; // r6
  _DWORD *v43; // r0
  unsigned int v44; // r3
  unsigned __int8 *v45; // r3
  int v46; // r0
  int v47; // r4
  int v48; // r3
  unsigned __int8 *v49; // r3
  int v50; // r0
  unsigned __int8 *v51; // r7
  int v52; // r11
  unsigned int v53; // r8
  unsigned int v54; // r3
  int v55; // r11
  int v56; // r3
  unsigned __int8 v57; // r0
  unsigned __int8 v58; // r0
  int v59; // [sp+4h] [bp-64h]
  unsigned int v60; // [sp+8h] [bp-60h]
  int v61; // [sp+10h] [bp-58h]
  int v62; // [sp+14h] [bp-54h]
  char v64; // [sp+20h] [bp-48h]
  int v65; // [sp+24h] [bp-44h]
  _DWORD *v66; // [sp+28h] [bp-40h] BYREF
  int v67; // [sp+2Ch] [bp-3Ch]
  char v68[4]; // [sp+34h] [bp-34h] BYREF
  char v69[4]; // [sp+38h] [bp-30h] BYREF
  _DWORD v70[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v9 = a7;
  v66 = a3;
  v67 = a4;
  v10 = sub_36CC2C((int)v68, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = (unsigned __int8 *)v10;
  if ( v11 == 64 )
  {
    v61 = 8;
  }
  else
  {
    if ( v11 == 8 )
      v13 = 16;
    else
      v13 = 10;
    v61 = v13;
  }
  if ( sub_36D818((int)&v66, &a5) )
  {
    v15 = 0;
    v65 = 0;
  }
  else
  {
    v14 = sub_36D7A4((int)&v66);
    v15 = v14;
    v65 = v12[74] - v14 + (v12[74] == v14) + v14 - v12[74];
    if ( !v65 && v12[75] != v14 )
    {
      v16 = v12[16];
      goto LABEL_103;
    }
    v16 = v12[16];
    if ( v12[16] && v12[37] == v14 )
    {
      v16 = 1;
      goto LABEL_103;
    }
    if ( v12[36] == v14 )
    {
LABEL_103:
      v51 = v12;
      v52 = 0;
      v53 = v15;
      v59 = 0;
      while ( 1 )
      {
        if ( v16 && v51[37] == v53 || v51[36] == v53 )
        {
LABEL_141:
          v18 = 0;
          v64 = v52;
          v15 = v53;
          v12 = v51;
          goto LABEL_12;
        }
        if ( v51[78] == v53 )
        {
          v55 = v52 ^ 1;
          if ( v61 == 10 )
            v55 |= 1u;
          if ( v55 )
          {
            if ( v11 )
            {
              v52 = 1;
              if ( v61 == 8 )
                v56 = 0;
              else
                v56 = v59 + 1;
              v59 = v56;
            }
            else
            {
              v59 = 0;
              v52 = 1;
              v61 = 8;
            }
            goto LABEL_114;
          }
        }
        else if ( !v52 )
        {
          goto LABEL_141;
        }
        if ( v51[76] != v53 && v51[77] != v53 )
        {
          v18 = 0;
          v15 = v53;
          v64 = 1;
          v12 = v51;
          goto LABEL_12;
        }
        if ( v11 )
        {
          if ( v61 != 16 )
          {
            v18 = 0;
            v15 = v53;
            v64 = 1;
            v12 = v51;
            goto LABEL_13;
          }
          v59 = 0;
          v52 = 0;
        }
        else
        {
          v59 = 0;
          v52 = 0;
          v61 = 16;
        }
LABEL_114:
        if ( v66 )
        {
          v54 = v66[2];
          if ( v54 >= v66[3] )
            (*(void (**)(void))(*v66 + 40))();
          else
            v66[2] = v54 + 1;
          v67 = -1;
        }
        if ( sub_36D818((int)&v66, &a5) )
        {
          v15 = v53;
          v64 = v52;
          v12 = v51;
          v16 = v51[16];
          v18 = 1;
          if ( v61 != 16 )
            goto LABEL_13;
          goto LABEL_120;
        }
        v57 = sub_36D7A4((int)&v66);
        v53 = v57;
        if ( !v52 )
        {
          v18 = 0;
          v64 = 0;
          v15 = v57;
          v16 = v51[16];
          v12 = v51;
          goto LABEL_12;
        }
        v16 = v51[16];
      }
    }
    v17 = sub_36CAE0((int)&v66);
    if ( !sub_36D818(v17, &a5) )
    {
      v58 = sub_36D7A4((int)&v66);
      v16 = v12[16];
      v15 = v58;
      goto LABEL_103;
    }
  }
  v16 = v12[16];
  v18 = 1;
  v59 = 0;
  v64 = 0;
LABEL_12:
  if ( v61 == 16 )
LABEL_120:
    v19 = 22;
  else
LABEL_13:
    v19 = v61;
  v70[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v70, 32);
  v20 = v12 + 78;
  v62 = v12[100];
  v60 = (unsigned __int16)(0xFFFF / v61);
  if ( !v12[100] )
  {
    if ( !v18 )
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        if ( v19 > 0xA )
        {
          if ( (unsigned __int8)(v15 - 48) > 9u )
          {
            if ( (unsigned __int8)(v15 - 97) > 5u )
            {
              if ( (unsigned __int8)(v15 - 65) > 5u )
                goto LABEL_65;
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
        else
        {
          if ( v15 <= 0x2F || (unsigned __int8)(v19 + 48) <= v15 )
            goto LABEL_65;
          v23 = v15 - 48;
        }
        if ( v60 >= v21 )
        {
          ++v59;
          v24 = (unsigned __int16)(v61 * v21);
          if ( v24 > (int)(0xFFFF - v23) )
            LOBYTE(v22) = v22 | 1;
          v22 = (unsigned __int8)v22;
          v21 = (unsigned __int16)(v24 + v23);
        }
        else
        {
          v22 = 1;
        }
        v25 = v66;
        if ( !v66 )
          break;
        v26 = v66[2];
        if ( v26 >= v66[3] )
        {
          (*(void (**)(void))(*v66 + 40))();
          v25 = v66;
          v67 = -1;
          if ( !v66 )
            break;
        }
        else
        {
          v67 = -1;
          v66[2] = v26 + 1;
        }
        v27 = (unsigned __int8 *)v25[2];
        if ( (unsigned int)v27 < v25[3] )
        {
          v28 = *v27;
LABEL_33:
          v29 = 0;
          v67 = v28;
          goto LABEL_34;
        }
        v28 = (*(int (__fastcall **)(_DWORD *))(*v25 + 36))(v25);
        if ( v28 != -1 )
          goto LABEL_33;
        v29 = 1;
        v66 = 0;
LABEL_34:
        if ( !a5 )
        {
          v30 = 1;
          goto LABEL_38;
        }
        if ( a6 != -1 )
        {
          v30 = 0;
          goto LABEL_38;
        }
        v37 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v37 >= a5[3] )
        {
          v38 = (*(int (**)(void))(*a5 + 36))();
          if ( v38 == -1 )
          {
            a5 = 0;
            v30 = 1;
LABEL_38:
            if ( v29 == v30 )
              goto LABEL_39;
            goto LABEL_64;
          }
        }
        else
        {
          v38 = *v37;
        }
        a6 = v38;
        if ( !v29 )
          goto LABEL_39;
LABEL_64:
        v15 = (unsigned __int8)sub_36D7A4((int)&v66);
      }
      v29 = 1;
      goto LABEL_34;
    }
    LOWORD(v21) = v12[100];
    v22 = v12[100];
    v31 = v22;
LABEL_40:
    v32 = v70[0];
    if ( *(_DWORD *)(v70[0] - 12) )
      goto LABEL_66;
    goto LABEL_41;
  }
  if ( v18 )
  {
    LOWORD(v21) = 0;
    v22 = 0;
    v31 = 0;
    goto LABEL_40;
  }
  v21 = 0;
  v22 = 0;
  while ( v12[16] && v12[37] == v15 )
  {
    if ( !v59 )
    {
      v31 = 1;
      goto LABEL_40;
    }
    sub_388484(v70, (unsigned __int8)v59);
    v59 = 0;
LABEL_82:
    v43 = v66;
    if ( !v66 )
      goto LABEL_95;
    v44 = v66[2];
    if ( v44 >= v66[3] )
    {
      (*(void (**)(void))(*v66 + 40))();
      v43 = v66;
      v67 = -1;
      if ( !v66 )
      {
LABEL_95:
        v47 = v62;
        goto LABEL_88;
      }
    }
    else
    {
      v67 = -1;
      v66[2] = v44 + 1;
    }
    v45 = (unsigned __int8 *)v43[2];
    if ( (unsigned int)v45 < v43[3] )
    {
      v46 = *v45;
LABEL_87:
      v47 = 0;
      v67 = v46;
      goto LABEL_88;
    }
    v46 = (*(int (__fastcall **)(_DWORD *))(*v43 + 36))(v43);
    if ( v46 != -1 )
      goto LABEL_87;
    v47 = v62;
    v66 = 0;
LABEL_88:
    if ( a5 )
    {
      if ( a6 != -1 )
      {
        v48 = 0;
        goto LABEL_92;
      }
      v49 = (unsigned __int8 *)a5[2];
      if ( (unsigned int)v49 < a5[3] )
      {
        v50 = *v49;
LABEL_98:
        a6 = v50;
        v48 = 0;
        goto LABEL_92;
      }
      v50 = (*(int (**)(void))(*a5 + 36))();
      if ( v50 != -1 )
        goto LABEL_98;
      v48 = v62;
      a5 = 0;
    }
    else
    {
      v48 = v62;
    }
LABEL_92:
    if ( v48 == v47 )
    {
LABEL_39:
      v31 = 0;
      v18 = 1;
      goto LABEL_40;
    }
    v15 = (unsigned __int8)sub_36D7A4((int)&v66);
  }
  if ( v12[36] != v15 )
  {
    v40 = (char *)memchr(v12 + 78, v15, v19);
    if ( v40 )
    {
      v41 = (char *)(v40 - (char *)v20);
      if ( v40 - (char *)v20 > 15 )
        v41 -= 6;
      if ( v60 >= v21 )
      {
        ++v59;
        v42 = (unsigned __int16)(v61 * v21);
        if ( v42 > 0xFFFF - (int)v41 )
          LOBYTE(v22) = v22 | 1;
        v22 = (unsigned __int8)v22;
        v21 = (unsigned __int16)(v42 + (_WORD)v41);
      }
      else
      {
        v22 = 1;
      }
      goto LABEL_82;
    }
  }
LABEL_65:
  v32 = v70[0];
  v31 = 0;
  if ( !*(_DWORD *)(v70[0] - 12) )
    goto LABEL_41;
LABEL_66:
  sub_388484(v70, (unsigned __int8)v59);
  v39 = sub_39B1C8(*((_DWORD *)v12 + 2), *((_DWORD *)v12 + 3), v70);
  v32 = v70[0];
  if ( !v39 )
    *a8 = 4;
LABEL_41:
  if ( v59 )
    v33 = 0;
  else
    v33 = ((unsigned __int8)v64 ^ 1) & 1;
  if ( v33 && !*(_DWORD *)(v32 - 12) || v31 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v22 )
  {
    v36 = a8;
    *a9 = -1;
    *v36 = 4;
  }
  else
  {
    if ( v65 )
      LOWORD(v21) = -(__int16)v21;
    *a9 = v21;
  }
  if ( v18 )
    *a8 |= 2u;
  v34 = v67;
  *a1 = v66;
  a1[1] = v34;
  sub_38740C(v32 - 12, v69);
  return a1;
}
