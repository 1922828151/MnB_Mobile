/*
 * func-name: sub_B7BA0
 * func-address: 0xb7ba0
 * export-type: decompile
 * callers: 0xb8c64, 0xb8ce0
 * callees: 0x11ff0, 0x12938, 0x12aa0, 0x12efc, 0xb1b1c, 0xb1fe8, 0xb20b8, 0xb218c, 0xb22cc, 0xb23c4, 0xb5540, 0xb57bc, 0xb744c, 0xb74a8, 0xb7b84
 */

_BYTE *__fastcall sub_B7BA0(int a1, int a2)
{
  int v2; // r5
  int v3; // r6
  _BYTE *result; // r0
  int v5; // r9
  _BOOL4 v6; // r9
  int v7; // r10
  size_t v8; // r7
  int v9; // r8
  int v10; // r8
  int v11; // r9
  int v12; // r6
  int v13; // r5
  char *v14; // r4
  int v15; // r0
  int v16; // r1
  size_t v17; // r3
  size_t v18; // r3
  void *v19; // r0
  void *v20; // r3
  void (__fastcall *v21)(int, _DWORD *, _DWORD); // r3
  int v22; // r1
  _BYTE *v23; // r2
  int v24; // r2
  void *v25; // r1
  void *v26; // r10
  char *v27; // r4
  size_t v28; // r0
  bool v29; // zf
  int v30; // r4
  int *v31; // r10
  void *v32; // r3
  void *v33; // r0
  void *v34; // r1
  char *v35; // r2
  unsigned int v36; // r4
  char *v37; // r3
  void *v38; // r0
  void *v39; // r1
  unsigned int v40; // r4
  char *v41; // r3
  void *v42; // r0
  int v43; // r1
  size_t v44; // r8
  _DWORD *v45; // r10
  int v46; // r0
  int v47; // r3
  void (__fastcall *v48)(int, _DWORD *, _DWORD); // r3
  _DWORD *v49; // r1
  size_t v50; // r11
  size_t v51; // kr08_4
  int v52; // r7
  int v53; // r10
  unsigned int v54; // r3
  int v55; // r7
  unsigned int v56; // r8
  int i; // r0
  int v58; // r1
  int v59; // r12
  int *v60; // r1
  int v61; // r1
  int v62; // r12
  int *v63; // r1
  int v64; // r2
  int v65; // r3
  int v66; // r3
  int v67; // r3
  void (__fastcall *v68)(int, int, _DWORD); // r3
  void *v69; // r0
  unsigned int v70; // r8
  int v71; // r11
  _BOOL4 v72; // [sp+10h] [bp-110h]
  size_t v73; // [sp+10h] [bp-110h]
  int v74; // [sp+14h] [bp-10Ch]
  _DWORD v75[4]; // [sp+30h] [bp-F0h] BYREF
  void *v76[40]; // [sp+40h] [bp-E0h] BYREF
  __int64 v77; // [sp+E0h] [bp-40h] BYREF
  size_t v78; // [sp+E8h] [bp-38h] BYREF
  size_t size; // [sp+ECh] [bp-34h] BYREF
  int v80; // [sp+F0h] [bp-30h] BYREF
  int v81; // [sp+F4h] [bp-2Ch] BYREF

  v2 = a2;
  v3 = a1;
  if ( !sub_B1B1C(a1, *(int **)(*(_DWORD *)(a2 + 4) + 60), &v81, 1u) )
    return 0;
  v5 = v81;
  if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v80, 7u)
    || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &size, 0x18u) )
  {
    return 0;
  }
  v6 = v5 != 0;
  if ( !v80 )
  {
    v43 = *(_DWORD *)(v2 + 4);
    v44 = size;
    *(_DWORD *)(v43 + 256) = 0;
    *(_DWORD *)(v43 + 260) = v6;
    *(_DWORD *)(v43 + 264) = v44;
    if ( sub_B1B1C(v3, *(int **)(v43 + 60), &v78, 0x10u) )
    {
      *(_DWORD *)(*(_DWORD *)(v2 + 4) + 272) = v78;
      if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 0x10u) )
      {
        *(_DWORD *)(*(_DWORD *)(v2 + 4) + 276) = v78;
        if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 0x18u) )
        {
          *(_DWORD *)(*(_DWORD *)(v2 + 4) + 280) = v78;
          if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 0x18u) )
          {
            *(_DWORD *)(*(_DWORD *)(v2 + 4) + 284) = v78;
            if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 0x14u) )
            {
              *(_DWORD *)(*(_DWORD *)(v2 + 4) + 288) = v78;
              if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 3u) )
              {
                *(_DWORD *)(*(_DWORD *)(v2 + 4) + 292) = v78 + 1;
                if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 5u) )
                {
                  *(_DWORD *)(*(_DWORD *)(v2 + 4) + 296) = v78 + 1;
                  if ( sub_B20B8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), (_DWORD *)(*(_DWORD *)(v2 + 4) + 304), 0x24u) )
                  {
                    if ( sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), (_BYTE *)(*(_DWORD *)(v2 + 4) + 312), 0x10u)
                      && sub_B22CC(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), v44 - 34) )
                    {
                      v45 = *(_DWORD **)(v2 + 4);
                      v45[62] = 1;
                      v46 = memcmp(v45 + 78, &unk_EFB00, 0x10u);
                      v47 = v45[906];
                      if ( !v46 )
                        v45[904] = 0;
                      if ( !v47 )
                      {
                        if ( v45[152] )
                        {
                          v48 = (void (__fastcall *)(int, _DWORD *, _DWORD))v45[6];
                          if ( v48 )
                            v48(v2, v45 + 64, v45[13]);
                        }
                      }
                      goto LABEL_11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return 0;
  }
  if ( v80 == 3 )
  {
    v73 = size;
    v49 = *(_DWORD **)(v2 + 4);
    v50 = size;
    v51 = size;
    v49[108] = 3;
    v49[109] = v6;
    v49[110] = v50;
    v49[112] = v51 / 0x12;
    v52 = *(_DWORD *)(v2 + 4);
    result = sub_B744C(*(void **)(v52 + 452), *(_DWORD *)(v52 + 448), 0x18u);
    *(_DWORD *)(v52 + 452) = result;
    if ( !result )
    {
LABEL_98:
      **(_DWORD **)v2 = 8;
      return result;
    }
    v53 = *(_DWORD *)(v2 + 4);
    v54 = *(_DWORD *)(v53 + 448);
    if ( v54 )
    {
      v55 = 0;
      v56 = 0;
      for ( i = sub_B20B8(v3, *(int **)(v53 + 60), &v77, 0x40u); ; i = sub_B20B8(v3, *(int **)(v64 + 60), &v77, 0x40u) )
      {
        ++v56;
        if ( !i )
          break;
        v58 = *(_DWORD *)(v2 + 4);
        v59 = *(_DWORD *)(v58 + 452);
        v60 = *(int **)(v58 + 60);
        *(_QWORD *)(v59 + v55) = v77;
        if ( !sub_B20B8(v3, v60, &v77, 0x40u) )
          break;
        v61 = *(_DWORD *)(v2 + 4);
        v62 = *(_DWORD *)(v61 + 452);
        v63 = *(int **)(v61 + 60);
        *(_QWORD *)(v62 + v55 + 8) = v77;
        if ( !sub_B1B1C(v3, v63, &v78, 0x10u) )
          break;
        v64 = *(_DWORD *)(v2 + 4);
        v65 = *(_DWORD *)(v64 + 452) + v55;
        v55 += 24;
        *(_DWORD *)(v65 + 16) = v78;
        v54 = *(_DWORD *)(v64 + 448);
        if ( v56 >= v54 )
        {
          v53 = v64;
          goto LABEL_152;
        }
      }
      return 0;
    }
LABEL_152:
    v66 = 9 * v54;
    if ( v73 != 2 * v66 )
    {
      if ( !sub_B22CC(v3, *(int **)(v53 + 60), v73 - 2 * v66) )
        return 0;
      v53 = *(_DWORD *)(v2 + 4);
    }
    v67 = *(_DWORD *)(v53 + 3624);
    *(_DWORD *)(v53 + 252) = 1;
    if ( !v67 )
    {
      if ( *(_DWORD *)(v53 + 620) )
      {
        v68 = *(void (__fastcall **)(int, int, _DWORD))(v53 + 24);
        if ( v68 )
          v68(v2, v53 + 432, *(_DWORD *)(v53 + 52));
      }
    }
    goto LABEL_11;
  }
  v7 = *(_DWORD *)(v2 + 4);
  v8 = size;
  v75[0] = v80;
  v9 = *(_DWORD *)(v7 + 4 * (v80 + 152));
  v75[1] = v6;
  v10 = v9 == 0;
  v75[2] = size;
  if ( v80 == 2 )
  {
    if ( !sub_B218C(v3, *(int **)(v7 + 60), v76, 4u) )
      return 0;
    if ( v8 < 4 )
    {
LABEL_157:
      result = 0;
      **(_DWORD **)v2 = 8;
      return result;
    }
    v7 = *(_DWORD *)(v2 + 4);
    v8 -= 4;
    if ( *(_DWORD *)(v7 + 1124) )
    {
      v72 = v6;
      v74 = v3;
      v11 = v2;
      v12 = *(_DWORD *)(v7 + 1124);
      v13 = 0;
      v14 = *(char **)(v7 + 1120);
      do
      {
        ++v13;
        v15 = memcmp(v14, v76, 4u);
        v14 += 4;
        if ( !v15 )
        {
          v2 = v11;
          v3 = v74;
          v10 ^= 1u;
          v6 = v72;
          goto LABEL_8;
        }
      }
      while ( v13 != v12 );
      v2 = v11;
      v3 = v74;
      v6 = v72;
    }
  }
LABEL_8:
  if ( !v10 )
  {
    switch ( v80 )
    {
      case 0:
      case 3:
        goto LABEL_44;
      case 1:
        if ( !sub_B22CC(v3, *(int **)(v7 + 60), v8) )
          return 0;
        v7 = *(_DWORD *)(v2 + 4);
        goto LABEL_44;
      case 2:
        if ( !v8 )
        {
          v76[1] = 0;
          goto LABEL_44;
        }
        result = malloc(v8);
        v76[1] = result;
        if ( result )
          goto LABEL_51;
        goto LABEL_98;
      case 4:
        if ( !sub_B1FE8(v3, *(int **)(v7 + 60), (int *)v76) )
          return 0;
        if ( v76[0] )
        {
          result = sub_B7B84((int)v76[0]);
          v76[1] = result;
          if ( !result )
            goto LABEL_98;
          if ( !sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), result, (unsigned int)v76[0]) )
            return 0;
          *((_BYTE *)v76[1] + (unsigned int)v76[0]) = 0;
        }
        else
        {
          v76[1] = 0;
        }
        if ( !sub_B1FE8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), (int *)&v76[2]) )
          return 0;
        if ( !v76[2] )
        {
          v76[3] = 0;
          v7 = *(_DWORD *)(v2 + 4);
          goto LABEL_44;
        }
        result = sub_B57BC((unsigned int)v76[2], 8u);
        v76[3] = result;
        if ( result )
        {
          if ( !v76[2] )
            goto LABEL_43;
          v30 = 0;
          while ( 1 )
          {
            if ( !sub_B1FE8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), (int *)v76[3] + 2 * v30) )
              return 0;
            v31 = (int *)((char *)v76[3] + 8 * v30);
            if ( *v31 )
            {
              v32 = sub_B7B84(*v31);
              v31[1] = (int)v32;
              if ( !v32 )
              {
                result = 0;
                **(_DWORD **)v2 = 8;
                return result;
              }
              if ( !sub_B218C(
                      v3,
                      *(int **)(*(_DWORD *)(v2 + 4) + 60),
                      *((_BYTE **)v76[3] + 2 * v30 + 1),
                      *((_DWORD *)v76[3] + 2 * v30)) )
                return 0;
              *(_BYTE *)(*((_DWORD *)v76[3] + 2 * v30 + 1) + *((_DWORD *)v76[3] + 2 * v30)) = 0;
            }
            else
            {
              v31[1] = 0;
            }
            if ( (void *)++v30 >= v76[2] )
            {
              v7 = *(_DWORD *)(v2 + 4);
              goto LABEL_44;
            }
          }
        }
        goto LABEL_98;
      case 5:
        memset(v76, 0, sizeof(v76));
        if ( !sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), v76, 0x80u)
          || !sub_B20B8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[34], 0x40u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 1u) )
        {
          return 0;
        }
        v24 = *(_DWORD *)(v2 + 4);
        v25 = (void *)v78;
        if ( v78 )
          v25 = &dword_0 + 1;
        v76[36] = v25;
        if ( !sub_B23C4(v3, *(int **)(v24 + 60), 0x817u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 8u) )
        {
          return 0;
        }
        v76[37] = (void *)v78;
        if ( !v78 )
          goto LABEL_43;
        result = sub_B74A8(v78, 0x20u);
        v76[38] = result;
        if ( !result )
          goto LABEL_98;
        v26 = 0;
        while ( 2 )
        {
          if ( v26 >= v76[37] )
          {
LABEL_43:
            v7 = *(_DWORD *)(v2 + 4);
LABEL_44:
            if ( !*(_DWORD *)(v7 + 3624) )
            {
              v21 = *(void (__fastcall **)(int, _DWORD *, _DWORD))(v7 + 24);
              if ( v21 )
                v21(v2, v75, *(_DWORD *)(v7 + 52));
            }
            switch ( v80 )
            {
              case 1:
                goto LABEL_11;
              case 2:
                v33 = v76[1];
                if ( v76[1] )
                  goto LABEL_125;
                goto LABEL_11;
              case 4:
                if ( v76[1] )
                  free(v76[1]);
                v39 = v76[2];
                if ( v76[2] )
                {
                  v35 = (char *)v76[3];
                  v40 = 0;
                  do
                  {
                    v41 = &v35[8 * v40++];
                    v42 = (void *)*((_DWORD *)v41 + 1);
                    if ( v42 )
                    {
                      free(v42);
                      v39 = v76[2];
                      v35 = (char *)v76[3];
                    }
                  }
                  while ( (unsigned int)v39 > v40 );
                }
                else
                {
                  v35 = (char *)v76[3];
                }
                goto LABEL_111;
              case 5:
                v34 = v76[37];
                if ( v76[37] )
                {
                  v35 = (char *)v76[38];
                  v36 = 0;
                  do
                  {
                    v37 = &v35[32 * v36++];
                    v38 = (void *)*((_DWORD *)v37 + 6);
                    if ( v38 )
                    {
                      free(v38);
                      v34 = v76[37];
                      v35 = (char *)v76[38];
                    }
                  }
                  while ( (unsigned int)v34 > v36 );
                }
                else
                {
                  v35 = (char *)v76[38];
                }
LABEL_111:
                if ( v35 )
                  free(v35);
                goto LABEL_11;
              case 6:
                if ( v76[1] )
                  free(v76[1]);
                if ( v76[2] )
                  free(v76[2]);
                v33 = v76[8];
                if ( v76[8] )
                  goto LABEL_125;
                goto LABEL_11;
              default:
                v33 = v76[0];
                if ( v76[0] )
LABEL_125:
                  free(v33);
                break;
            }
            goto LABEL_11;
          }
          v27 = (char *)v76[38] + 32 * (_DWORD)v26;
          if ( !sub_B20B8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), v27, 0x40u) )
            return 0;
          if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 8u) )
            return 0;
          v27[8] = v78;
          if ( !sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), v27 + 9, 0xCu) )
            return 0;
          if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 1u) )
            return 0;
          v27[22] = v27[22] & 0xFE | v78 & 1;
          if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 1u) )
            return 0;
          v27[22] = v27[22] & 0xFD | (2 * (v78 & 1));
          if ( !sub_B23C4(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), 0x6Eu)
            || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 8u) )
          {
            return 0;
          }
          v28 = (unsigned __int8)v78;
          v29 = (unsigned __int8)v78 == 0;
          v27[23] = v78;
          if ( v29 )
            goto LABEL_76;
          v69 = sub_B74A8(v28, 0x10u);
          *((_DWORD *)v27 + 6) = v69;
          if ( v69 )
          {
            v70 = 0;
            while ( v70 < (unsigned __int8)v27[23] )
            {
              v71 = *((_DWORD *)v27 + 6) + 16 * v70++;
              if ( sub_B20B8(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), (_DWORD *)v71, 0x40u) )
              {
                if ( sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 8u) )
                {
                  *(_BYTE *)(v71 + 8) = v78;
                  if ( sub_B23C4(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), 0x18u) )
                    continue;
                }
              }
              return 0;
            }
LABEL_76:
            v26 = (char *)v26 + 1;
            continue;
          }
          break;
        }
        break;
      case 6:
        if ( !sub_B1B1C(v3, *(int **)(v7 + 60), &v78, 0x20u) )
          return 0;
        v16 = *(_DWORD *)(v2 + 4);
        v76[0] = (void *)v78;
        if ( !sub_B1B1C(v3, *(int **)(v16 + 60), &v78, 0x20u) )
          return 0;
        result = sub_B7B84(v78);
        v76[1] = result;
        if ( !result )
          goto LABEL_98;
        v17 = v78;
        if ( !v78 )
          goto LABEL_29;
        if ( !sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), result, v78) )
          return 0;
        v17 = v78;
LABEL_29:
        *((_BYTE *)v76[1] + v17) = 0;
        if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v78, 0x20u) )
          return 0;
        result = sub_B7B84(v78);
        v76[2] = result;
        if ( !result )
          goto LABEL_98;
        v18 = v78;
        if ( !v78 )
          goto LABEL_34;
        if ( !sub_B218C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), result, v78) )
          return 0;
        v18 = v78;
LABEL_34:
        *((_BYTE *)v76[2] + v18) = 0;
        if ( !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[3], 0x20u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[4], 0x20u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[5], 0x20u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[6], 0x20u)
          || !sub_B1B1C(v3, *(int **)(*(_DWORD *)(v2 + 4) + 60), &v76[7], 0x20u) )
        {
          return 0;
        }
        v19 = v76[7];
        if ( !v76[7] )
          v19 = &dword_0 + 1;
        result = malloc((size_t)v19);
        v76[8] = result;
        if ( !result )
          goto LABEL_98;
        v20 = v76[7];
        if ( !v76[7] )
          goto LABEL_43;
        v22 = *(_DWORD *)(v2 + 4);
        v23 = result;
        goto LABEL_52;
      default:
        if ( !v8 )
        {
          v76[0] = 0;
          goto LABEL_44;
        }
        result = malloc(v8);
        v76[0] = result;
        if ( !result )
          goto LABEL_98;
LABEL_51:
        v22 = *(_DWORD *)(v2 + 4);
        v23 = result;
        v20 = (void *)v8;
LABEL_52:
        if ( sub_B218C(v3, *(int **)(v22 + 60), v23, (unsigned int)v20) )
        {
          v7 = *(_DWORD *)(v2 + 4);
          goto LABEL_44;
        }
        return 0;
    }
    goto LABEL_157;
  }
  if ( !sub_B22CC(v3, *(int **)(v7 + 60), v8) )
    return 0;
LABEL_11:
  if ( !v6 )
    return (_BYTE *)(&dword_0 + 1);
  if ( !sub_B5540(v3, v2, (__int64 *)(*(_DWORD *)(v2 + 4) + 6128)) )
    *(_QWORD *)(*(_DWORD *)(v2 + 4) + 6128) = 0;
  result = (_BYTE *)(&dword_0 + 1);
  **(_DWORD **)v2 = 2;
  return result;
}
