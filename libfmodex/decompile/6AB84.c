/*
 * func-name: sub_6AB84
 * func-address: 0x6ab84
 * export-type: decompile
 * callers: 0x6b0e8
 * callees: 0x12938, 0x6a6e0, 0x73168, 0xa483c, 0xa52b0, 0xa87e0, 0xaa2f8, 0xc1318, 0xc14c8, 0xc14d0, 0xc1568, 0xc1588, 0xc3aac
 */

int __fastcall sub_6AB84(_DWORD *a1)
{
  int *v2; // lr
  int v3; // r0
  int v4; // r5
  int *v5; // r11
  int v6; // r0
  int v8; // r7
  int v9; // r0
  unsigned __int8 *v10; // r1
  int v11; // r8
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r7
  int v16; // r0
  int v17; // r8
  int v18; // r9
  int v19; // r10
  int v20; // r0
  int v21; // r3
  int v22; // r0
  int v23; // r2
  int (**v24)(); // [sp+24h] [bp-2ECh] BYREF
  _DWORD v25[7]; // [sp+28h] [bp-2E8h] BYREF
  _BYTE *v26; // [sp+44h] [bp-2CCh]
  int (__fastcall *v27)(int, int, int, int); // [sp+54h] [bp-2BCh]
  int (__fastcall *v28)(int, int); // [sp+58h] [bp-2B8h]
  int (__fastcall *v29)(int); // [sp+5Ch] [bp-2B4h]
  int v30; // [sp+68h] [bp-2A8h]
  _DWORD v31[21]; // [sp+9Ch] [bp-274h] BYREF
  int v32; // [sp+F0h] [bp-220h]
  int v33; // [sp+F4h] [bp-21Ch]
  int v34; // [sp+F8h] [bp-218h]
  int v35; // [sp+130h] [bp-1E0h]
  int v36; // [sp+134h] [bp-1DCh]
  int v37; // [sp+164h] [bp-1ACh]
  int v38; // [sp+168h] [bp-1A8h]
  unsigned __int8 *v39; // [sp+198h] [bp-178h]
  _BYTE v40[296]; // [sp+19Ch] [bp-174h] BYREF
  int (__fastcall *v41)(int, int, int, int); // [sp+2C4h] [bp-4Ch]
  int (__fastcall *v42)(int, int, int, int, char); // [sp+2C8h] [bp-48h]
  int *v43; // [sp+2CCh] [bp-44h]
  int (*v44)(); // [sp+2D0h] [bp-40h]
  _BYTE v45[4]; // [sp+2D4h] [bp-3Ch] BYREF
  int v46; // [sp+2D8h] [bp-38h]
  _BYTE v47[4]; // [sp+2DCh] [bp-34h] BYREF
  int v48; // [sp+2E0h] [bp-30h] BYREF
  _BYTE v49[44]; // [sp+2E4h] [bp-2Ch] BYREF

  v2 = (int *)a1[6];
  a1[17] = 13;
  a1[7] = 0;
  a1[67] = 0;
  v41 = sub_6AB14;
  v42 = sub_6AA44;
  v43 = &dword_0;
  v44 = sub_6B0F4;
  a1[8] = 0;
  v3 = a1[68];
  _data_start = v2;
  v48 = 0;
  v4 = sub_A483C(v3, 0, 0);
  if ( v4 )
    return v4;
  v5 = _data_start;
  a1[51] = 0;
  v25[5] = v5;
  v28 = sub_2E090;
  v27 = sub_2E098;
  v29 = sub_2E058;
  v24 = &off_F2778;
  v25[2] = 0;
  v25[1] = v25;
  v31[1] = v31;
  v31[2] = 0;
  v30 = 0;
  v35 = 0;
  v25[0] = v25;
  v31[0] = v31;
  v25[3] = -1;
  v31[3] = -1;
  memset(v40, 0, sizeof(v40));
  v6 = a1[68];
  v38 = 0;
  v32 = -1;
  v26 = v40;
  v36 = v6;
  v4 = sub_A52B0(v6, v45, 1, 8, 0);
  if ( v4 )
    return v4;
  if ( !sub_AA2F8(v45, "RIFF", 4) )
  {
    v4 = sub_A52B0(a1[68], v47, 1, 4, 0);
    if ( v4 )
      return v4;
    if ( !sub_AA2F8(v47, "WAVE", 4) )
    {
      if ( sub_73168(&v24, v46) )
      {
        v10 = v39;
        if ( !v39 )
          goto LABEL_24;
      }
      else
      {
        v10 = v39;
        if ( !v39 )
        {
LABEL_24:
          if ( v38 && v38 != a1[244] )
          {
            sub_A87E0(_data_start[1], v38, "../src/fmod_codec_oggvorbis.cpp", 369);
            v38 = 0;
          }
          goto LABEL_5;
        }
        if ( v32 == -1 )
        {
          if ( (*v39 | (v39[1] << 8)) != 0x6750 )
          {
            sub_A87E0(_data_start[1], v39, "../src/fmod_codec_oggvorbis.cpp", 350);
            v39 = 0;
            if ( v38 && v38 != a1[244] )
            {
              v4 = 25;
              sub_A87E0(_data_start[1], v38, "../src/fmod_codec_oggvorbis.cpp", 355);
              return v4;
            }
            return 25;
          }
          a1[51] = v32;
          v21 = v37;
          v48 = *((_DWORD *)v26 + 67);
          v22 = v33;
          a1[53] = v34;
          v23 = v38;
          a1[52] = v22;
          a1[245] = v21;
          a1[244] = v23;
        }
      }
      sub_A87E0(_data_start[1], v10, "../src/fmod_codec_oggvorbis.cpp", 364);
      v39 = 0;
      goto LABEL_24;
    }
  }
LABEL_5:
  sub_A483C(a1[68], a1[51], 0);
  v4 = sub_A52B0(a1[68], v49, 1, 4, 0);
  if ( v4 )
    return v4;
  if ( sub_AA2F8(v49, "OggS", 4) )
    return 25;
  if ( !byte_118E68 )
  {
    sub_C1318();
    byte_118E68 = 1;
  }
  if ( v48 )
  {
    v8 = 0;
  }
  else
  {
    v4 = (*(int (__fastcall **)(_DWORD, int *))(*(_DWORD *)a1[68] + 12))(a1[68], &v48);
    if ( v4 )
      return v4;
    v8 = 1;
  }
  v4 = sub_A483C(a1[68], a1[51], 0);
  if ( v4 )
    return v4;
  memset(a1 + 70, 0, 0x2B8u);
  v9 = sub_C3AAC(a1, a1[68], a1 + 70, 0, 0, v41, v42, v43, v44);
  if ( v9 < 0 )
  {
    if ( v9 == -139 )
      return 43;
    return 25;
  }
  v11 = sub_C1588(a1 + 70, -1);
  v4 = sub_6A6E0((int)a1);
  if ( !v4 )
  {
    v12 = v48;
    a1[8] = a1 + 246;
    a1[310] = 2;
    a1[313] = v12;
    v13 = *(_DWORD *)(v11 + 4);
    a1[311] = v13;
    v14 = *(_DWORD *)(v11 + 8);
    a1[315] = 2 * v13;
    a1[312] = v14;
    if ( v8 && v12 != -1 )
      a1[313] = v12 - a1[51];
    if ( (*(_DWORD *)(a1[68] + 396) & 1) != 0 )
    {
      v15 = 0;
      v16 = sub_C14C8(a1 + 70);
      v17 = a1[8];
      *(_DWORD *)(v17 + 272) = 0;
      v18 = v16;
      if ( v16 > 0 )
      {
        while ( 1 )
        {
          v19 = *(_DWORD *)(v17 + 272);
          v20 = sub_C14D0(a1 + 70, v15++);
          *(_DWORD *)(v17 + 272) = v19 + v20;
          if ( v15 == v18 )
            break;
          v17 = a1[8];
        }
        v17 = a1[8];
      }
      if ( !*(_DWORD *)(v17 + 272) )
        return 25;
    }
    else
    {
      *(_DWORD *)(a1[8] + 272) = 0x7FFFFFFF;
    }
    if ( !a1[51] )
      a1[51] = sub_C1568(a1 + 70);
    a1[7] = 0;
  }
  return v4;
}
