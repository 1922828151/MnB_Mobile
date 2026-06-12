/*
 * func-name: sub_704D8
 * func-address: 0x704d8
 * export-type: decompile
 * callers: 0x70960, 0x70f4c
 * callees: 0x11c9c, 0x9f1e0, 0xa483c, 0xa49c0, 0xa52b0, 0xa87e0, 0xa8b18
 */

int __fastcall sub_704D8(int a1)
{
  int v2; // r5
  int v4; // r8
  int v5; // r8
  unsigned int v6; // r11
  unsigned int v7; // r8
  int v8; // r0
  unsigned int v9; // r4
  bool v10; // cc
  bool v11; // cc
  bool v12; // cc
  bool v13; // cc
  int v14; // r10
  int v15; // [sp+14h] [bp-74h]
  int v16; // [sp+24h] [bp-64h]
  char v17; // [sp+44h] [bp-44h] BYREF
  char v18; // [sp+45h] [bp-43h]
  char v19; // [sp+46h] [bp-42h]
  char v20; // [sp+47h] [bp-41h]
  char v21; // [sp+48h] [bp-40h]
  int v22; // [sp+4Ch] [bp-3Ch] BYREF
  int v23; // [sp+50h] [bp-38h] BYREF
  unsigned __int8 v24; // [sp+54h] [bp-34h] BYREF
  unsigned __int8 v25; // [sp+55h] [bp-33h]
  unsigned __int8 v26; // [sp+56h] [bp-32h]
  unsigned __int8 v27; // [sp+57h] [bp-31h]
  _BYTE v28[2]; // [sp+5Ah] [bp-2Eh] BYREF
  unsigned __int16 v29; // [sp+5Ch] [bp-2Ch] BYREF
  char v30; // [sp+5Fh] [bp-29h] BYREF

  v2 = sub_A49C0(*(_DWORD *)(a1 + 272), &v23);
  if ( !v2 )
  {
    v4 = v23;
    v2 = sub_A52B0(*(_DWORD *)(a1 + 272), &v29, 1, 2, &v22);
    if ( !v2 )
    {
      if ( v22 == 2 )
      {
        v2 = sub_A52B0(*(_DWORD *)(a1 + 272), &v30, 1, 1, &v22);
        if ( v2 )
          return v2;
        if ( v22 == 1 )
        {
          v2 = sub_A52B0(*(_DWORD *)(a1 + 272), &v24, 1, 4, &v22);
          if ( v2 )
            return v2;
          if ( v22 == 4 )
          {
            v5 = v4 + 7;
            v6 = (v25 << 14) + (v24 << 21) + v27 + (v26 << 7);
            if ( (v30 & 0x10) != 0 )
              v6 += 10;
            v16 = v5 + v6;
            v7 = 10;
            while ( 1 )
            {
              v17 = 0;
              v21 = 0;
              v20 = 0;
              v19 = 0;
              v18 = 0;
              if ( v29 > 2u )
              {
                v8 = sub_A52B0(*(_DWORD *)(a1 + 272), &v17, 4, 1, &v22);
                if ( v8 )
                  return v8;
                if ( v22 != 1 )
                  return 19;
                v8 = sub_A52B0(*(_DWORD *)(a1 + 272), &v24, 4, 1, &v22);
                if ( v8 )
                  return v8;
                if ( v22 != 1 )
                  return 19;
                v8 = sub_A52B0(*(_DWORD *)(a1 + 272), v28, 2, 1, &v22);
                if ( v8 )
                  return v8;
                if ( v22 != 1 )
                  return 19;
                v9 = (v25 << 16) + (v24 << 24) + v27 + (v26 << 8);
              }
              else
              {
                v8 = sub_A52B0(*(_DWORD *)(a1 + 272), &v17, 3, 1, &v22);
                if ( v8 )
                  return v8;
                if ( v22 != 1 )
                  return 19;
                v8 = sub_A52B0(*(_DWORD *)(a1 + 272), &v24, 3, 1, &v22);
                if ( v8 )
                  return v8;
                if ( v22 != 1 )
                  return 19;
                v9 = (v25 << 8) | (v24 << 16) | v26;
              }
              v10 = v17 != 0;
              if ( v17 )
                v10 = (unsigned __int8)(v17 - 32) > 0x5Fu;
              if ( !v10 )
              {
                v11 = v18 != 0;
                if ( v18 )
                  v11 = (unsigned __int8)(v18 - 32) > 0x5Fu;
                if ( !v11 )
                {
                  v12 = v19 != 0;
                  if ( v19 )
                    v12 = (unsigned __int8)(v19 - 32) > 0x5Fu;
                  if ( !v12 )
                  {
                    v13 = v20 != 0;
                    if ( v20 )
                      v13 = (unsigned __int8)(v20 - 32) > 0x5Fu;
                    if ( !v13 && v9 && v9 <= (unsigned int)&unk_FFFFF )
                    {
                      v14 = sub_A8B18(
                              *(_DWORD *)&byte_4[(_DWORD)_data_start],
                              v9,
                              "../src/fmod_codec_tag.cpp",
                              707,
                              0,
                              0);
                      if ( !v14 )
                      {
                        v2 = 43;
                        sub_A483C(*(_DWORD *)(a1 + 272), v16, 0);
                        return v2;
                      }
                      v8 = sub_A52B0(*(_DWORD *)(a1 + 272), v14, 1, v9, &v22);
                      if ( v8 )
                        return v8;
                      if ( v22 != v9 )
                      {
                        v2 = 0;
                        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v14, "../src/fmod_codec_tag.cpp", 720);
                        return v2;
                      }
                      if ( v17 == 84 )
                      {
                        v15 = v22;
                        memcpy((void *)v14, (const void *)(v14 + 1), v22 - 1);
                        *(_BYTE *)(v14 + v15 - 1) = 0;
                      }
                      sub_9F1E0(a1);
                      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v14, "../src/fmod_codec_tag.cpp", 758);
                    }
                  }
                }
              }
              v7 += v9 + 10;
              if ( v6 <= v7 )
                return sub_A483C(*(_DWORD *)(a1 + 272), v16, 0);
            }
          }
        }
      }
      return 19;
    }
  }
  return v2;
}
