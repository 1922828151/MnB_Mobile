/*
 * func-name: sub_373C38
 * func-address: 0x373c38
 * export-type: decompile
 * callers: 0x3744a0, 0x3744f8
 * callees: 0x50e18, 0x518bc, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_373C38(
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
  unsigned int v20; // r6
  int v21; // r7
  unsigned int v22; // r4
  unsigned int v23; // r6
  _DWORD *v24; // r0
  unsigned int v25; // r3
  unsigned __int8 *v26; // r3
  int v27; // r0
  int v28; // r4
  int v29; // r3
  int v30; // r4
  int v31; // r3
  int v32; // r2
  int v33; // r1
  _DWORD *v35; // r0
  unsigned __int8 *v36; // r3
  int v37; // r0
  int v38; // r0
  _BYTE *v39; // r0
  int v40; // r4
  unsigned int v41; // r6
  _DWORD *v42; // r0
  unsigned int v43; // r3
  unsigned __int8 *v44; // r3
  int v45; // r0
  int v46; // r4
  int v47; // r3
  unsigned __int8 *v48; // r3
  int v49; // r0
  unsigned __int8 *v50; // r7
  int v51; // r11
  unsigned int v52; // r8
  unsigned int v53; // r3
  int v54; // r11
  int v55; // r3
  unsigned __int8 v56; // r0
  unsigned __int8 v57; // r0
  int v58; // [sp+4h] [bp-64h]
  unsigned int v59; // [sp+8h] [bp-60h]
  unsigned int v60; // [sp+10h] [bp-58h]
  int v61; // [sp+14h] [bp-54h]
  char v63; // [sp+20h] [bp-48h]
  int v64; // [sp+24h] [bp-44h]
  _DWORD *v65; // [sp+28h] [bp-40h] BYREF
  int v66; // [sp+2Ch] [bp-3Ch]
  char v67[4]; // [sp+34h] [bp-34h] BYREF
  char v68[4]; // [sp+38h] [bp-30h] BYREF
  _DWORD v69[11]; // [sp+3Ch] [bp-2Ch] BYREF

  v9 = a7;
  v65 = a3;
  v66 = a4;
  v10 = sub_36CC2C((int)v67, (_DWORD *)(a7 + 108));
  v11 = *(_DWORD *)(v9 + 12) & 0x4A;
  v12 = (unsigned __int8 *)v10;
  if ( v11 == 64 )
  {
    v60 = 8;
  }
  else
  {
    if ( v11 == 8 )
      v13 = 16;
    else
      v13 = 10;
    v60 = v13;
  }
  if ( sub_36D818((int)&v65, &a5) )
  {
    v15 = 0;
    v64 = 0;
  }
  else
  {
    v14 = sub_36D7A4((int)&v65);
    v15 = v14;
    v64 = v12[74] - v14 + (v12[74] == v14) + v14 - v12[74];
    if ( !v64 && v12[75] != v14 )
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
      v50 = v12;
      v51 = 0;
      v52 = v15;
      v58 = 0;
      while ( 1 )
      {
        if ( v16 && v50[37] == v52 || v50[36] == v52 )
        {
LABEL_141:
          v18 = 0;
          v63 = v51;
          v15 = v52;
          v12 = v50;
          goto LABEL_12;
        }
        if ( v50[78] == v52 )
        {
          v54 = v51 ^ 1;
          if ( v60 == 10 )
            v54 |= 1u;
          if ( v54 )
          {
            if ( v11 )
            {
              v51 = 1;
              if ( v60 == 8 )
                v55 = 0;
              else
                v55 = v58 + 1;
              v58 = v55;
            }
            else
            {
              v58 = 0;
              v51 = 1;
              v60 = 8;
            }
            goto LABEL_114;
          }
        }
        else if ( !v51 )
        {
          goto LABEL_141;
        }
        if ( v50[76] != v52 && v50[77] != v52 )
        {
          v18 = 0;
          v15 = v52;
          v63 = 1;
          v12 = v50;
          goto LABEL_12;
        }
        if ( v11 )
        {
          if ( v60 != 16 )
          {
            v18 = 0;
            v15 = v52;
            v63 = 1;
            v12 = v50;
            goto LABEL_13;
          }
          v58 = 0;
          v51 = 0;
        }
        else
        {
          v58 = 0;
          v51 = 0;
          v60 = 16;
        }
LABEL_114:
        if ( v65 )
        {
          v53 = v65[2];
          if ( v53 >= v65[3] )
            (*(void (**)(void))(*v65 + 40))();
          else
            v65[2] = v53 + 1;
          v66 = -1;
        }
        if ( sub_36D818((int)&v65, &a5) )
        {
          v15 = v52;
          v63 = v51;
          v12 = v50;
          v16 = v50[16];
          v18 = 1;
          if ( v60 != 16 )
            goto LABEL_13;
          goto LABEL_120;
        }
        v56 = sub_36D7A4((int)&v65);
        v52 = v56;
        if ( !v51 )
        {
          v18 = 0;
          v63 = 0;
          v15 = v56;
          v16 = v50[16];
          v12 = v50;
          goto LABEL_12;
        }
        v16 = v50[16];
      }
    }
    v17 = sub_36CAE0((int)&v65);
    if ( !sub_36D818(v17, &a5) )
    {
      v57 = sub_36D7A4((int)&v65);
      v16 = v12[16];
      v15 = v57;
      goto LABEL_103;
    }
  }
  v16 = v12[16];
  v18 = 1;
  v58 = 0;
  v63 = 0;
LABEL_12:
  if ( v60 == 16 )
LABEL_120:
    v19 = 22;
  else
LABEL_13:
    v19 = v60;
  v69[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v69, 32);
  v61 = v12[100];
  v59 = 0xFFFFFFFF / v60;
  if ( !v12[100] )
  {
    if ( !v18 )
    {
      v20 = 0;
      v21 = 0;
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
              v22 = v15 - 55;
            }
            else
            {
              v22 = v15 - 87;
            }
          }
          else
          {
            v22 = v15 - 48;
          }
        }
        else
        {
          if ( v15 <= 0x2F || (unsigned __int8)(v19 + 48) <= v15 )
            goto LABEL_65;
          v22 = v15 - 48;
        }
        if ( v59 >= v20 )
        {
          v23 = v60 * v20;
          ++v58;
          if ( ~v22 < v23 )
            LOBYTE(v21) = v21 | 1;
          v20 = v22 + v23;
          v21 = (unsigned __int8)v21;
        }
        else
        {
          v21 = 1;
        }
        v24 = v65;
        if ( !v65 )
          break;
        v25 = v65[2];
        if ( v25 >= v65[3] )
        {
          (*(void (**)(void))(*v65 + 40))();
          v24 = v65;
          v66 = -1;
          if ( !v65 )
            break;
        }
        else
        {
          v66 = -1;
          v65[2] = v25 + 1;
        }
        v26 = (unsigned __int8 *)v24[2];
        if ( (unsigned int)v26 < v24[3] )
        {
          v27 = *v26;
LABEL_33:
          v28 = 0;
          v66 = v27;
          goto LABEL_34;
        }
        v27 = (*(int (__fastcall **)(_DWORD *))(*v24 + 36))(v24);
        if ( v27 != -1 )
          goto LABEL_33;
        v28 = 1;
        v65 = 0;
LABEL_34:
        if ( !a5 )
        {
          v29 = 1;
          goto LABEL_38;
        }
        if ( a6 != -1 )
        {
          v29 = 0;
          goto LABEL_38;
        }
        v36 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v36 >= a5[3] )
        {
          v37 = (*(int (**)(void))(*a5 + 36))();
          if ( v37 == -1 )
          {
            a5 = 0;
            v29 = 1;
LABEL_38:
            if ( v28 == v29 )
              goto LABEL_39;
            goto LABEL_64;
          }
        }
        else
        {
          v37 = *v36;
        }
        a6 = v37;
        if ( !v28 )
          goto LABEL_39;
LABEL_64:
        v15 = (unsigned __int8)sub_36D7A4((int)&v65);
      }
      v28 = 1;
      goto LABEL_34;
    }
    v20 = v12[100];
    v21 = v20;
    v30 = v20;
LABEL_40:
    v31 = v69[0];
    if ( *(_DWORD *)(v69[0] - 12) )
      goto LABEL_66;
    goto LABEL_41;
  }
  if ( v18 )
  {
    v20 = 0;
    v21 = 0;
    v30 = 0;
    goto LABEL_40;
  }
  v20 = 0;
  v21 = 0;
  while ( v12[16] && v12[37] == v15 )
  {
    if ( !v58 )
    {
      v30 = 1;
      goto LABEL_40;
    }
    sub_388484(v69, (unsigned __int8)v58);
    v58 = 0;
LABEL_82:
    v42 = v65;
    if ( !v65 )
      goto LABEL_95;
    v43 = v65[2];
    if ( v43 >= v65[3] )
    {
      (*(void (**)(void))(*v65 + 40))();
      v42 = v65;
      v66 = -1;
      if ( !v65 )
      {
LABEL_95:
        v46 = v61;
        goto LABEL_88;
      }
    }
    else
    {
      v66 = -1;
      v65[2] = v43 + 1;
    }
    v44 = (unsigned __int8 *)v42[2];
    if ( (unsigned int)v44 < v42[3] )
    {
      v45 = *v44;
LABEL_87:
      v46 = 0;
      v66 = v45;
      goto LABEL_88;
    }
    v45 = (*(int (__fastcall **)(_DWORD *))(*v42 + 36))(v42);
    if ( v45 != -1 )
      goto LABEL_87;
    v46 = v61;
    v65 = 0;
LABEL_88:
    if ( a5 )
    {
      if ( a6 != -1 )
      {
        v47 = 0;
        goto LABEL_92;
      }
      v48 = (unsigned __int8 *)a5[2];
      if ( (unsigned int)v48 < a5[3] )
      {
        v49 = *v48;
LABEL_98:
        a6 = v49;
        v47 = 0;
        goto LABEL_92;
      }
      v49 = (*(int (**)(void))(*a5 + 36))();
      if ( v49 != -1 )
        goto LABEL_98;
      v47 = v61;
      a5 = 0;
    }
    else
    {
      v47 = v61;
    }
LABEL_92:
    if ( v47 == v46 )
    {
LABEL_39:
      v30 = 0;
      v18 = 1;
      goto LABEL_40;
    }
    v15 = (unsigned __int8)sub_36D7A4((int)&v65);
  }
  if ( v12[36] != v15 )
  {
    v39 = memchr(v12 + 78, v15, v19);
    if ( v39 )
    {
      v40 = v39 - (v12 + 78);
      if ( v40 > 15 )
        v40 -= 6;
      if ( v59 >= v20 )
      {
        v41 = v60 * v20;
        ++v58;
        if ( ~v40 < v41 )
          LOBYTE(v21) = v21 | 1;
        v20 = v40 + v41;
        v21 = (unsigned __int8)v21;
      }
      else
      {
        v21 = 1;
      }
      goto LABEL_82;
    }
  }
LABEL_65:
  v31 = v69[0];
  v30 = 0;
  if ( !*(_DWORD *)(v69[0] - 12) )
    goto LABEL_41;
LABEL_66:
  sub_388484(v69, (unsigned __int8)v58);
  v38 = sub_39B1C8(*((_DWORD *)v12 + 2), *((_DWORD *)v12 + 3), v69);
  v31 = v69[0];
  if ( !v38 )
    *a8 = 4;
LABEL_41:
  if ( v58 )
    v32 = 0;
  else
    v32 = ((unsigned __int8)v63 ^ 1) & 1;
  if ( v32 && !*(_DWORD *)(v31 - 12) || v30 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v21 )
  {
    v35 = a8;
    *a9 = -1;
    *v35 = 4;
  }
  else
  {
    if ( v64 )
      v20 = -v20;
    *a9 = v20;
  }
  if ( v18 )
    *a8 |= 2u;
  v33 = v66;
  *a1 = v65;
  a1[1] = v33;
  sub_38740C(v31 - 12, v68);
  return a1;
}
