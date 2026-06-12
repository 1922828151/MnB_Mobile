/*
 * func-name: sub_394C18
 * func-address: 0x394c18
 * export-type: decompile
 * callers: 0x393054, 0x39508c
 * callees: 0x51e20, 0x391f94, 0x3927fc, 0x3928d0, 0x392904, 0x3940a0, 0x394a84
 */

_DWORD *__fastcall sub_394C18(_DWORD *a1)
{
  unsigned __int8 *v1; // r2
  int v2; // r3
  int v4; // r3
  _BYTE *v5; // r3
  int v6; // r1
  _DWORD *v7; // r5
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r1
  _DWORD *v13; // r0
  int v14; // r0
  int v15; // r6
  int v16; // r0
  int v17; // r3
  int v18; // r1
  int v19; // r3
  int v20; // r2
  _DWORD *v21; // r0
  int v22; // r3
  const char *v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r8
  int v27; // r1
  int v28; // r12
  int v29; // r7
  int v30; // r12
  _BOOL4 v31; // r5
  int v32; // r0
  int v33; // r3
  int v34; // r1
  int v35; // r8
  int v36; // r1
  int v37; // r12
  int v38; // r7
  int v39; // r12
  _BOOL4 v40; // r5

  v1 = (unsigned __int8 *)a1[3];
  v2 = *v1;
  if ( (unsigned __int8)(v2 - 48) <= 9u )
  {
    v10 = sub_392904((int)a1);
    v5 = (_BYTE *)a1[3];
    v11 = (unsigned __int8)*v5;
    v7 = (_DWORD *)v10;
    goto LABEL_13;
  }
  if ( (unsigned __int8)(v2 - 97) <= 0x19u )
  {
    v13 = (_DWORD *)sub_394A84(a1);
    v7 = v13;
    if ( v13 )
    {
      if ( *v13 == 49 )
      {
        v22 = v13[1];
        v23 = *(const char **)v22;
        a1[12] += *(_DWORD *)(v22 + 8) + 7;
        if ( !strcmp(v23, "li") )
        {
          v24 = sub_392904((int)a1);
          v25 = sub_391F94(a1, 53, (int)v7, v24);
          v5 = (_BYTE *)a1[3];
          v11 = (unsigned __int8)*v5;
          v7 = (_DWORD *)v25;
          goto LABEL_13;
        }
      }
    }
    goto LABEL_17;
  }
  if ( (unsigned __int8)(v2 - 67) <= 1u )
  {
    v21 = (_DWORD *)a1[11];
    if ( v21 && (!*v21 || *v21 == 24) )
    {
      a1[12] += v21[2];
      v11 = *v1;
    }
    else
    {
      v11 = *v1;
    }
    if ( v11 == 67 )
    {
      switch ( v1[1] )
      {
        case '1':
          v35 = 1;
          goto LABEL_59;
        case '2':
          v35 = 2;
          goto LABEL_59;
        case '3':
          v35 = 3;
          goto LABEL_59;
        case '5':
          v35 = 4;
LABEL_59:
          v36 = a1[5];
          v37 = a1[6];
          v5 = v1 + 2;
          a1[3] = v1 + 2;
          if ( v36 >= v37 )
            goto LABEL_67;
          v38 = a1[4];
          v39 = v38 + 12 * v36;
          v40 = v39 == 0;
          if ( !v21 )
            v40 = 1;
          a1[5] = v36 + 1;
          if ( v40 )
            goto LABEL_67;
          *(_DWORD *)(v38 + 12 * v36) = 7;
          v7 = (_DWORD *)(v38 + 12 * v36);
          *(_DWORD *)(v39 + 4) = v35;
          *(_DWORD *)(v39 + 8) = v21;
          break;
        default:
          return 0;
      }
    }
    else
    {
      if ( v11 != 68 )
      {
        v5 = v1;
        v7 = 0;
LABEL_13:
        if ( v11 == 66 )
        {
          do
          {
LABEL_10:
            a1[3] = v5 + 1;
            v8 = sub_392904((int)a1);
            v9 = sub_391F94(a1, 74, (int)v7, v8);
            v5 = (_BYTE *)a1[3];
            v7 = (_DWORD *)v9;
          }
          while ( *v5 == 66 );
        }
        return v7;
      }
      switch ( v1[1] )
      {
        case '0':
          v26 = 1;
          break;
        case '1':
          v26 = 2;
          break;
        case '2':
          v26 = 3;
          break;
        case '5':
          v26 = 4;
          break;
        default:
          return 0;
      }
      v27 = a1[5];
      v28 = a1[6];
      v5 = v1 + 2;
      a1[3] = v1 + 2;
      if ( v27 >= v28 )
        goto LABEL_67;
      v29 = a1[4];
      v30 = v29 + 12 * v27;
      v31 = v30 == 0;
      if ( !v21 )
        v31 = 1;
      a1[5] = v27 + 1;
      if ( v31 )
      {
LABEL_67:
        v7 = 0;
      }
      else
      {
        v7 = (_DWORD *)(v29 + 12 * v27);
        *v7 = 8;
        *(_DWORD *)(v30 + 4) = v26;
        *(_DWORD *)(v30 + 8) = v21;
      }
    }
    v11 = v1[2];
    goto LABEL_13;
  }
  if ( v2 == 76 )
  {
    a1[3] = v1 + 1;
    v7 = (_DWORD *)sub_392904((int)a1);
    if ( !v7 || !sub_3928D0((int)a1) )
      return 0;
LABEL_17:
    v5 = (_BYTE *)a1[3];
    v11 = (unsigned __int8)*v5;
    goto LABEL_13;
  }
  if ( v2 == 85 )
  {
    v4 = v1[1];
    if ( v4 == 108 )
    {
      v5 = v1 + 1;
      a1[3] = v1 + 1;
      v6 = v1[1];
      if ( v6 != 108 )
        goto LABEL_9;
      a1[3] = v1 + 2;
      v14 = sub_3940A0(a1);
      v5 = (_BYTE *)a1[3];
      v15 = v14;
      if ( !v14 )
      {
        v7 = 0;
        v11 = (unsigned __int8)*v5;
        goto LABEL_13;
      }
      v6 = (unsigned __int8)*v5;
      if ( v6 != 69 )
      {
LABEL_9:
        v7 = 0;
        if ( v6 == 66 )
          goto LABEL_10;
        return v7;
      }
      a1[3] = v5 + 1;
      v16 = sub_3927FC((int)a1);
      if ( v16 < 0 )
        goto LABEL_55;
      v17 = a1[5];
      if ( v17 >= a1[6] )
        goto LABEL_55;
      v18 = a1[4];
      v7 = (_DWORD *)(v18 + 12 * v17);
      a1[5] = v17 + 1;
      if ( !v7 )
        goto LABEL_55;
      *(_DWORD *)(v18 + 12 * v17) = 68;
      v7[1] = v15;
      v7[2] = v16;
      v19 = a1[8];
      if ( v19 >= a1[9] )
        goto LABEL_55;
      goto LABEL_26;
    }
    if ( v4 == 116 )
    {
      v5 = v1 + 1;
      a1[3] = v1 + 1;
      v6 = v1[1];
      if ( v6 != 116 )
        goto LABEL_9;
      a1[3] = v1 + 2;
      v32 = sub_3927FC((int)a1);
      if ( v32 < 0
        || (v33 = a1[5], v33 >= a1[6])
        || (v34 = a1[4], v7 = (_DWORD *)(v34 + 12 * v33), a1[5] = v33 + 1, !v7)
        || (*(_DWORD *)(v34 + 12 * v33) = 70, v7[1] = v32, v19 = a1[8], v19 >= a1[9]) )
      {
LABEL_55:
        v5 = (_BYTE *)a1[3];
        v7 = 0;
        v11 = (unsigned __int8)*v5;
        goto LABEL_13;
      }
LABEL_26:
      v20 = v19 + 1;
      *(_DWORD *)(a1[7] + 4 * v19) = v7;
      v5 = (_BYTE *)a1[3];
      a1[8] = v20;
      v11 = (unsigned __int8)*v5;
      goto LABEL_13;
    }
  }
  return 0;
}
