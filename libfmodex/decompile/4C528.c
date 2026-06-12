/*
 * func-name: sub_4C528
 * func-address: 0x4c528
 * export-type: decompile
 * callers: 0x4c528, 0x4d430
 * callees: 0x122fc, 0x127f4, 0x12938, 0x4c528, 0xa483c, 0xa49c0, 0xa52b0, 0xa8de8, 0xaa1c4, 0xaa2f8
 */

int __fastcall sub_4C528(_DWORD *a1, int a2, unsigned int a3)
{
  int v5; // r7
  unsigned int v6; // r4
  int v7; // r1
  int v8; // r8
  int v9; // r3
  int v10; // r2
  bool v11; // cf
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r3
  unsigned int v18; // r6
  int v19; // r0
  int v20; // r2
  int v21; // r1
  int v22; // r3
  unsigned int v23; // lr
  _DWORD *v24; // r7
  int v25; // r0
  int v26; // r1
  int v27; // r3
  int v28; // r0
  int v29; // r3
  int v30; // r3
  int v31; // r2
  int v32; // r0
  int v33; // r1
  int v34; // r3
  int v35; // r0
  int v36; // r3
  int v37; // r0
  _DWORD *v38; // r6
  unsigned int v39; // r7
  int v40; // r2
  int v41; // r3
  int v42; // r3
  int v43; // r2
  int v44; // [sp+Ch] [bp-9Ch]
  int v45; // [sp+10h] [bp-98h]
  _DWORD v47[10]; // [sp+30h] [bp-78h] BYREF
  _BYTE v48[16]; // [sp+58h] [bp-50h] BYREF
  unsigned int v49; // [sp+68h] [bp-40h] BYREF
  int v50; // [sp+6Ch] [bp-3Ch]
  _BYTE v51[4]; // [sp+70h] [bp-38h] BYREF
  unsigned int v52; // [sp+74h] [bp-34h]
  _BYTE v53[4]; // [sp+78h] [bp-30h] BYREF
  int v54; // [sp+7Ch] [bp-2Ch] BYREF

  v5 = sub_A49C0(a1[68], &v54);
  if ( !v5 )
  {
    v6 = 4;
    v7 = v54 - 8;
    for ( v54 -= 8; ; v7 = v54 )
    {
      v5 = sub_A483C(a1[68], v7 + 8, 0);
      if ( v5 )
        return v5;
      v8 = sub_A52B0(a1[68], v51, 1, 8, 0);
      if ( v8 )
        return v8;
      if ( sub_AA2F8(v51, "vers", 4) && sub_AA2F8(v51, "msyn", 4) && sub_AA2F8(v51, "dlid", 4) )
      {
        if ( sub_AA2F8(v51, "colh", 4) )
        {
          if ( sub_AA2F8(v51, "ptbl", 4) )
          {
            if ( sub_AA2F8(v51, "LIST", 4) )
            {
              if ( sub_AA2F8(v51, "dlid", 4) )
              {
                if ( sub_AA2F8(v51, "insh", 4) )
                {
                  if ( sub_AA2F8(v51, "rgnh", 4) )
                  {
                    if ( sub_AA2F8(v51, "wsmp", 4) )
                    {
                      if ( sub_AA2F8(v51, "wlnk", 4) )
                      {
                        if ( sub_AA2F8(v51, "art1", 4) )
                        {
                          if ( !sub_AA2F8(v51, "fmt ", 4) )
                          {
                            memset(v47, 0, sizeof(v47));
                            v29 = v52;
                            if ( v52 >= 0x28 )
                              v29 = 40;
                            v5 = sub_A52B0(a1[68], v47, 1, v29, 0);
                            if ( v5 )
                              return v5;
                            if ( v52 > 0x28 )
                            {
                              v5 = sub_A483C(a1[68], v52 - 40, 1);
                              if ( v5 )
                                return v5;
                            }
                            if ( HIWORD(v47[3]) == 16 )
                            {
                              v30 = a1[74];
                              v31 = a1[8];
                              *(_DWORD *)(v31 + 296 * v30 + 256) = 2;
                              goto LABEL_81;
                            }
                            if ( HIWORD(v47[3]) > 0x10u )
                            {
                              if ( HIWORD(v47[3]) == 24 )
                              {
                                v30 = a1[74];
                                v31 = a1[8];
                                *(_DWORD *)(v31 + 296 * v30 + 256) = 3;
                                goto LABEL_81;
                              }
                              if ( HIWORD(v47[3]) == 32 )
                              {
                                if ( LOWORD(v47[0]) == 1 )
                                {
                                  v30 = a1[74];
                                  v31 = a1[8];
                                  *(_DWORD *)(v31 + 296 * v30 + 256) = 4;
                                  goto LABEL_81;
                                }
                                if ( LOWORD(v47[0]) == 3 )
                                {
                                  v30 = a1[74];
                                  v31 = a1[8];
                                  *(_DWORD *)(v31 + 296 * v30 + 256) = 5;
                                  goto LABEL_81;
                                }
                              }
                            }
                            else
                            {
                              if ( HIWORD(v47[3]) != 4 )
                              {
                                if ( HIWORD(v47[3]) != 8 )
                                  goto LABEL_80;
                                v30 = a1[74];
                                v31 = a1[8];
                                *(_DWORD *)(v31 + 296 * v30 + 256) = 1;
LABEL_81:
                                *(_DWORD *)(v31 + 296 * v30 + 260) = HIWORD(v47[0]);
                                *(_DWORD *)(v31 + 296 * a1[74] + 264) = v47[1];
                                *(_DWORD *)(v31 + 296 * a1[74] + 276) = LOWORD(v47[3]);
                                goto LABEL_6;
                              }
                              if ( LOWORD(v47[0]) == 26214 )
                              {
                                v30 = a1[74];
                                v31 = a1[8];
                                *(_DWORD *)(v31 + 296 * v30 + 256) = 8;
                                goto LABEL_81;
                              }
                              if ( LOWORD(v47[0]) == 30583 )
                              {
                                v30 = a1[74];
                                v31 = a1[8];
                                *(_DWORD *)(v31 + 296 * v30 + 256) = 6;
                                goto LABEL_81;
                              }
                            }
LABEL_80:
                            v30 = a1[74];
                            v31 = a1[8];
                            goto LABEL_81;
                          }
                          if ( sub_AA2F8(v51, "data", 4) )
                          {
                            if ( sub_AA2F8(v51, "INAM", 4) )
                            {
                              if ( sub_AA2F8(v51, "IARL", 4)
                                && sub_AA2F8(v51, "IART", 4)
                                && sub_AA2F8(v51, "ICMS", 4)
                                && sub_AA2F8(v51, "ICMT", 4)
                                && sub_AA2F8(v51, "ICOP", 4)
                                && sub_AA2F8(v51, "ICRD", 4)
                                && sub_AA2F8(v51, "IENG", 4)
                                && sub_AA2F8(v51, "IGNR", 4)
                                && sub_AA2F8(v51, "IKEY", 4)
                                && sub_AA2F8(v51, "IMED", 4)
                                && sub_AA2F8(v51, "IPRD", 4)
                                && sub_AA2F8(v51, "ISBJ", 4)
                                && sub_AA2F8(v51, "ISFT", 4)
                                && sub_AA2F8(v51, "ISRC", 4)
                                && sub_AA2F8(v51, "ISRF", 4)
                                && sub_AA2F8(v51, "ITCH", 4) )
                              {
                                sub_A483C(a1[68], v52, 1);
                              }
                            }
                            else
                            {
                              v41 = a1[71];
                              if ( v41 < a1[70] )
                              {
                                memset((void *)(a1[72] + 280 * v41), 0, 0x100u);
                                v5 = sub_A52B0(a1[68], a1[72] + 280 * a1[71], 1, v52, 0);
                                if ( v5 )
                                  return v5;
                              }
                              else
                              {
                                v42 = a1[74];
                                if ( v42 < a1[73] )
                                {
                                  memset((void *)(a1[75] + 296 * v42), 0, 0x100u);
                                  v5 = sub_A52B0(a1[68], a1[75] + 296 * a1[74], 1, v52, 0);
                                  if ( v5 )
                                    return v5;
                                  sub_AA1C4(a1[8] + 296 * a1[74], a1[75] + 296 * a1[74], 256);
                                }
                              }
                            }
                          }
                          else
                          {
                            v36 = a1[74];
                            v37 = v52;
                            v38 = (_DWORD *)(a1[8] + 296 * v36);
                            v39 = v38[65];
                            v40 = v38[64];
                            if ( v39 )
                            {
                              switch ( v40 )
                              {
                                case 1:
                                  v43 = 8;
                                  goto LABEL_104;
                                case 2:
                                  v43 = 16;
                                  goto LABEL_104;
                                case 3:
                                  v43 = 24;
                                  goto LABEL_104;
                                case 4:
                                case 5:
                                  v43 = 32;
LABEL_104:
                                  v38[68] = 8 * (unsigned __int64)v52 / v43;
LABEL_105:
                                  v37 = v38[68] / v39;
LABEL_106:
                                  v38[68] = v37;
                                  v36 = a1[74];
                                  break;
                                default:
                                  switch ( v40 )
                                  {
                                    case 0:
                                      v38[68] = 0;
                                      goto LABEL_105;
                                    case 6:
                                      v38[68] = (14 * v52) >> 3;
                                      goto LABEL_105;
                                    case 7:
                                      v38[68] = (v52 << 6) / 0x24;
                                      goto LABEL_105;
                                    case 8:
                                    case 9:
                                      v38[68] = (28 * v52) >> 4;
                                      goto LABEL_105;
                                    case 10:
                                    case 11:
                                    case 12:
                                    case 13:
                                    case 15:
                                      goto LABEL_106;
                                    default:
                                      goto LABEL_94;
                                  }
                              }
                            }
LABEL_94:
                            v5 = sub_A49C0(a1[68], a1[75] + 296 * v36 + 256);
                            if ( v5 )
                              return v5;
                          }
                        }
                        else
                        {
                          v5 = sub_A52B0(a1[68], &v49, 1, 8, 0);
                          if ( v5 )
                            return v5;
                          if ( v49 > 8 )
                            sub_A483C(a1[68], v49 - 8, 1);
                          v23 = a1[77];
                          v24 = (_DWORD *)(a1[72] + 280 * a1[71]);
                          if ( v23 >= v24[64] )
                          {
                            v32 = sub_A8DE8(
                                    *(_DWORD *)&byte_4[(_DWORD)_data_start],
                                    12 * v50,
                                    "../src/fmod_codec_dls.cpp",
                                    411,
                                    0);
                            v33 = a1[72];
                            v34 = v33 + 280 * a1[71];
                            v24[69] = v32;
                            if ( !*(_DWORD *)(v34 + 276) )
                              return 43;
                            v35 = a1[68];
                            *(_DWORD *)(v34 + 272) = v50;
                            v5 = sub_A52B0(v35, *(_DWORD *)(v33 + 280 * a1[71] + 276), 1, 12 * v50, 0);
                            if ( v5 )
                              return v5;
                          }
                          else
                          {
                            v44 = v24[67] + 68 * v23;
                            v25 = sub_A8DE8(
                                    *(_DWORD *)&byte_4[(_DWORD)_data_start],
                                    12 * v50,
                                    "../src/fmod_codec_dls.cpp",
                                    380,
                                    0);
                            v26 = a1[72];
                            v27 = *(_DWORD *)(v26 + 280 * a1[71] + 268) + 68 * a1[77];
                            *(_DWORD *)(v44 + 64) = v25;
                            if ( !*(_DWORD *)(v27 + 64) )
                              return 43;
                            v28 = a1[68];
                            *(_DWORD *)(v27 + 60) = v50;
                            v5 = sub_A52B0(
                                   v28,
                                   *(_DWORD *)(*(_DWORD *)(v26 + 280 * a1[71] + 268) + 68 * a1[77] + 64),
                                   1,
                                   12 * v50,
                                   0);
                            if ( v5 )
                              return v5;
                          }
                        }
                      }
                      else
                      {
                        v5 = sub_A52B0(a1[68], *(_DWORD *)(a1[72] + 280 * a1[71] + 268) + 68 * a1[77] + 48, 1, 12, 0);
                        if ( v5 )
                          return v5;
                      }
                    }
                    else
                    {
                      v18 = v52;
                      v19 = sub_AA2F8(a2, "wave", 4);
                      if ( v18 >= 0x24 )
                        v18 = 36;
                      if ( v19 )
                      {
                        if ( !sub_AA2F8(a2, "rgn ", 4) )
                        {
                          v5 = sub_A52B0(a1[68], *(_DWORD *)(a1[72] + 280 * a1[71] + 268) + 68 * a1[77] + 12, 1, v18, 0);
                          if ( v5 )
                            return v5;
                        }
                      }
                      else
                      {
                        v5 = sub_A52B0(a1[68], a1[75] + 296 * a1[74] + 260, 1, v18, 0);
                        if ( v5 )
                          return v5;
                        v20 = a1[75];
                        v21 = 296 * a1[74];
                        if ( *(_DWORD *)(v20 + v21 + 276) )
                        {
                          v22 = a1[8];
                          *(_DWORD *)(v22 + v21 + 288) = 2;
                          *(_DWORD *)(v22 + 296 * a1[74] + 280) = *(_DWORD *)(v20 + 296 * a1[74] + 288);
                          *(_DWORD *)(v22 + 296 * a1[74] + 284) = *(_DWORD *)(v20 + 296 * a1[74] + 288)
                                                                + *(_DWORD *)(v20 + 296 * a1[74] + 292)
                                                                - 1;
                        }
                      }
                    }
                  }
                  else
                  {
                    v5 = sub_A52B0(a1[68], *(_DWORD *)(a1[72] + 280 * a1[71] + 268) + 68 * a1[77], 1, 12, 0);
                    if ( v5 )
                      return v5;
                  }
                }
                else
                {
                  v5 = sub_A52B0(a1[68], a1[72] + 280 * a1[71] + 256, 1, 12, 0);
                  if ( v5 )
                    return v5;
                  v45 = a1[72] + 280 * a1[71];
                  v16 = sub_A8DE8(
                          *(_DWORD *)&byte_4[(_DWORD)_data_start],
                          68 * *(_DWORD *)(v45 + 256),
                          "../src/fmod_codec_dls.cpp",
                          250,
                          0);
                  v17 = a1[72] + 280 * a1[71];
                  *(_DWORD *)(v45 + 268) = v16;
                  if ( !*(_DWORD *)(v17 + 268) )
                    return 43;
                  a1[77] = 0;
                }
              }
              else
              {
                v5 = sub_A52B0(a1[68], v48, 1, 16, 0);
                if ( v5 )
                  return v5;
              }
            }
            else
            {
              v5 = sub_A52B0(a1[68], &v49, 1, 4, 0);
              if ( v5 )
                return v5;
              v5 = sub_4C528(a1, &v49, v52);
              if ( v5 )
                return v5;
              if ( sub_AA2F8(&v49, "wave", 4) )
              {
                if ( sub_AA2F8(&v49, "ins ", 4) )
                {
                  if ( !sub_AA2F8(&v49, "rgn ", 4) )
                    ++a1[77];
                }
                else
                {
                  ++a1[71];
                }
              }
              else
              {
                ++a1[74];
              }
            }
          }
          else
          {
            v5 = sub_A52B0(a1[68], v53, 4, 1, 0);
            if ( v5 )
              return v5;
            v5 = sub_A52B0(a1[68], a1 + 73, 4, 1, 0);
            if ( v5 )
              return v5;
            v14 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 296 * a1[73], "../src/fmod_codec_dls.cpp", 178, 0);
            a1[8] = v14;
            if ( !v14 )
              return 43;
            v15 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 296 * a1[73], "../src/fmod_codec_dls.cpp", 184, 0);
            a1[75] = v15;
            if ( !v15 )
              return 43;
          }
        }
        else
        {
          v5 = sub_A52B0(a1[68], a1 + 70, 4, 1, 0);
          if ( v5 )
            return v5;
          v13 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 280 * a1[70], "../src/fmod_codec_dls.cpp", 151, 0);
          a1[72] = v13;
          if ( !v13 )
            return 43;
        }
      }
LABEL_6:
      v6 += v52 + 8;
      v9 = v52 + v54;
      if ( (v52 & 1) != 0 )
        ++v6;
      v10 = v9 + 8;
      if ( (v52 & 1) != 0 )
        v9 += 9;
      v54 = v10;
      if ( (v52 & 1) != 0 )
        v54 = v9;
      v11 = 1;
      if ( v6 )
        v11 = v6 >= a3;
      if ( v11 )
        return v8;
    }
  }
  return v5;
}
