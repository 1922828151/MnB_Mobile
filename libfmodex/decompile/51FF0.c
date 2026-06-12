/*
 * func-name: sub_51FF0
 * func-address: 0x51ff0
 * export-type: decompile
 * callers: 0x49ba4
 * callees: 0x11c9c, 0x51588, 0xa87e0, 0xa8b18, 0xa8de8, 0xadb74, 0xadb98, 0xc4a50, 0xc7928, 0xc7b54
 */

int __fastcall sub_51FF0(int a1, int a2, void *a3, _BYTE *a4, char *a5)
{
  int v8; // r7
  int *v9; // r3
  int v10; // r4
  _DWORD *v12; // r0
  _DWORD *v13; // r6
  int v15; // r3
  int v16; // r1
  int v17; // r2
  int v18; // r0
  unsigned int v19; // r12
  int v20; // r0
  int v21; // r0
  int v22; // r0
  _UNKNOWN **v23; // r3
  void *v24; // r2
  int v25; // r10
  _UNKNOWN **v26; // r2
  const void *v27; // r1
  int v28; // [sp+10h] [bp-1728h]
  _BYTE v30[44]; // [sp+24h] [bp-1714h] BYREF
  _DWORD v31[7]; // [sp+16E4h] [bp-54h] BYREF
  int v32; // [sp+1700h] [bp-38h]
  _BYTE v33[52]; // [sp+1704h] [bp-34h] BYREF

  v8 = *(_DWORD *)((char *)&word_28 + (_DWORD)_data_start);
  sub_ADB98(v8);
  v9 = (int *)dword_105D60;
  if ( (int *)dword_105D60 == &dword_105D60 )
  {
LABEL_7:
    v12 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 32, "../src/fmod_codec_fsbvorbis.cpp", 291, 0);
    v13 = v12;
    v12[2] = 0;
    v12[7] = 1;
    *v12 = v12;
    v12[1] = v12;
    v12[3] = a3;
    if ( !a4 )
    {
      v23 = &off_F12E8;
      while ( 1 )
      {
        v24 = v23[2];
        v23 += 6;
        if ( v24 == a3 )
          break;
        if ( ++a4 == (_BYTE *)&dword_A0 + 1 )
        {
          v10 = 33;
          sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v12, "../src/fmod_codec_fsbvorbis.cpp", 328);
          goto LABEL_6;
        }
      }
      v25 = 3 * (_DWORD)a4;
      v26 = &off_F12E8 + 2 * v25;
      v27 = v26[3];
      a5 = (char *)v26[1];
      if ( v27 )
      {
        memcpy(v30, v27, (size_t)v26[1]);
        memcpy(&v30[(_DWORD)*(&off_F12E8 + 2 * v25 + 4)], *(&off_F12E8 + 2 * v25), (size_t)*(&off_F12E8 + 2 * v25 + 5));
        a4 = v30;
      }
      else
      {
        a4 = *(&off_F12E8 + 2 * v25);
      }
    }
    if ( *a4 == 5 )
    {
      v15 = 1;
      while ( 1 )
      {
        v16 = byte_D1A20[v15];
        v17 = (unsigned __int8)a4[v15++];
        if ( v16 != v17 )
          break;
        if ( v15 == 7 )
        {
          memset(&v31[3], 0, 16);
          v31[1] = a1;
          v31[2] = a2;
          v31[0] = 0;
          v32 = 0;
          sub_C4A50(v33, a4 + 7, a5 - 7);
          v18 = sub_C7928(v31, v33);
          if ( v18 < 0 )
          {
            v10 = 19;
            sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_codec_fsbvorbis.cpp", 379);
          }
          else
          {
            v19 = (v18 + 79) & 0xFFFFFFF0;
            v13[6] = v19;
            v28 = v19;
            v20 = sub_A8B18(
                    *(_DWORD *)&byte_4[(_DWORD)_data_start],
                    v19 + 15,
                    "../src/fmod_codec_fsbvorbis.cpp",
                    399,
                    0,
                    0);
            v13[5] = v20;
            if ( v20 )
            {
              dword_105CD4 = (v20 + 15) & 0xFFFFFFF0;
              dword_105D5C = v28;
              v21 = sub_51588(4, 52);
              v13[4] = v21;
              v32 = v21;
              *(_DWORD *)v13[4] = 256;
              *(_DWORD *)(v13[4] + 4) = 2048;
              sub_C4A50(v33, a4 + 7, a5 - 7);
              v22 = sub_C7B54(v31, v33);
              if ( v22 < 0 )
              {
                v10 = 19;
                sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13[5], "../src/fmod_codec_fsbvorbis.cpp", 419);
                sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_codec_fsbvorbis.cpp", 420);
              }
              else
              {
                dword_105CD4 = 0;
                if ( dword_105D5C > 16 )
                {
                  v10 = 33;
                  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13[5], "../src/fmod_codec_fsbvorbis.cpp", 428);
                  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_codec_fsbvorbis.cpp", 429);
                }
                else
                {
                  if ( v22 )
                    v10 = 19;
                  else
                    v10 = 0;
                  *v13 = &dword_105D60;
                  v13[1] = dword_105D64;
                  dword_105D64 = (int)v13;
                  *(_DWORD *)v13[1] = v13;
                }
              }
            }
            else
            {
              v10 = 43;
              sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_codec_fsbvorbis.cpp", 402);
            }
          }
          goto LABEL_6;
        }
      }
    }
    v10 = 25;
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_codec_fsbvorbis.cpp", 353);
  }
  else
  {
    while ( (void *)v9[3] != a3 )
    {
      v9 = (int *)*v9;
      if ( v9 == &dword_105D60 )
        goto LABEL_7;
    }
    v10 = 0;
    ++v9[7];
  }
LABEL_6:
  sub_ADB74(v8);
  return v10;
}
