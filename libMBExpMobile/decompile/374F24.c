/*
 * func-name: sub_374F24
 * func-address: 0x374f24
 * export-type: decompile
 * callers: 0x3757dc
 * callees: 0x50d70, 0x518bc, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_374F24(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        unsigned __int64 *a9)
{
  int v9; // r7
  int v10; // r4
  int v11; // r0
  int v12; // r4
  int v13; // r9
  unsigned __int8 v14; // r0
  unsigned int v15; // r5
  int v16; // r3
  int v17; // r0
  int v18; // r6
  size_t v19; // r11
  int v20; // r7
  signed int v21; // r5
  __int64 v22; // r4
  _DWORD *v23; // r0
  unsigned int v24; // r3
  unsigned __int8 *v25; // r3
  int v26; // r0
  int v27; // r4
  int v28; // r3
  int v29; // r4
  int v30; // r12
  int v31; // r3
  _DWORD *v32; // r4
  int v33; // r1
  _DWORD *v35; // r5
  unsigned __int8 *v36; // r3
  int v37; // r0
  int v38; // r0
  void *v39; // r0
  int v40; // r0
  _DWORD *v41; // r0
  unsigned int v42; // r3
  unsigned __int8 *v43; // r3
  int v44; // r0
  int v45; // r4
  int v46; // r3
  unsigned __int8 *v47; // r3
  int v48; // r0
  int v49; // r10
  int v50; // r4
  unsigned int v51; // r3
  unsigned __int64 v52; // r2
  int v53; // r4
  int v54; // r4
  unsigned __int8 v55; // r0
  unsigned __int64 v56; // [sp+0h] [bp-78h]
  __int64 v57; // [sp+8h] [bp-70h]
  int v58; // [sp+14h] [bp-64h]
  unsigned __int64 v59; // [sp+18h] [bp-60h]
  int v60; // [sp+24h] [bp-54h]
  char v62; // [sp+30h] [bp-48h]
  int v63; // [sp+34h] [bp-44h]
  _DWORD *v64; // [sp+38h] [bp-40h] BYREF
  int v65; // [sp+3Ch] [bp-3Ch]
  char v66[4]; // [sp+44h] [bp-34h] BYREF
  char v67[4]; // [sp+48h] [bp-30h] BYREF
  _DWORD v68[11]; // [sp+4Ch] [bp-2Ch] BYREF

  v10 = a7;
  v64 = a3;
  v65 = a4;
  v11 = sub_36CC2C((int)v66, (_DWORD *)(a7 + 108));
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
  if ( sub_36D818((int)&v64, &a5) )
  {
    v15 = 0;
    v63 = 0;
  }
  else
  {
    v14 = sub_36D7A4((int)&v64);
    v15 = v14;
    v63 = *(unsigned __int8 *)(v13 + 74)
        - v14
        + (*(unsigned __int8 *)(v13 + 74) == v14)
        + v14
        - *(unsigned __int8 *)(v13 + 74);
    if ( !v63 && *(unsigned __int8 *)(v13 + 75) != v14 )
    {
      v16 = *(unsigned __int8 *)(v13 + 16);
      goto LABEL_104;
    }
    v16 = *(unsigned __int8 *)(v13 + 16);
    if ( *(_BYTE *)(v13 + 16) && *(unsigned __int8 *)(v13 + 37) == v14 )
    {
      v16 = 1;
      goto LABEL_104;
    }
    if ( *(unsigned __int8 *)(v13 + 36) == v14 )
    {
LABEL_104:
      v49 = v12;
      v50 = 0;
      v58 = 0;
      while ( 1 )
      {
        if ( v16 && *(unsigned __int8 *)(v13 + 37) == v15 || *(unsigned __int8 *)(v13 + 36) == v15 )
        {
LABEL_141:
          v62 = v50;
          v18 = 0;
          goto LABEL_13;
        }
        if ( *(unsigned __int8 *)(v13 + 78) == v15 )
        {
          v53 = v50 ^ 1;
          if ( v9 == 10 )
            v53 |= 1u;
          if ( v53 )
          {
            if ( v49 )
            {
              if ( v9 == 8 )
                v54 = 0;
              else
                v54 = v58 + 1;
              v58 = v54;
              v50 = 1;
            }
            else
            {
              v58 = 0;
              v50 = 1;
              v9 = 8;
            }
            goto LABEL_115;
          }
        }
        else if ( !v50 )
        {
          goto LABEL_141;
        }
        if ( *(unsigned __int8 *)(v13 + 76) != v15 && *(unsigned __int8 *)(v13 + 77) != v15 )
        {
          v18 = 0;
          v62 = 1;
          goto LABEL_13;
        }
        if ( v49 )
        {
          if ( v9 != 16 )
          {
            v18 = 0;
            v62 = 1;
            goto LABEL_14;
          }
          v50 = 0;
          v58 = 0;
        }
        else
        {
          v58 = 0;
          v50 = 0;
          v9 = 16;
        }
LABEL_115:
        if ( v64 )
        {
          v51 = v64[2];
          if ( v51 >= v64[3] )
            (*(void (**)(void))(*v64 + 40))();
          else
            v64[2] = v51 + 1;
          v65 = -1;
        }
        if ( sub_36D818((int)&v64, &a5) )
        {
          v62 = v50;
          v16 = *(unsigned __int8 *)(v13 + 16);
          v18 = 1;
          if ( v9 != 16 )
            goto LABEL_14;
          goto LABEL_121;
        }
        v15 = (unsigned __int8)sub_36D7A4((int)&v64);
        if ( !v50 )
        {
          v62 = 0;
          v18 = 0;
          v16 = *(unsigned __int8 *)(v13 + 16);
          goto LABEL_13;
        }
        v16 = *(unsigned __int8 *)(v13 + 16);
      }
    }
    v17 = sub_36CAE0((int)&v64);
    if ( !sub_36D818(v17, &a5) )
    {
      v55 = sub_36D7A4((int)&v64);
      v16 = *(unsigned __int8 *)(v13 + 16);
      v15 = v55;
      goto LABEL_104;
    }
  }
  v16 = *(unsigned __int8 *)(v13 + 16);
  v18 = 1;
  v58 = 0;
  v62 = 0;
LABEL_13:
  if ( v9 == 16 )
LABEL_121:
    v19 = 22;
  else
LABEL_14:
    v19 = v9;
  v68[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v68, 32);
  v57 = v9;
  v60 = *(unsigned __int8 *)(v13 + 100);
  v59 = 0xFFFFFFFFFFFFFFFFLL / v9;
  if ( !*(_BYTE *)(v13 + 100) )
  {
    if ( !v18 )
    {
      v20 = 0;
      v56 = 0;
      while ( 1 )
      {
        if ( v19 > 0xA )
        {
          if ( (unsigned __int8)(v15 - 48) > 9u )
          {
            if ( (unsigned __int8)(v15 - 97) > 5u )
            {
              if ( (unsigned __int8)(v15 - 65) > 5u )
                goto LABEL_66;
              v21 = v15 - 55;
            }
            else
            {
              v21 = v15 - 87;
            }
          }
          else
          {
            v21 = v15 - 48;
          }
        }
        else
        {
          if ( v15 <= 0x2F || (unsigned __int8)(v19 + 48) <= v15 )
            goto LABEL_66;
          v21 = v15 - 48;
        }
        if ( v59 >= v56 )
        {
          v22 = v21;
          ++v58;
          if ( ~v22 < v56 * v57 )
            LOBYTE(v20) = v20 | 1;
          v56 = v22 + v56 * v57;
          v20 = (unsigned __int8)v20;
        }
        else
        {
          v20 = 1;
        }
        v23 = v64;
        if ( !v64 )
          break;
        v24 = v64[2];
        if ( v24 >= v64[3] )
        {
          (*(void (**)(void))(*v64 + 40))();
          v23 = v64;
          v65 = -1;
          if ( !v64 )
            break;
        }
        else
        {
          v65 = -1;
          v64[2] = v24 + 1;
        }
        v25 = (unsigned __int8 *)v23[2];
        if ( (unsigned int)v25 < v23[3] )
        {
          v26 = *v25;
LABEL_34:
          v27 = 0;
          v65 = v26;
          goto LABEL_35;
        }
        v26 = (*(int (__fastcall **)(_DWORD *))(*v23 + 36))(v23);
        if ( v26 != -1 )
          goto LABEL_34;
        v27 = 1;
        v64 = 0;
LABEL_35:
        if ( !a5 )
        {
          v28 = 1;
          goto LABEL_39;
        }
        if ( a6 != -1 )
        {
          v28 = 0;
          goto LABEL_39;
        }
        v36 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v36 >= a5[3] )
        {
          v37 = (*(int (**)(void))(*a5 + 36))();
          if ( v37 == -1 )
          {
            v28 = 1;
            a5 = 0;
LABEL_39:
            if ( v27 == v28 )
              goto LABEL_40;
            goto LABEL_65;
          }
        }
        else
        {
          v37 = *v36;
        }
        a6 = v37;
        if ( !v27 )
          goto LABEL_40;
LABEL_65:
        v15 = (unsigned __int8)sub_36D7A4((int)&v64);
      }
      v27 = 1;
      goto LABEL_35;
    }
    v20 = *(unsigned __int8 *)(v13 + 100);
    v56 = 0;
    v29 = v20;
LABEL_41:
    v30 = v68[0];
    if ( *(_DWORD *)(v68[0] - 12) )
      goto LABEL_67;
    goto LABEL_42;
  }
  if ( v18 )
  {
    v20 = 0;
    v56 = 0;
    v29 = 0;
    goto LABEL_41;
  }
  v20 = 0;
  v56 = 0;
  while ( *(_BYTE *)(v13 + 16) && *(unsigned __int8 *)(v13 + 37) == v15 )
  {
    if ( !v58 )
    {
      v29 = 1;
      goto LABEL_41;
    }
    sub_388484(v68, (unsigned __int8)v58);
    v58 = 0;
LABEL_83:
    v41 = v64;
    if ( !v64 )
      goto LABEL_96;
    v42 = v64[2];
    if ( v42 >= v64[3] )
    {
      (*(void (**)(void))(*v64 + 40))();
      v41 = v64;
      v65 = -1;
      if ( !v64 )
      {
LABEL_96:
        v45 = v60;
        goto LABEL_89;
      }
    }
    else
    {
      v65 = -1;
      v64[2] = v42 + 1;
    }
    v43 = (unsigned __int8 *)v41[2];
    if ( (unsigned int)v43 < v41[3] )
    {
      v44 = *v43;
LABEL_88:
      v45 = 0;
      v65 = v44;
      goto LABEL_89;
    }
    v44 = (*(int (__fastcall **)(_DWORD *))(*v41 + 36))(v41);
    if ( v44 != -1 )
      goto LABEL_88;
    v45 = v60;
    v64 = 0;
LABEL_89:
    if ( a5 )
    {
      if ( a6 != -1 )
      {
        v46 = 0;
        goto LABEL_93;
      }
      v47 = (unsigned __int8 *)a5[2];
      if ( (unsigned int)v47 < a5[3] )
      {
        v48 = *v47;
LABEL_99:
        a6 = v48;
        v46 = 0;
        goto LABEL_93;
      }
      v48 = (*(int (**)(void))(*a5 + 36))();
      if ( v48 != -1 )
        goto LABEL_99;
      v46 = v60;
      a5 = 0;
    }
    else
    {
      v46 = v60;
    }
LABEL_93:
    if ( v46 == v45 )
    {
LABEL_40:
      v29 = 0;
      v18 = 1;
      goto LABEL_41;
    }
    v15 = (unsigned __int8)sub_36D7A4((int)&v64);
  }
  if ( *(unsigned __int8 *)(v13 + 36) != v15 )
  {
    v39 = memchr((const void *)(v13 + 78), v15, v19);
    if ( v39 )
    {
      v40 = (int)v39 - v13 - 78;
      if ( v40 > 15 )
        v40 -= 6;
      if ( v59 >= v56 )
      {
        ++v58;
        if ( ~(__int64)v40 < v56 * v57 )
          LOBYTE(v20) = v20 | 1;
        v56 = v40 + v56 * v57;
        v20 = (unsigned __int8)v20;
      }
      else
      {
        v20 = 1;
      }
      goto LABEL_83;
    }
  }
LABEL_66:
  v30 = v68[0];
  v29 = 0;
  if ( !*(_DWORD *)(v68[0] - 12) )
    goto LABEL_42;
LABEL_67:
  sub_388484(v68, (unsigned __int8)v58);
  v38 = sub_39B1C8(*(_DWORD *)(v13 + 8), *(_DWORD *)(v13 + 12), v68);
  v30 = v68[0];
  if ( !v38 )
    *a8 = 4;
LABEL_42:
  if ( v58 )
    v31 = 0;
  else
    v31 = ((unsigned __int8)v62 ^ 1) & 1;
  if ( v31 && !*(_DWORD *)(v30 - 12) || v29 )
  {
    v32 = a8;
    *a9 = 0;
    *v32 = 4;
  }
  else if ( v20 )
  {
    v35 = a8;
    *a9 = -1;
    *v35 = 4;
  }
  else
  {
    v52 = v56;
    if ( v63 )
      v52 = -(__int64)v56;
    *a9 = v52;
  }
  if ( v18 )
    *a8 |= 2u;
  v33 = v65;
  *a1 = v64;
  a1[1] = v33;
  sub_38740C(v30 - 12, v67);
  return a1;
}
