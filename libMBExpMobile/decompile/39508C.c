/*
 * func-name: sub_39508C
 * func-address: 0x39508c
 * export-type: decompile
 * callers: 0x392ee0, 0x393504, 0x39508c, 0x3956b4
 * callees: 0x51e20, 0x391f94, 0x3927fc, 0x392ee0, 0x393504, 0x394a84, 0x394c18, 0x39508c, 0x3956b4
 */

_DWORD *__fastcall sub_39508C(_DWORD *a1)
{
  unsigned __int8 *v1; // r1
  int v2; // r3
  _DWORD *result; // r0
  int v5; // r5
  _BOOL4 v6; // r5
  bool v7; // zf
  int *v8; // r0
  int v9; // r5
  int v10; // r6
  const char *v11; // r7
  _BYTE *v12; // r3
  int v13; // r3
  int v14; // r0
  _DWORD *v15; // r0
  int v16; // r2
  int v17; // r1
  int v18; // r0
  int v19; // r5
  int v20; // r3
  int v21; // r1
  int v22; // r3
  int v23; // r2
  const char **v24; // r8
  const char *v25; // r3
  int v26; // r0
  int v27; // r0
  int v28; // r3
  bool v29; // zf
  int v30; // r6
  int v31; // r0
  int v32; // r3
  unsigned __int8 *v33; // r12
  int v34; // r1
  int v35; // r7
  int v36; // r0
  int v37; // r0
  char *v38; // r3
  int v39; // r8
  _DWORD *v40; // r6
  int v41; // r0
  int v42; // r5
  _DWORD *v43; // r6
  int v44; // r0
  char v45; // r3
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r3
  bool v50; // zf
  _BYTE *v51; // r3

  v1 = (unsigned __int8 *)a1[3];
  v2 = *v1;
  switch ( v2 )
  {
    case 'L':
      return (_DWORD *)sub_392D88(a1);
    case 'T':
      return (_DWORD *)sub_392850(a1);
    case 's':
      v22 = v1[1];
      if ( v22 == 114 )
      {
        a1[3] = v1 + 2;
        v42 = sub_393504((int)a1);
        v43 = sub_394C18(a1);
        v15 = a1;
        if ( *(_BYTE *)a1[3] == 73 )
        {
          v46 = sub_392EE0(a1);
          v47 = sub_391F94(a1, 4, (int)v43, v46);
          return (_DWORD *)sub_391F94(a1, 1, v42, v47);
        }
        v16 = v42;
        v13 = (int)v43;
        v17 = 1;
        return (_DWORD *)sub_391F94(v15, v17, v16, v13);
      }
      if ( v22 == 112 )
      {
        a1[3] = v1 + 2;
        v23 = sub_39508C(a1);
        return (_DWORD *)sub_391F94(a1, 73, v23, 0);
      }
LABEL_15:
      v8 = (int *)sub_394A84(a1);
      v9 = (int)v8;
      if ( !v8 )
        return 0;
      v10 = *v8;
      if ( *v8 == 49 )
      {
        v24 = (const char **)v8[1];
        v11 = *v24;
        a1[12] += v24[2] - 2;
        if ( !strcmp(v11, "st") )
        {
          v14 = sub_393504((int)a1);
          goto LABEL_23;
        }
        v25 = v24[3];
      }
      else
      {
        if ( v10 != 50 )
        {
          if ( v10 != 51 )
            return 0;
          v11 = 0;
          v12 = (_BYTE *)a1[3];
          if ( *v12 == 95 )
          {
            a1[3] = v12 + 1;
            v13 = sub_3956B4(a1, 69);
          }
          else
          {
LABEL_20:
            v13 = sub_39508C(a1);
          }
          if ( !v11 )
            goto LABEL_24;
          v14 = sub_391F94(a1, 55, v13, v13);
LABEL_23:
          v13 = v14;
LABEL_24:
          v15 = a1;
          v16 = v9;
          v17 = 53;
          return (_DWORD *)sub_391F94(v15, v17, v16, v13);
        }
        v25 = (const char *)v8[1];
        v11 = 0;
      }
      switch ( (unsigned int)v25 )
      {
        case 0u:
          return (_DWORD *)sub_391F94(a1, 52, v9, 0);
        case 1u:
          if ( !v11 )
            goto LABEL_20;
          v49 = *(unsigned __int8 *)v11;
          v50 = v49 == 112;
          if ( v49 != 112 )
            v50 = v49 == 109;
          if ( !v50 || *((unsigned __int8 *)v11 + 1) != v49 )
            goto LABEL_93;
          v51 = (_BYTE *)a1[3];
          if ( *v51 == 95 )
          {
            a1[3] = v51 + 1;
LABEL_93:
            v11 = 0;
          }
          else
          {
            v11 = (_BYTE *)(&dword_0 + 1);
          }
          goto LABEL_20;
        case 2u:
          v38 = **(char ***)(v9 + 4);
          if ( v38[1] == 99 && ((v45 = *v38, (unsigned __int8)(v45 - 99) <= 1u) || (unsigned __int8)(v45 - 114) <= 1u) )
            v39 = sub_393504((int)a1);
          else
            v39 = sub_39508C(a1);
          if ( !strcmp(v11, "cl") )
          {
            v40 = (_DWORD *)sub_3956B4(a1, 69);
          }
          else if ( !strcmp(v11, "dt") || !strcmp(v11, "pt") )
          {
            v40 = sub_394C18(a1);
            if ( *(_BYTE *)a1[3] == 73 )
            {
              v48 = sub_392EE0(a1);
              v40 = (_DWORD *)sub_391F94(a1, 4, (int)v40, v48);
            }
          }
          else
          {
            v40 = (_DWORD *)sub_39508C(a1);
          }
          v41 = sub_391F94(a1, 55, v39, (int)v40);
          return (_DWORD *)sub_391F94(a1, 54, v9, v41);
        case 3u:
          if ( !strcmp(v11, "qu") )
          {
            v30 = sub_39508C(a1);
            v35 = sub_39508C(a1);
            v32 = sub_39508C(a1);
          }
          else
          {
            if ( *v11 != 110 )
              return 0;
            v28 = *((unsigned __int8 *)v11 + 1);
            v29 = v28 == 97;
            if ( v28 != 97 )
              v29 = v28 == 119;
            if ( !v29 )
              return 0;
            v30 = sub_3956B4(a1, 95);
            v31 = sub_393504((int)a1);
            v33 = (unsigned __int8 *)a1[3];
            v34 = *v33;
            if ( v34 == 69 )
            {
              a1[3] = ++v33;
              v32 = 0;
            }
            v35 = v31;
            if ( v34 != 69 )
            {
              if ( v34 == 112 )
              {
                if ( v33[1] != 105 )
                  return 0;
                a1[3] = v33 + 2;
                v32 = sub_3956B4(a1, 69);
              }
              else
              {
                if ( v34 != 105 || v33[1] != 108 )
                  return 0;
                v32 = sub_39508C(a1);
              }
            }
          }
          v36 = sub_391F94(a1, 58, v35, v32);
          v37 = sub_391F94(a1, 57, v30, v36);
          return (_DWORD *)sub_391F94(a1, 56, v9, v37);
        default:
          return 0;
      }
    case 'f':
      if ( v1[1] == 112 )
      {
        a1[3] = v1 + 2;
        if ( v1[2] == 84 )
        {
          a1[3] = v1 + 3;
          v19 = 0;
        }
        else
        {
          v18 = sub_3927FC((int)a1);
          v19 = v18 + 1;
          if ( v18 == -1 )
            return 0;
        }
        v20 = a1[5];
        if ( v20 < a1[6] )
        {
          v21 = a1[4];
          a1[5] = v20 + 1;
          if ( v21 + 12 * v20 )
          {
            *(_DWORD *)(v21 + 12 * v20) = 6;
            result = (_DWORD *)(v21 + 12 * v20);
            result[1] = v19;
            return result;
          }
        }
        return 0;
      }
      goto LABEL_15;
  }
  if ( (unsigned __int8)(v2 - 48) <= 9u )
    goto LABEL_6;
  if ( v2 == 111 )
  {
    if ( v1[1] == 110 )
    {
      a1[3] = v1 + 2;
LABEL_6:
      result = sub_394C18(a1);
      v5 = (int)result;
      if ( result )
      {
        if ( *(_BYTE *)a1[3] == 73 )
        {
          v27 = sub_392EE0(a1);
          return (_DWORD *)sub_391F94(a1, 4, v5, v27);
        }
        return result;
      }
      return 0;
    }
    goto LABEL_15;
  }
  v6 = v2 == 116;
  v7 = v2 == 116;
  if ( v2 != 116 )
    v7 = v2 == 105;
  if ( !v7 || v1[1] != 108 )
    goto LABEL_15;
  if ( v2 == 116 )
  {
    v44 = sub_393504((int)a1);
    v1 = (unsigned __int8 *)a1[3];
    v6 = v44;
  }
  a1[3] = v1 + 2;
  v26 = sub_3956B4(a1, 69);
  return (_DWORD *)sub_391F94(a1, 48, v6, v26);
}
