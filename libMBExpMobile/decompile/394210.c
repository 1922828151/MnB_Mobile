/*
 * func-name: sub_394210
 * func-address: 0x394210
 * export-type: decompile
 * callers: 0x392d88, 0x393054, 0x394210, 0x39a1a4
 * callees: 0x391f94, 0x392164, 0x392718, 0x39279c, 0x3929fc, 0x393054, 0x393504, 0x3941a8, 0x394210
 */

int __fastcall sub_394210(int a1, int a2)
{
  unsigned __int8 *v2; // r3
  int v3; // r2
  bool v5; // zf
  int *v7; // r0
  bool v8; // zf
  int *v9; // r4
  int v10; // r3
  bool v11; // zf
  int *v12; // r1
  int v13; // r0
  int v14; // r3
  _DWORD *i; // r3
  int v16; // r1
  int v17; // r2
  _DWORD *v18; // r3
  int v19; // r0
  _BYTE *v20; // r3
  _BYTE *v21; // r6
  int v22; // r7
  int v23; // r8
  int v24; // r4
  int v25; // r0
  int v26; // r3
  int result; // r0
  int v28; // r2
  int v29; // r4
  int v30; // r0
  int v31; // r2
  int v32; // r2
  int v33; // r2
  int v34; // r2
  int v35; // r2
  int v36; // r4
  _BYTE *v37; // r2
  int v38; // r0
  int v39; // r2
  int v40; // r2
  int v41; // r2
  int v42; // r2
  int v43; // r2
  int v44; // r2
  int v45; // r2
  int v46; // r2
  int v47; // r3
  int v48; // r12
  int v49; // r3
  int v50; // r2
  int v51; // r1
  int v52; // r0
  int v53; // r2

  v2 = *(unsigned __int8 **)(a1 + 12);
  v3 = *v2;
  v5 = v3 == 71;
  if ( v3 != 71 )
    v5 = v3 == 84;
  if ( v5 )
  {
    v16 = *(_DWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 48) = v16 + 20;
    v17 = *v2;
    if ( v17 == 84 )
    {
      *(_DWORD *)(a1 + 12) = v2 + 1;
      if ( v2[1] )
      {
        *(_DWORD *)(a1 + 12) = v2 + 2;
        switch ( v2[1] )
        {
          case 'C':
            v36 = sub_393504(a1);
            if ( sub_392718((unsigned __int8 **)(a1 + 12)) < 0 )
              return 0;
            v37 = *(_BYTE **)(a1 + 12);
            if ( *v37 != 95 )
              return 0;
            *(_DWORD *)(a1 + 12) = v37 + 1;
            v38 = sub_393504(a1);
            *(_DWORD *)(a1 + 48) += 5;
            result = sub_391F94((_DWORD *)a1, 11, v38, v36);
            break;
          case 'F':
            v35 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 14, v35, 0);
            break;
          case 'H':
            v34 = sub_393054((_DWORD *)a1);
            result = sub_391F94((_DWORD *)a1, 20, v34, 0);
            break;
          case 'I':
            v46 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 12, v46, 0);
            break;
          case 'J':
            v45 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 18, v45, 0);
            break;
          case 'S':
            v44 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 13, v44, 0);
            break;
          case 'T':
            *(_DWORD *)(a1 + 48) = v16 + 10;
            v43 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 10, v43, 0);
            break;
          case 'V':
            *(_DWORD *)(a1 + 48) = v16 + 15;
            v42 = sub_393504(a1);
            result = sub_391F94((_DWORD *)a1, 9, v42, 0);
            break;
          case 'W':
            v41 = sub_393054((_DWORD *)a1);
            result = sub_391F94((_DWORD *)a1, 21, v41, 0);
            break;
          case 'c':
            if ( !sub_3929FC(a1, 0) || !sub_3929FC(a1, 0) )
              return 0;
            v40 = sub_394210(a1, 0);
            result = sub_391F94((_DWORD *)a1, 17, v40, 0);
            break;
          case 'h':
            if ( !sub_3929FC(a1, 104) )
              return 0;
            v39 = sub_394210(a1, 0);
            result = sub_391F94((_DWORD *)a1, 15, v39, 0);
            break;
          case 'v':
            if ( !sub_3929FC(a1, 118) )
              return 0;
            v33 = sub_394210(a1, 0);
            result = sub_391F94((_DWORD *)a1, 16, v33, 0);
            break;
          default:
            return 0;
        }
        return result;
      }
    }
    else if ( v17 == 71 )
    {
      *(_DWORD *)(a1 + 12) = v2 + 1;
      if ( v2[1] )
      {
        *(_DWORD *)(a1 + 12) = v2 + 2;
        switch ( v2[1] )
        {
          case 'A':
            v31 = sub_394210(a1, 0);
            return sub_391F94((_DWORD *)a1, 23, v31, 0);
          case 'R':
            v29 = sub_393054((_DWORD *)a1);
            v30 = sub_39279C(a1);
            return sub_391F94((_DWORD *)a1, 22, v29, v30);
          case 'T':
            if ( v2[2] && (*(_DWORD *)(a1 + 12) = v2 + 3, v2[2] == 110) )
            {
              v32 = sub_394210(a1, 0);
              return sub_391F94((_DWORD *)a1, 72, v32, 0);
            }
            else
            {
              v53 = sub_394210(a1, 0);
              return sub_391F94((_DWORD *)a1, 71, v53, 0);
            }
          case 'V':
            v28 = sub_393054((_DWORD *)a1);
            return sub_391F94((_DWORD *)a1, 19, v28, 0);
          case 'r':
            v19 = sub_392718((unsigned __int8 **)(a1 + 12));
            if ( v19 <= 1 )
              return 0;
            v20 = *(_BYTE **)(a1 + 12);
            if ( !*v20 )
              return 0;
            v21 = v20 + 1;
            *(_DWORD *)(a1 + 12) = v20 + 1;
            if ( *v20 != 95 )
              return 0;
            v22 = v19 - 1;
            v23 = 0;
            break;
          default:
            return 0;
        }
        while ( *v21 )
        {
          if ( *v21 == 36 )
          {
            v47 = (unsigned __int8)v21[1];
            switch ( v47 )
            {
              case 'S':
                v48 = 47;
                break;
              case '_':
                v48 = 46;
                break;
              case '$':
                v48 = 36;
                break;
              default:
                return 0;
            }
            v49 = *(_DWORD *)(a1 + 20);
            if ( v49 >= *(_DWORD *)(a1 + 24)
              || (v50 = *(_DWORD *)(a1 + 16),
                  v51 = 3 * v49,
                  v52 = v49 + 1,
                  v26 = v50 + 12 * v49,
                  *(_DWORD *)(a1 + 20) = v52,
                  !v26) )
            {
              result = 0;
              *(_DWORD *)(a1 + 12) += 2;
              return result;
            }
            *(_DWORD *)(v50 + 4 * v51) = 63;
            *(_DWORD *)(v26 + 4) = v48;
            v22 -= 2;
            v21 = (_BYTE *)(*(_DWORD *)(a1 + 12) + 2);
            *(_DWORD *)(a1 + 12) = v21;
          }
          else
          {
            v24 = 0;
            do
            {
              if ( !v21[v24] )
                break;
              if ( v21[v24] == 36 )
                break;
              ++v24;
            }
            while ( v24 < v22 );
            v25 = sub_392164((_DWORD *)a1, (int)v21, v24);
            v22 -= v24;
            v21 = (_BYTE *)(*(_DWORD *)(a1 + 12) + v24);
            *(_DWORD *)(a1 + 12) = v21;
            v26 = v25;
            if ( !v25 )
              return 0;
          }
          if ( v23 )
          {
            v23 = sub_391F94((_DWORD *)a1, 62, v23, v26);
            if ( !v23 )
              return 0;
          }
          else
          {
            v23 = v26;
          }
          if ( v22 <= 0 )
            return sub_391F94((_DWORD *)a1, 61, v23, 0);
        }
      }
    }
    return 0;
  }
  v7 = (int *)sub_393054((_DWORD *)a1);
  v8 = v7 == 0;
  if ( v7 )
    v8 = a2 == 0;
  v9 = v7;
  if ( !v8 && (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
    v14 = *v7;
    if ( (unsigned int)(*v7 - 28) <= 4 )
    {
      do
      {
        v9 = (int *)v9[1];
        v14 = *v9;
      }
      while ( (unsigned int)(*v9 - 28) <= 4 );
    }
    if ( v14 == 2 )
    {
      for ( i = (_DWORD *)v9[2]; (unsigned int)(*i - 28) <= 4; i = (_DWORD *)i[1] )
        ;
      v9[2] = (int)i;
      return (int)v9;
    }
    return (int)v9;
  }
  v10 = **(unsigned __int8 **)(a1 + 12);
  v11 = v10 == 0;
  if ( **(_BYTE **)(a1 + 12) )
    v11 = v7 == 0;
  if ( v11 || v10 == 69 )
    return (int)v9;
  v12 = v7;
  while ( *v12 != 4 )
  {
    if ( (unsigned int)*v12 < 4 || (unsigned int)(*v12 - 28) > 4 )
    {
LABEL_30:
      v12 = 0;
      goto LABEL_17;
    }
    v12 = (int *)v12[1];
    if ( !v12 )
      goto LABEL_17;
  }
  v18 = (_DWORD *)v12[1];
  if ( v18 )
  {
    while ( 2 )
    {
      switch ( *v18 )
      {
        case 1:
        case 2:
          v18 = (_DWORD *)v18[2];
          if ( !v18 )
            break;
          continue;
        case 7:
        case 8:
        case 0x33:
          goto LABEL_30;
        default:
          goto LABEL_38;
      }
      break;
    }
  }
LABEL_38:
  v12 = &dword_0 + 1;
LABEL_17:
  v13 = sub_3941A8((_DWORD *)a1, (int)v12);
  return sub_391F94((_DWORD *)a1, 3, (int)v9, v13);
}
