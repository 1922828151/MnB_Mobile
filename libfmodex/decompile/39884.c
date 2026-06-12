/*
 * func-name: sub_39884
 * func-address: 0x39884
 * export-type: decompile
 * callers: 0x34b70, 0x3a140, 0x44910
 * callees: 0x122fc, 0x21194
 */

int __fastcall sub_39884(_DWORD *a1, unsigned int a2, unsigned int a3, int *a4)
{
  unsigned int v4; // r5
  int v5; // r8
  _DWORD *v6; // r4
  int v8; // r3
  int v9; // r6
  int v10; // r3
  int v11; // r10
  unsigned int v12; // r9
  unsigned int v13; // r11
  _BOOL4 v14; // r3
  unsigned int v15; // r2
  int v16; // r10
  unsigned int v17; // r2
  int v18; // r0
  int v19; // r7
  unsigned int v20; // r6
  int v21; // r0
  int v23; // r0
  bool v24; // zf
  int v25; // r0
  bool v26; // zf
  int v27; // r1
  int v28; // r0
  int v29; // r0
  _DWORD *v30; // r7
  unsigned int v31; // kr08_4
  int *v32; // r11
  int v33; // r1
  int v34; // r2
  __int64 v35; // r8
  int v36; // r8
  __int64 v37; // r4
  unsigned int v38; // r8
  int v39; // r3
  int v40; // t1
  unsigned int v41; // r5
  unsigned int v42; // r2
  unsigned int v43; // r4
  int v44; // r0
  bool v45; // zf
  int v46; // r12
  int v47; // r0
  bool v48; // zf
  _DWORD *v49; // r4
  __int64 v50; // [sp+18h] [bp-198h]
  int v52; // [sp+34h] [bp-17Ch]
  int v53; // [sp+38h] [bp-178h]
  char v54[276]; // [sp+4Ch] [bp-164h] BYREF
  unsigned int v55; // [sp+160h] [bp-50h]
  unsigned int v56; // [sp+174h] [bp-3Ch] BYREF
  int v57; // [sp+178h] [bp-38h] BYREF
  unsigned int v58; // [sp+17Ch] [bp-34h] BYREF
  int v59; // [sp+180h] [bp-30h] BYREF
  _DWORD v60[11]; // [sp+184h] [bp-2Ch] BYREF

  v6 = a1;
  v8 = a1[7];
  a1[9] = a2;
  if ( (v8 & 0x200) != 0 )
  {
    v4 = a3;
    v5 = a2;
  }
  else
  {
    v27 = a1[6];
    v28 = a1[17];
    switch ( v27 )
    {
      case 1:
        v35 = 8;
        goto LABEL_62;
      case 2:
        v35 = 16;
        goto LABEL_62;
      case 3:
        v35 = 24;
        goto LABEL_62;
      case 4:
      case 5:
        v35 = 32;
LABEL_62:
        v36 = (v35 * a2) >> 3;
LABEL_63:
        v5 = v28 * v36;
LABEL_64:
        switch ( v27 )
        {
          case 1:
            v50 = 8;
            break;
          case 2:
            v50 = 16;
            break;
          case 3:
            v50 = 24;
            break;
          case 4:
          case 5:
            v50 = 32;
            break;
          default:
            goto LABEL_72;
        }
        v4 = v28 * ((v50 * a3) >> 3);
        break;
      default:
        switch ( v27 )
        {
          case 0:
            v36 = 0;
            goto LABEL_63;
          case 6:
            v36 = 8 * (a2 / 0xE);
            goto LABEL_63;
          case 7:
            v36 = 36 * (a2 >> 6);
            goto LABEL_63;
          case 8:
          case 9:
            v36 = 16 * (a2 / 0x1C);
            goto LABEL_63;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v5 = a2;
LABEL_72:
            switch ( v27 )
            {
              case 0:
                v4 = 0;
                break;
              case 6:
                v4 = v28 * 8 * (a3 / 0xE);
                break;
              case 7:
                v4 = v28 * 36 * (a3 >> 6);
                break;
              case 8:
              case 9:
                v4 = v28 * 16 * (a3 / 0x1C);
                break;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                v4 = a3;
                break;
              default:
                goto LABEL_4;
            }
            break;
          default:
            goto LABEL_64;
        }
        break;
    }
  }
LABEL_4:
  if ( a4 )
    *a4 = 0;
  v9 = (*(int (__fastcall **)(int, _DWORD, char *))(v6[16] + 116))(v6[16] + 28, *(_DWORD *)(v6[16] + 216), v54);
  if ( !v9 )
  {
    v10 = v6[7];
    v11 = v10 & 0x200;
    if ( (v10 & 0x200) != 0 )
      v12 = v4;
    else
      v12 = 0x4000;
    if ( (v10 & 0x80) != 0 )
    {
      v13 = *(_DWORD *)(v6[16] + 224);
      if ( !v13 )
        goto LABEL_12;
    }
    else
    {
      if ( (v10 & 0x200) != 0 )
        goto LABEL_16;
      v13 = v55;
      if ( !v55 )
      {
LABEL_12:
        v14 = v12 > 0x4000;
        if ( v11 )
          v14 = 0;
        if ( v14 )
          return 33;
LABEL_16:
        if ( *(_BYTE *)(v6[16] + 276) && (v15 = v6[42]) != 0 )
        {
          v29 = a2 / v15;
          v52 = a2 / v15;
          if ( (int)v6[42] > 0 )
          {
            v30 = v6;
            v31 = v29 + 13;
            v32 = v6 + 43;
            v53 = 0;
            v33 = v6[42];
            v16 = 0;
            do
            {
              v34 = v30[6];
              switch ( v34 )
              {
                case 1:
                  v37 = 8;
                  goto LABEL_77;
                case 2:
                  v37 = 16;
                  goto LABEL_77;
                case 3:
                  v37 = 24;
                  goto LABEL_77;
                case 4:
                case 5:
                  v37 = 32;
LABEL_77:
                  v38 = (v37 * (unsigned int)v52) >> 3;
LABEL_78:
                  v5 = v30[17] * v38;
                  break;
                default:
                  switch ( v34 )
                  {
                    case 0:
                      v38 = 0;
                      goto LABEL_78;
                    case 6:
                      v38 = 8 * (v31 / 0xE);
                      goto LABEL_78;
                    case 7:
                      v38 = 36 * ((unsigned int)(v52 + 63) >> 6);
                      goto LABEL_78;
                    case 8:
                    case 9:
                      v38 = 16 * ((v52 + 27) / 0x1Cu);
                      goto LABEL_78;
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 15:
                      v5 = v52;
                      break;
                    default:
                      goto LABEL_79;
                  }
                  break;
              }
LABEL_79:
              v40 = *v32++;
              v39 = v40;
              v41 = *(_DWORD *)(v40 + 44);
              if ( v41 )
              {
                while ( 1 )
                {
                  if ( v12 >= v41 )
                    v42 = v41;
                  else
                    v42 = v12;
                  v9 = (*(int (__fastcall **)(int, int, unsigned int, int *, _DWORD *, unsigned int *, int *))(*(_DWORD *)v39 + 28))(
                         v39,
                         v5,
                         v42,
                         &v59,
                         v60,
                         &v56,
                         &v57);
                  if ( v9 )
                    return v9;
                  if ( !v56 && !v57 )
                  {
                    v9 = 19;
                    (*(void (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v30[v53 + 43] + 32))(
                      v30[v53 + 43],
                      v59,
                      v60[0],
                      0,
                      0);
                    return v9;
                  }
                  if ( v59 && v56 )
                  {
                    v58 = 0;
                    v44 = (*(int (__fastcall **)(_DWORD *))(*v30 + 116))(v30);
                    v45 = v44 == 22;
                    if ( v44 != 22 )
                      v45 = v44 == 0;
                    v9 = v44;
                    if ( !v45 )
                    {
                      v49 = &v30[v53];
LABEL_130:
                      (*(void (__fastcall **)(_DWORD, int, _DWORD, unsigned int, int))(*(_DWORD *)v49[43] + 32))(
                        v49[43],
                        v59,
                        v60[0],
                        v56,
                        v57);
                      return v9;
                    }
                    v43 = v58;
                  }
                  else
                  {
                    v43 = 0;
                  }
                  if ( v60[0] && v57 )
                  {
                    v46 = *v30;
                    v58 = 0;
                    v47 = (*(int (__fastcall **)(_DWORD *, _DWORD, int, unsigned int *))(v46 + 116))(
                            v30,
                            v60[0],
                            v57,
                            &v58);
                    v48 = v47 == 22;
                    if ( v47 != 22 )
                      v48 = v47 == 0;
                    v9 = v47;
                    if ( !v48 )
                    {
                      v49 = &v30[v53];
                      goto LABEL_130;
                    }
                    v43 += v58;
                  }
                  if ( v9 == 22 )
                    v41 = v43;
                  v21 = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*(v32 - 1) + 32))(*(v32 - 1), v59);
                  if ( v21 )
                    return v21;
                  v41 -= v43;
                  v5 += v43;
                  v16 += v43;
                  if ( !v41 )
                    break;
                  v39 = *(v32 - 1);
                }
                v33 = v30[42];
              }
              ++v53;
            }
            while ( v33 > v53 );
            v6 = v30;
            goto LABEL_37;
          }
        }
        else if ( v4 )
        {
          v16 = 0;
          while ( 1 )
          {
            if ( v12 >= v4 )
              v17 = v4;
            else
              v17 = v12;
            v18 = (*(int (__fastcall **)(_DWORD *, int, unsigned int, _DWORD *, int *, unsigned int *, int *))(*v6 + 28))(
                    v6,
                    v5,
                    v17,
                    v60,
                    &v59,
                    &v58,
                    &v57);
            v19 = v18;
            if ( v18 )
              return v18;
            if ( !v58 && !v57 )
            {
              v9 = 19;
              (*(void (__fastcall **)(_DWORD *, _DWORD, int, _DWORD, _DWORD))(*v6 + 32))(v6, v60[0], v59, 0, 0);
              return v9;
            }
            if ( v60[0] && v58 )
            {
              v56 = 0;
              v23 = (*(int (__fastcall **)(_DWORD *))(*v6 + 116))(v6);
              v24 = v23 == 22;
              if ( v23 != 22 )
                v24 = v23 == 0;
              v19 = v23;
              if ( !v24 )
              {
LABEL_125:
                v9 = v19;
                (*(void (__fastcall **)(_DWORD *, _DWORD, int, unsigned int, int))(*v6 + 32))(v6, v60[0], v59, v58, v57);
                return v9;
              }
              v20 = v56;
            }
            else
            {
              v20 = 0;
            }
            if ( v59 && v57 )
            {
              v56 = 0;
              v25 = (*(int (__fastcall **)(_DWORD *, int, int, unsigned int *))(*v6 + 116))(v6, v59, v57, &v56);
              v26 = v25 == 22;
              if ( v25 != 22 )
                v26 = v25 == 0;
              v19 = v25;
              if ( !v26 )
                goto LABEL_125;
              v20 += v56;
            }
            v21 = (*(int (__fastcall **)(_DWORD *, _DWORD))(*v6 + 32))(v6, v60[0]);
            if ( v19 == 22 )
              v4 = v20;
            if ( v21 )
              return v21;
            v4 -= v20;
            v16 += v20;
            if ( !v4 )
            {
              v9 = v19;
              goto LABEL_37;
            }
            v5 += v20;
          }
        }
        v16 = 0;
LABEL_37:
        if ( a4 )
          sub_21194(v16, a4, v6[17], v6[6]);
        return v9;
      }
    }
    v12 = v13 * (v12 / v13);
    if ( !v12 )
      v12 = v13;
    goto LABEL_12;
  }
  return v9;
}
