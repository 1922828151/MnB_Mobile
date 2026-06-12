/*
 * func-name: sub_4B87C
 * func-address: 0x4b87c
 * export-type: decompile
 * callers: 0x4bfa8
 * callees: 0x122fc, 0x127f4, 0x4b318, 0x4b778, 0xa483c, 0xa49c0, 0xa52b0, 0xa8de8, 0xaa2f8
 */

int __fastcall sub_4B87C(int a1)
{
  int *v2; // r12
  int v3; // r0
  int v4; // r6
  unsigned int v6; // r11
  int v7; // r0
  int v8; // r3
  int v9; // r8
  unsigned int v10; // r5
  int v11; // r0
  int v12; // r9
  unsigned int v13; // r1
  float v14; // r0
  _DWORD *v15; // r1
  bool v16; // cf
  _DWORD *v17; // r5
  unsigned int v18; // r6
  int v19; // r0
  int v20; // r3
  int v21; // r2
  int v22; // r2
  unsigned int v23; // r3
  int v24; // r6
  float v25; // r0
  _DWORD *v26; // r1
  int v27; // r0
  unsigned __int16 v28; // [sp+24h] [bp-17Ch] BYREF
  unsigned __int16 v29; // [sp+26h] [bp-17Ah]
  unsigned __int16 v30; // [sp+28h] [bp-178h]
  unsigned __int16 v31; // [sp+2Ah] [bp-176h]
  char v32[10]; // [sp+2Ch] [bp-174h] BYREF
  _BYTE v33[202]; // [sp+36h] [bp-16Ah] BYREF
  _BYTE v34[10]; // [sp+13Ch] [bp-64h] BYREF
  unsigned __int16 v35; // [sp+146h] [bp-5Ah]
  unsigned __int16 v36; // [sp+148h] [bp-58h]
  unsigned __int16 v37; // [sp+150h] [bp-50h] BYREF
  unsigned __int16 v38; // [sp+152h] [bp-4Eh]
  unsigned __int16 v39; // [sp+154h] [bp-4Ch]
  unsigned __int16 v40; // [sp+156h] [bp-4Ah]
  char v41[12]; // [sp+158h] [bp-48h] BYREF
  _BYTE v42[8]; // [sp+164h] [bp-3Ch] BYREF
  _BYTE v43[4]; // [sp+16Ch] [bp-34h] BYREF
  unsigned int v44; // [sp+170h] [bp-30h]
  _BYTE v45[4]; // [sp+174h] [bp-2Ch] BYREF

  v2 = *(int **)(a1 + 24);
  *(_BYTE *)(a1 + 277) = 0;
  *(_BYTE *)(a1 + 278) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 68) = 1;
  v3 = *(_DWORD *)(a1 + 272);
  _data_start = v2;
  v4 = sub_A483C(v3, 0, 0);
  if ( !v4 )
  {
    v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v43, 1, 8, 0);
    if ( !v4 )
    {
      if ( sub_AA2F8(v43, "FORM", 4) )
      {
        return 25;
      }
      else
      {
        v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v45, 1, 4, 0);
        if ( !v4 )
        {
          v6 = (v44 << 24) | HIBYTE(v44) | ((v44 & 0xFF00) << 8) | ((v44 & 0xFF0000) >> 8);
          if ( sub_AA2F8(v45, "AIFC", 4) )
          {
            if ( sub_AA2F8(v45, "AIFF", 4) )
              return 25;
          }
          else
          {
            *(_BYTE *)(a1 + 277) = 1;
          }
          v7 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_aiff.cpp", 204, 0);
          *(_DWORD *)(a1 + 64) = v7;
          if ( v7 )
          {
            v8 = *(_DWORD *)(a1 + 272);
            *(_DWORD *)(a1 + 32) = v7;
            v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v8 + 12))(v8, v7 + 268);
            if ( !v4 )
            {
              v9 = 0;
              v10 = 12;
              *(_DWORD *)(a1 + 204) = -1;
              while ( 1 )
              {
                v4 = sub_A483C(*(_DWORD *)(a1 + 272), v10, 0);
                if ( v4 )
                  break;
                v11 = sub_A52B0(*(_DWORD *)(a1 + 272), v43, 1, 8, 0);
                if ( v11 )
                  return v11;
                v44 = (v44 << 24) | HIBYTE(v44) | ((v44 & 0xFF00) << 8) | ((v44 & 0xFF0000) >> 8);
                if ( sub_AA2F8(v43, "COMM", 4) )
                {
                  if ( sub_AA2F8(v43, "SSND", 4) )
                  {
                    if ( sub_AA2F8(v43, "INST", 4) )
                    {
                      v4 = 0;
                      sub_AA2F8(v43, "MARK", 4);
                    }
                    else
                    {
                      v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v34, 1, 20, 0);
                      if ( v4 )
                        return v4;
                      v36 = HIBYTE(v36) | (v36 << 8);
                      v35 = HIBYTE(v35) | (v35 << 8);
                    }
                  }
                  else
                  {
                    v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v42, 1, 8, 0);
                    if ( v4 )
                      return v4;
                    if ( *(_DWORD *)(a1 + 204) == -1 )
                    {
                      v27 = *(_DWORD *)(a1 + 272);
                      *(_DWORD *)(*(_DWORD *)(a1 + 32) + 268) = v44 - 8;
                      v4 = sub_A49C0(v27, a1 + 204);
                      if ( v4 )
                        return v4;
                    }
                    v4 = (*(_DWORD *)(*(_DWORD *)(a1 + 272) + 396) & 1) == 0;
                  }
                }
                else
                {
                  if ( *(_BYTE *)(a1 + 277) )
                  {
                    v4 = sub_A52B0(*(_DWORD *)(a1 + 272), &v28, 1, 279, 0);
                    if ( v4 )
                      return v4;
                    if ( sub_AA2F8(v33, "NONE", 4) )
                    {
                      if ( sub_AA2F8(v33, "sowt", 4) )
                        return 25;
                      *(_BYTE *)(a1 + 278) = 1;
                    }
                    else
                    {
                      *(_BYTE *)(a1 + 278) = 0;
                    }
                  }
                  else
                  {
                    v4 = sub_A52B0(*(_DWORD *)(a1 + 272), &v37, 1, 18, 0);
                    if ( v4 )
                      return v4;
                  }
                  if ( *(_BYTE *)(a1 + 277) )
                  {
                    v12 = *(_DWORD *)(a1 + 32);
                    v28 = HIBYTE(v28) | (v28 << 8);
                    v13 = ((v29 | (v30 << 16)) << 24)
                        | ((unsigned int)(v29 | (v30 << 16)) >> 24)
                        | ((v29 & 0xFF00) << 8)
                        | (((v29 | (v30 << 16)) & 0xFF0000u) >> 8);
                    v29 = ((unsigned int)(v29 | (v30 << 16)) >> 24)
                        | ((v29 & 0xFF00) << 8)
                        | (((v29 | (v30 << 16)) & 0xFF0000u) >> 8);
                    v30 = HIWORD(v13);
                    v31 = HIBYTE(v31) | (v31 << 8);
                    v14 = COERCE_FLOAT(sub_4B778(v32));
                    v15 = (_DWORD *)(*(_DWORD *)(a1 + 32) + 256);
                    *(_DWORD *)(v12 + 264) = (int)v14;
                    v9 = (__int16)v31;
                    v4 = sub_4B318((__int16)v31, v15);
                    if ( v4 )
                      return v4;
                    *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260) = (__int16)v28;
                  }
                  else
                  {
                    v23 = ((v38 | (v39 << 16)) << 24)
                        | ((unsigned int)(v38 | (v39 << 16)) >> 24)
                        | ((v38 & 0xFF00) << 8)
                        | (((v38 | (v39 << 16)) & 0xFF0000u) >> 8);
                    v37 = HIBYTE(v37) | (v37 << 8);
                    v40 = HIBYTE(v40) | (v40 << 8);
                    v38 = ((unsigned int)(v38 | (v39 << 16)) >> 24)
                        | ((v38 & 0xFF00) << 8)
                        | (((v38 | (v39 << 16)) & 0xFF0000u) >> 8);
                    v39 = HIWORD(v23);
                    v24 = *(_DWORD *)(a1 + 32);
                    v25 = COERCE_FLOAT(sub_4B778(v41));
                    v26 = (_DWORD *)(*(_DWORD *)(a1 + 32) + 256);
                    *(_DWORD *)(v24 + 264) = (int)v25;
                    v9 = (__int16)v40;
                    v4 = sub_4B318((__int16)v40, v26);
                    if ( v4 )
                      return v4;
                    *(_DWORD *)(*(_DWORD *)(a1 + 32) + 260) = (__int16)v37;
                  }
                }
                v10 += v44 + 8;
                if ( (v44 & 1) != 0 )
                  ++v10;
                if ( (v44 & 0x80000000) == 0 )
                {
                  v16 = 1;
                  if ( v10 )
                    v16 = v10 >= v6;
                  if ( !v16 && !v4 )
                    continue;
                }
                if ( *(_DWORD *)(a1 + 204) == -1 )
                {
                  v4 = 19;
                  *(_DWORD *)(a1 + 204) = 0;
                }
                else
                {
                  v17 = *(_DWORD **)(a1 + 32);
                  v18 = v17[65];
                  v19 = v17[67];
                  v20 = v17[64];
                  if ( v18 )
                  {
                    switch ( v20 )
                    {
                      case 1:
                        v21 = 8;
                        break;
                      case 2:
                        v21 = 16;
                        break;
                      case 3:
                        v21 = 24;
                        break;
                      case 4:
                      case 5:
                        v21 = 32;
                        break;
                      default:
                        switch ( v20 )
                        {
                          case 0:
                            v17[68] = 0;
                            goto LABEL_39;
                          case 6:
                            v17[68] = (unsigned int)(14 * v19) >> 3;
                            goto LABEL_39;
                          case 7:
                            v17[68] = (v19 << 6) / 0x24u;
                            goto LABEL_39;
                          case 8:
                          case 9:
                            v17[68] = (unsigned int)(28 * v19) >> 4;
                            goto LABEL_39;
                          case 10:
                          case 11:
                          case 12:
                          case 13:
                          case 15:
                            goto LABEL_40;
                          default:
                            return 25;
                        }
                    }
                    v17[68] = 8 * (unsigned __int64)(unsigned int)v19 / v21;
LABEL_39:
                    v19 = v17[68] / v18;
LABEL_40:
                    v22 = v17[65];
                    v17[68] = v19;
                    v4 = 0;
                    v17[69] = v22 * v9 / 8;
                    *(_DWORD *)(a1 + 28) = 0;
                  }
                  else
                  {
                    return 37;
                  }
                }
                return v4;
              }
            }
          }
          else
          {
            return 43;
          }
        }
      }
    }
  }
  return v4;
}
