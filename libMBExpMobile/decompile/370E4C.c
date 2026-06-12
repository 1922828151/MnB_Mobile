/*
 * func-name: sub_370E4C
 * func-address: 0x370e4c
 * export-type: decompile
 * callers: 0x371794, 0x37197c, 0x371b64
 * callees: 0x518bc, 0x36cae0, 0x36cc2c, 0x36d7a4, 0x36d818, 0x38740c, 0x387464, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_370E4C(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // r11
  int v10; // r5
  _BOOL4 v11; // r8
  int v12; // r4
  int v13; // r2
  int v14; // r7
  int v15; // r6
  _DWORD *v16; // r0
  unsigned int v17; // r3
  unsigned __int8 *v18; // r3
  int v19; // r0
  int v20; // r4
  int v21; // r3
  int v22; // r4
  int v23; // r1
  unsigned __int8 *v25; // r3
  int v26; // r0
  unsigned __int8 v27; // r0
  unsigned int v28; // r3
  unsigned __int8 v29; // r0
  int v30; // r1
  int v31; // r3
  void *v32; // r0
  _DWORD *v33; // r0
  unsigned int v34; // r3
  unsigned __int8 *v35; // r3
  int v36; // r0
  int v37; // r4
  int v38; // r3
  unsigned __int8 v39; // r0
  unsigned __int8 *v40; // r3
  int v41; // r0
  int v42; // r0
  unsigned __int8 v43; // r0
  int v44; // r1
  int v45; // r1
  unsigned __int8 v46; // r0
  int v47; // r3
  int v48; // r1
  int i; // r0
  _DWORD *v50; // r0
  unsigned int v51; // r2
  unsigned __int8 *v52; // r2
  int v53; // r0
  int v54; // r6
  int v55; // r3
  int v56; // r1
  int v57; // r0
  unsigned __int8 v58; // r0
  unsigned __int8 *v59; // r2
  int v60; // r0
  int v61; // [sp+0h] [bp-58h]
  int v62; // [sp+4h] [bp-54h]
  int v63; // [sp+8h] [bp-50h]
  _DWORD *v65; // [sp+18h] [bp-40h] BYREF
  int v66; // [sp+1Ch] [bp-3Ch]
  char v67[4]; // [sp+24h] [bp-34h] BYREF
  char v68[4]; // [sp+28h] [bp-30h] BYREF
  _DWORD v69[11]; // [sp+2Ch] [bp-2Ch] BYREF

  v65 = a3;
  v66 = a4;
  v9 = a9;
  v10 = sub_36CC2C((int)v67, (_DWORD *)(a7 + 108));
  v11 = sub_36D818((int)&v65, &a5);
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
  v46 = sub_36D7A4((int)&v65);
  v47 = v46;
  v48 = *(unsigned __int8 *)(v10 + 75)
      - v46
      + (*(unsigned __int8 *)(v10 + 75) == v46)
      + v46
      - *(unsigned __int8 *)(v10 + 75);
  if ( v48 || *(unsigned __int8 *)(v10 + 74) == v46 )
  {
    v13 = *(unsigned __int8 *)(v10 + 16);
    if ( *(_BYTE *)(v10 + 16) && *(unsigned __int8 *)(v10 + 37) == v46 )
    {
      v13 = 1;
    }
    else if ( *(unsigned __int8 *)(v10 + 36) != v46 )
    {
      v61 = v46;
      if ( v48 )
        v56 = 43;
      else
        v56 = 45;
      sub_388484(v9, v56);
      v57 = sub_36CAE0((int)&v65);
      if ( sub_36D818(v57, &a5) )
      {
        v12 = v61;
        goto LABEL_4;
      }
      v58 = sub_36D7A4((int)&v65);
      v13 = *(unsigned __int8 *)(v10 + 16);
      v47 = v58;
    }
  }
  else
  {
    v13 = *(unsigned __int8 *)(v10 + 16);
  }
  v14 = 0;
  v15 = 0;
  for ( i = v47; ; i = (unsigned __int8)i )
  {
    if ( v13 && *(unsigned __int8 *)(v10 + 37) == i )
    {
      v12 = i;
      v69[0] = &unk_278889C;
      goto LABEL_101;
    }
    if ( *(unsigned __int8 *)(v10 + 36) == i )
      break;
    v12 = *(unsigned __int8 *)(v10 + 78);
    if ( v12 != i )
      break;
    if ( !v15 )
      sub_388484(v9, 48);
    v50 = v65;
    ++v14;
    if ( !v65 )
    {
LABEL_137:
      v54 = 1;
      goto LABEL_119;
    }
    v51 = v65[2];
    if ( v51 >= v65[3] )
    {
      (*(void (**)(void))(*v65 + 40))();
      v50 = v65;
      v66 = -1;
      if ( !v65 )
        goto LABEL_137;
    }
    else
    {
      v66 = -1;
      v65[2] = v51 + 1;
    }
    v52 = (unsigned __int8 *)v50[2];
    if ( (unsigned int)v52 < v50[3] )
    {
      v53 = *v52;
LABEL_118:
      v54 = 0;
      v66 = v53;
      goto LABEL_119;
    }
    v53 = (*(int (__fastcall **)(_DWORD *))(*v50 + 36))(v50);
    if ( v53 != -1 )
      goto LABEL_118;
    v54 = 1;
    v65 = 0;
LABEL_119:
    if ( !a5 )
    {
      v55 = 1;
      goto LABEL_123;
    }
    if ( a6 != -1 )
    {
      v55 = 0;
      goto LABEL_123;
    }
    v59 = (unsigned __int8 *)a5[2];
    if ( (unsigned int)v59 >= a5[3] )
    {
      v60 = (*(int (**)(void))(*a5 + 36))();
      if ( v60 == -1 )
      {
        v55 = 1;
        a5 = 0;
LABEL_123:
        if ( v54 == v55 )
          goto LABEL_124;
        goto LABEL_141;
      }
    }
    else
    {
      v60 = *v59;
    }
    a6 = v60;
    if ( !v54 )
    {
LABEL_124:
      v11 = 1;
      v13 = *(unsigned __int8 *)(v10 + 16);
      v15 = 1;
      goto LABEL_5;
    }
LABEL_141:
    v15 = 1;
    LOBYTE(i) = sub_36D7A4((int)&v65);
    v13 = *(unsigned __int8 *)(v10 + 16);
  }
  v12 = i;
LABEL_5:
  v69[0] = &unk_278889C;
  if ( v13 )
LABEL_101:
    sub_387FAC(v69, 32);
  v63 = *(unsigned __int8 *)(v10 + 100);
  if ( *(_BYTE *)(v10 + 100) )
  {
    if ( v11 )
      goto LABEL_135;
    v31 = *(unsigned __int8 *)(v10 + 16);
    v62 = 0;
    while ( 1 )
    {
LABEL_53:
      if ( !v31 )
        goto LABEL_55;
      while ( 1 )
      {
        if ( *(unsigned __int8 *)(v10 + 37) == v12 )
        {
          do
          {
            if ( (!v11 & ((unsigned __int8)v62 ^ 1)) == 0 )
              goto LABEL_22;
            if ( !v14 )
            {
              sub_387464(v9, 0, *(_DWORD *)(*v9 - 12), 0);
              goto LABEL_135;
            }
            sub_388484(v69, (unsigned __int8)v14);
            v33 = v65;
            v11 = 0;
            v14 = 0;
            v62 = 0;
            if ( v65 )
              goto LABEL_59;
LABEL_74:
            v37 = v63;
LABEL_64:
            if ( a5 )
            {
              if ( a6 == -1 )
              {
                v40 = (unsigned __int8 *)a5[2];
                if ( (unsigned int)v40 >= a5[3] )
                {
                  v41 = (*(int (**)(void))(*a5 + 36))();
                  if ( v41 == -1 )
                  {
                    a5 = 0;
                    v38 = v63;
                    goto LABEL_68;
                  }
                }
                else
                {
                  v41 = *v40;
                }
                a6 = v41;
                v38 = 0;
              }
              else
              {
                v38 = 0;
              }
            }
            else
            {
              v38 = v63;
            }
LABEL_68:
            if ( v38 == v37 )
              goto LABEL_22;
            v39 = sub_36D7A4((int)&v65);
            v12 = v39;
          }
          while ( *(_BYTE *)(v10 + 16) && *(unsigned __int8 *)(v10 + 37) == v39 );
        }
LABEL_55:
        if ( *(unsigned __int8 *)(v10 + 36) == v12 )
        {
          if ( (!v11 & ((unsigned __int8)v62 ^ 1)) == 0 )
            goto LABEL_22;
          if ( *(_DWORD *)(v69[0] - 12) )
            sub_388484(v69, (unsigned __int8)v14);
          sub_388484(v9, 46);
          v11 = 0;
          v62 = 1;
LABEL_58:
          v33 = v65;
          if ( !v65 )
            goto LABEL_74;
LABEL_59:
          v34 = v33[2];
          if ( v34 >= v33[3] )
          {
            (*(void (__fastcall **)(_DWORD *))(*v33 + 40))(v33);
            v33 = v65;
            v66 = -1;
            if ( !v65 )
              goto LABEL_74;
          }
          else
          {
            v33[2] = v34 + 1;
            v66 = -1;
          }
          v35 = (unsigned __int8 *)v33[2];
          if ( (unsigned int)v35 >= v33[3] )
          {
            v36 = (*(int (__fastcall **)(_DWORD *))(*v33 + 36))(v33);
            if ( v36 == -1 )
            {
              v37 = v63;
              v65 = 0;
              goto LABEL_64;
            }
          }
          else
          {
            v36 = *v35;
          }
          v37 = 0;
          v66 = v36;
          goto LABEL_64;
        }
        v32 = memchr((const void *)(v10 + 78), v12, 0xAu);
        if ( v32 )
        {
          sub_388484(v9, (unsigned __int8)((_BYTE)v32 - (v10 + 78) + 48));
          ++v14;
          v15 = 1;
          goto LABEL_58;
        }
        if ( *(unsigned __int8 *)(v10 + 92) != v12 && *(unsigned __int8 *)(v10 + 98) != v12 || (v15 & !v11) == 0 )
          goto LABEL_22;
        if ( *(_DWORD *)(v69[0] - 12) && !v62 )
          sub_388484(v69, (unsigned __int8)v14);
        sub_388484(v9, 101);
        v42 = sub_36CAE0((int)&v65);
        if ( sub_36D818(v42, &a5) )
        {
LABEL_144:
          LOBYTE(v11) = 1;
          goto LABEL_22;
        }
        v43 = sub_36D7A4((int)&v65);
        v12 = v43;
        v44 = *(unsigned __int8 *)(v10 + 75)
            - v43
            + (*(unsigned __int8 *)(v10 + 75) == v43)
            + v43
            - *(unsigned __int8 *)(v10 + 75);
        if ( !v44 && *(unsigned __int8 *)(v10 + 74) != v43 )
          break;
        v31 = *(unsigned __int8 *)(v10 + 16);
        if ( !*(_BYTE *)(v10 + 16) || *(unsigned __int8 *)(v10 + 37) != v43 )
        {
          if ( *(unsigned __int8 *)(v10 + 36) != v43 )
          {
            if ( v44 )
              v45 = 43;
            else
              v45 = 45;
            sub_388484(v9, v45);
            v11 = 1;
            v15 = 1;
            goto LABEL_58;
          }
          v11 = 1;
          v15 = 1;
          goto LABEL_53;
        }
        v11 = 1;
        v15 = 1;
      }
      v11 = 1;
      v31 = *(unsigned __int8 *)(v10 + 16);
      v15 = 1;
    }
  }
  if ( !v11 )
  {
    LOBYTE(v62) = 0;
    while ( 2 )
    {
      if ( (unsigned __int8)(v12 - 48) <= 9u )
      {
LABEL_10:
        sub_388484(v9, (unsigned __int8)v12);
        v15 = 1;
        break;
      }
LABEL_34:
      if ( *(unsigned __int8 *)(v10 + 36) == v12 && (((unsigned __int8)v62 ^ 1) & !v11) != 0 )
      {
        sub_388484(v9, 46);
        v11 = 0;
        LOBYTE(v62) = 1;
      }
      else
      {
        if ( *(unsigned __int8 *)(v10 + 92) != v12 && *(unsigned __int8 *)(v10 + 98) != v12 || (v15 & !v11) == 0 )
          goto LABEL_22;
        sub_388484(v9, 101);
        if ( v65 )
        {
          v28 = v65[2];
          if ( v28 >= v65[3] )
            (*(void (**)(void))(*v65 + 40))();
          else
            v65[2] = v28 + 1;
          v66 = -1;
        }
        if ( sub_36D818((int)&v65, &a5) )
          goto LABEL_144;
        v29 = sub_36D7A4((int)&v65);
        v12 = v29;
        if ( *(unsigned __int8 *)(v10 + 75) == v29 )
        {
          v30 = 43;
        }
        else
        {
          if ( *(unsigned __int8 *)(v10 + 74) != v29 )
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
    v16 = v65;
    if ( !v65 )
      goto LABEL_29;
    v17 = v65[2];
    if ( v17 < v65[3] )
    {
      v66 = -1;
      v65[2] = v17 + 1;
      goto LABEL_14;
    }
    (*(void (**)(void))(*v65 + 40))();
    v16 = v65;
    v66 = -1;
    if ( !v65 )
    {
LABEL_29:
      v20 = 1;
      goto LABEL_17;
    }
LABEL_14:
    v18 = (unsigned __int8 *)v16[2];
    if ( (unsigned int)v18 < v16[3] )
    {
      v19 = *v18;
LABEL_16:
      v20 = 0;
      v66 = v19;
      goto LABEL_17;
    }
    v19 = (*(int (__fastcall **)(_DWORD *))(*v16 + 36))(v16);
    if ( v19 != -1 )
      goto LABEL_16;
    v20 = 1;
    v65 = 0;
LABEL_17:
    if ( a5 )
    {
      if ( a6 == -1 )
      {
        v25 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v25 >= a5[3] )
        {
          v26 = (*(int (**)(void))(*a5 + 36))();
          if ( v26 == -1 )
          {
            v21 = 1;
            a5 = 0;
            goto LABEL_21;
          }
        }
        else
        {
          v26 = *v25;
        }
        a6 = v26;
        if ( !v20 )
          goto LABEL_22;
      }
      else
      {
        v21 = 0;
LABEL_21:
        if ( v21 == v20 )
          goto LABEL_22;
      }
      v27 = sub_36D7A4((int)&v65);
      v12 = v27;
      if ( (unsigned __int8)(v27 - 48) <= 9u )
        goto LABEL_10;
      goto LABEL_34;
    }
    v21 = 1;
    goto LABEL_21;
  }
LABEL_135:
  LOBYTE(v11) = 0;
  LOBYTE(v62) = 0;
LABEL_22:
  v22 = v69[0];
  if ( *(_DWORD *)(v69[0] - 12) )
  {
    if ( (!v11 & ((unsigned __int8)v62 ^ 1)) != 0 )
    {
      sub_388484(v69, (unsigned __int8)v14);
      v22 = v69[0];
    }
    if ( !sub_39B1C8(*(_DWORD *)(v10 + 8), *(_DWORD *)(v10 + 12), v69) )
      *a8 = 4;
  }
  v23 = v66;
  *a1 = v65;
  a1[1] = v23;
  sub_38740C(v22 - 12, v68);
  return a1;
}
