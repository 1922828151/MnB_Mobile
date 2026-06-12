/*
 * func-name: sub_393054
 * func-address: 0x393054
 * export-type: decompile
 * callers: 0x393054, 0x393504, 0x394210
 * callees: 0x391f94, 0x392164, 0x3921d0, 0x39230c, 0x392470, 0x3927fc, 0x392850, 0x3928d0, 0x392ee0, 0x393054, 0x393504, 0x394210, 0x394c18
 */

int __fastcall sub_393054(_DWORD *a1)
{
  _BYTE *v1; // r2
  int v3; // r0
  _BYTE *v4; // r3
  int v5; // r4
  int result; // r0
  int v7; // r4
  _DWORD *v8; // r0
  int v9; // r0
  int *v10; // r7
  int v11; // r0
  unsigned __int8 *v12; // r3
  int v13; // r6
  int v14; // r4
  int v15; // r8
  unsigned int v16; // r2
  bool v17; // cc
  bool v18; // zf
  int v19; // r0
  int v20; // r4
  int v21; // r0
  int v22; // r0
  _BYTE *v23; // r3
  int v24; // r3
  int v25; // r3
  int v26; // r0
  int v27; // r1
  int v28; // r3
  int v29; // r2
  int v30; // r2
  int v31; // r7
  _DWORD *v32; // r0
  _DWORD *v33; // r6
  int v34; // r3
  int v35; // r3
  int v36; // r1
  int v37; // r2
  int v38; // r0
  int v39; // r0
  int v40; // r0
  _BYTE *v41; // r3
  int v42; // [sp+4h] [bp-1Ch] BYREF

  v1 = (_BYTE *)a1[3];
  switch ( *v1 )
  {
    case 'L':
    case 'U':
      return sub_394C18(a1);
    case 'N':
      a1[3] = v1 + 1;
      v10 = (int *)sub_3921D0(a1, &v42, 1);
      if ( !v10 )
        return 0;
      v11 = sub_39230C(a1, 0);
      v12 = (unsigned __int8 *)a1[3];
      v13 = 0;
      v14 = *v12;
      v15 = v11;
      break;
    case 'S':
      if ( v1[1] == 116 )
      {
        a1[3] = v1 + 2;
        v20 = sub_392164(a1, (int)"std", 3);
        v21 = sub_394C18(a1);
        v22 = sub_391F94(a1, 1, v20, v21);
        v23 = (_BYTE *)a1[3];
        a1[12] += 3;
        v7 = v22;
        if ( *v23 != 73 )
          return v7;
        if ( !v22 )
          return 0;
        v24 = a1[8];
        if ( v24 >= a1[9] )
          return 0;
        *(_DWORD *)(a1[7] + 4 * v24) = v22;
        a1[8] = v24 + 1;
      }
      else
      {
        v7 = sub_392470(a1, 0);
        if ( *(_BYTE *)a1[3] != 73 )
          return v7;
      }
      v8 = a1;
      goto LABEL_7;
    case 'Z':
      a1[3] = v1 + 1;
      v3 = sub_394210(a1, 0);
      v4 = (_BYTE *)a1[3];
      v5 = v3;
      if ( *v4 != 69 )
        return 0;
      a1[3] = v4 + 1;
      v30 = (unsigned __int8)v4[1];
      if ( v30 == 115 )
      {
        a1[3] = v4 + 2;
        if ( !sub_3928D0((int)a1) )
          return 0;
        v40 = sub_392164(a1, (int)"string literal", 14);
        return sub_391F94(a1, 2, v5, v40);
      }
      else
      {
        if ( v30 == 100 )
        {
          a1[3] = v4 + 2;
          v39 = sub_3927FC((int)a1);
          v31 = v39;
          if ( v39 < 0 )
            return 0;
        }
        else
        {
          v31 = -1;
        }
        v32 = (_DWORD *)sub_393054(a1);
        v33 = v32;
        if ( v32 && *v32 != 68 && *v32 != 70 && !sub_3928D0((int)a1) )
          return 0;
        if ( v31 == -1 )
        {
          v34 = (int)v33;
        }
        else
        {
          v35 = a1[5];
          if ( v35 < a1[6] )
          {
            v36 = a1[4];
            v37 = 12 * v35;
            v38 = v35 + 1;
            v34 = v36 + 12 * v35;
            a1[5] = v38;
            if ( v34 )
            {
              *(_DWORD *)(v36 + v37) = 69;
              *(_DWORD *)(v34 + 4) = v33;
              *(_DWORD *)(v34 + 8) = v31;
            }
          }
          else
          {
            v34 = 0;
          }
        }
        return sub_391F94(a1, 2, v5, v34);
      }
    default:
      v19 = ((int (*)(void))sub_394C18)();
      v7 = v19;
      if ( *(_BYTE *)a1[3] != 73 )
        return v7;
      if ( !v19 )
        return 0;
      v25 = a1[8];
      if ( v25 >= a1[9] )
        return 0;
      *(_DWORD *)(a1[7] + 4 * v25) = v19;
      v8 = a1;
      a1[8] = v25 + 1;
LABEL_7:
      v9 = sub_392EE0(v8);
      return sub_391F94(a1, 4, v7, v9);
  }
LABEL_11:
  while ( v14 )
  {
    while ( 1 )
    {
      if ( v14 == 68 )
      {
        if ( (v12[1] & 0xDF) == 0x54 )
        {
          v26 = sub_393504(a1);
          goto LABEL_39;
        }
LABEL_38:
        v26 = sub_394C18(a1);
LABEL_39:
        if ( !v13 )
        {
          v13 = v26;
          goto LABEL_43;
        }
        v27 = 1;
LABEL_42:
        v13 = sub_391F94(a1, v27, v13, v26);
LABEL_43:
        v12 = (unsigned __int8 *)a1[3];
        v18 = v14 == 83;
        v14 = *v12;
        if ( v18 )
          goto LABEL_11;
        if ( v14 != 69 )
          break;
      }
      v16 = (unsigned __int8)(v14 - 97);
      v17 = v16 > 0x19;
      if ( v16 > 0x19 )
        v17 = (unsigned __int8)(v14 - 48) > 9u;
      if ( !v17 )
        goto LABEL_38;
      v18 = v14 == 85;
      if ( v14 != 85 )
        v18 = v14 == 67;
      if ( v18 || v14 == 76 )
        goto LABEL_38;
      switch ( v14 )
      {
        case 'S':
          v26 = sub_392470(a1, 1);
          goto LABEL_39;
        case 'I':
          if ( !v13 )
            goto LABEL_28;
          v26 = sub_392EE0(a1);
          v27 = 4;
          goto LABEL_42;
        case 'T':
          v26 = sub_392850(a1);
          goto LABEL_39;
        case 'E':
          *v10 = v13;
          if ( !v13 )
            return 0;
          if ( v15 )
            *(_DWORD *)(v15 + 4) = v42;
          v41 = (_BYTE *)a1[3];
          if ( v15 )
            v42 = v15;
          if ( *v41 != 69 )
            return 0;
          a1[3] = v41 + 1;
          return v42;
        case 'M':
          if ( v13 )
          {
            a1[3] = v12 + 1;
            v14 = *++v12;
            if ( v14 )
              continue;
          }
          break;
      }
      goto LABEL_28;
    }
    if ( v13 )
    {
      v28 = a1[8];
      if ( v28 < a1[9] )
      {
        v29 = v28 + 1;
        *(_DWORD *)(a1[7] + 4 * v28) = v13;
        v12 = (unsigned __int8 *)a1[3];
        a1[8] = v29;
        v14 = *v12;
        continue;
      }
    }
    break;
  }
LABEL_28:
  result = 0;
  *v10 = 0;
  return result;
}
