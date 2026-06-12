/*
 * func-name: sub_61F78
 * func-address: 0x61f78
 * export-type: decompile
 * callers: 0x628fc
 * callees: 0x122fc, 0x127f4, 0x12938, 0x61b4c, 0x61f28, 0x63b80, 0x63c2c, 0x63d50, 0x641c4, 0x73168, 0x7959c, 0xa483c, 0xa52b0, 0xa87e0, 0xa8de8, 0xaa2f8
 */

int __fastcall sub_61F78(_DWORD *a1, __int16 a2)
{
  int *v2; // r12
  int v4; // r0
  int v5; // r5
  int v6; // r0
  int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r6
  unsigned int v11; // r8
  int v12; // r1
  unsigned __int8 *v14; // r1
  int v15; // r2
  bool v16; // zf
  int v17; // r3
  int v18; // r0
  int v19; // r2
  int v20; // r0
  int v21; // r0
  int v22; // r8
  int v23; // r10
  _DWORD *v24; // r3
  int *v25; // r1
  int v26; // r0
  _DWORD *v27; // r0
  unsigned int v28; // r3
  int v29; // r3
  unsigned int v30; // r12
  int v31; // r0
  int v32; // r2
  int v33; // r5
  int v34; // r0
  int v35; // r1
  int v36; // r0
  unsigned int v37; // r3
  int v38; // r0
  int v39; // r3
  int v40; // r2
  int v41; // r1
  _DWORD *v42; // r3
  int v43; // r2
  int v44; // r0
  int v45; // r3
  int v46; // r3
  int v47; // r0
  int v48; // r3
  int *v49; // r5
  int v50; // r0
  int v51; // r2
  int *v52; // r0
  int v53; // r0
  int v55; // [sp+1Ch] [bp-2ECh]
  int (**v56)(); // [sp+20h] [bp-2E8h] BYREF
  _DWORD v57[7]; // [sp+24h] [bp-2E4h] BYREF
  _BYTE *v58; // [sp+40h] [bp-2C8h]
  int (__fastcall *v59)(int, int, int, int); // [sp+50h] [bp-2B8h]
  int (__fastcall *v60)(int, int); // [sp+54h] [bp-2B4h]
  int (__fastcall *v61)(int); // [sp+58h] [bp-2B0h]
  int v62; // [sp+64h] [bp-2A4h]
  _DWORD v63[21]; // [sp+98h] [bp-270h] BYREF
  int v64; // [sp+ECh] [bp-21Ch]
  int v65; // [sp+F0h] [bp-218h]
  int v66; // [sp+F4h] [bp-214h]
  int v67; // [sp+12Ch] [bp-1DCh]
  int v68; // [sp+130h] [bp-1D8h]
  int v69; // [sp+160h] [bp-1A8h]
  int v70; // [sp+164h] [bp-1A4h]
  unsigned __int8 *v71; // [sp+194h] [bp-174h]
  _BYTE v72[296]; // [sp+198h] [bp-170h] BYREF
  char v73[4]; // [sp+2C0h] [bp-48h] BYREF
  int v74; // [sp+2C4h] [bp-44h]
  char v75[4]; // [sp+2C8h] [bp-40h] BYREF
  unsigned int v76; // [sp+2CCh] [bp-3Ch] BYREF
  int v77; // [sp+2D0h] [bp-38h] BYREF
  int v78; // [sp+2D4h] [bp-34h] BYREF
  unsigned int v79; // [sp+2D8h] [bp-30h] BYREF
  _BYTE v80[44]; // [sp+2DCh] [bp-2Ch] BYREF

  v2 = (int *)a1[6];
  a1[7] = 0;
  a1[51] = 0;
  a1[67] = 0;
  a1[17] = 12;
  a1[8] = 0;
  _data_start = v2;
  v4 = a1[68];
  v76 = 0;
  v5 = sub_A483C(v4, 0, 0);
  if ( v5 )
    return v5;
  v57[5] = _data_start;
  v57[2] = 0;
  v59 = sub_2E098;
  v60 = sub_2E090;
  v61 = sub_2E058;
  v56 = &off_F2778;
  v63[2] = 0;
  v57[1] = v57;
  v63[1] = v63;
  v62 = 0;
  v67 = 0;
  v57[0] = v57;
  v63[0] = v63;
  v57[3] = -1;
  v63[3] = -1;
  memset(v72, 0, sizeof(v72));
  v6 = a1[68];
  v70 = 0;
  v64 = -1;
  v58 = v72;
  v68 = v6;
  v5 = sub_A52B0(v6, v73, 1, 8, 0);
  if ( v5 )
    return v5;
  if ( sub_AA2F8(v73, "RIFF", 4) )
    goto LABEL_5;
  v5 = sub_A52B0(a1[68], v75, 1, 4, 0);
  if ( v5 )
    return v5;
  if ( sub_AA2F8(v75, "WAVE", 4) )
    goto LABEL_5;
  v5 = sub_73168(&v56, v74);
  if ( v5 )
  {
    v14 = v71;
    if ( v71 )
    {
LABEL_80:
      sub_A87E0(_data_start[1], v14, "../src/fmod_codec_mpeg.cpp", 501);
      v71 = 0;
    }
  }
  else
  {
    v14 = v71;
    if ( v71 )
    {
      if ( v64 != -1 )
      {
        v15 = *v71 | (v71[1] << 8);
        v16 = v15 == 80;
        if ( v15 != 80 )
          v16 = v15 == 85;
        if ( v16 )
        {
          a1[51] = v64;
          v17 = v69;
          v76 = *((_DWORD *)v58 + 67);
          v18 = v65;
          a1[53] = v66;
          v19 = v70;
          a1[52] = v18;
          a1[73] = v17;
          a1[72] = v19;
        }
        else
        {
          v5 = 25;
        }
        sub_A87E0(_data_start[1], v14, "../src/fmod_codec_mpeg.cpp", 488);
        v71 = 0;
        if ( v5 )
          return v5;
        goto LABEL_5;
      }
      goto LABEL_80;
    }
  }
LABEL_5:
  if ( v76 )
  {
    v55 = 0;
  }
  else
  {
    v20 = (*(int (__fastcall **)(_DWORD, unsigned int *))(*(_DWORD *)a1[68] + 12))(a1[68], &v76);
    v5 = v20;
    if ( v20 )
      return v5;
    v55 = 1;
  }
  v8 = sub_A8DE8(_data_start[1], 18764, "../src/fmod_codec_mpeg.cpp", 526, 0);
  a1[71] = v8;
  if ( !v8 )
    return 43;
  v9 = (v8 + 15) & 0xFFFFFFF0;
  v10 = 0;
  *(_BYTE *)(v9 + 18728) = 0;
  *(_BYTE *)(v9 + 18729) = 0;
  *(_DWORD *)(v9 + 18624) = -1;
  a1[70] = v9;
  *(_DWORD *)(v9 + 18588) = 1;
  *(_DWORD *)(v9 + 9280) = v9 + 4608;
LABEL_10:
  v11 = v76;
  if ( v76 > 0x1000 && (a2 & 0x8000) == 0 )
    v11 = 4096;
  if ( v10 >= v11 )
    return 25;
  v12 = a1[51];
  while ( 1 )
  {
    v5 = sub_A483C(a1[68], v12, 0);
    if ( v5 && v5 != 20 )
      return v5;
    if ( v5 != 20 )
    {
      v5 = sub_A52B0(a1[68], v80, 1, 4, 0);
      if ( v5 )
        return v5;
      *(_DWORD *)(a1[70] + 18608) = 0;
      if ( !sub_63D50(a1, v80, &v77, &v78, &v79) )
      {
        v5 = sub_A483C(a1[68], v79, 1);
        if ( v5 )
          return v5;
        v21 = sub_A52B0(a1[68], v80, 1, 4, 0);
        v5 = v21;
        if ( v21 != 22 )
        {
          v22 = v77;
          v23 = v78;
          if ( v21 )
            return v5;
          if ( sub_63D50(a1, v80, &v77, &v78, 0) || v77 != v22 || v78 != v23 )
          {
            ++a1[51];
            goto LABEL_10;
          }
        }
        v24 = (_DWORD *)a1[70];
        v25 = _data_start;
        v24[4656] = -1;
        v24[4652] = 0;
        v26 = v25[1];
        v24[4647] = 1;
        v27 = (_DWORD *)sub_A8DE8(v26, 296, "../src/fmod_codec_mpeg.cpp", 635, 0);
        a1[16] = v27;
        if ( !v27 )
          return 43;
        a1[8] = v27;
        v16 = byte_1077E4 == 0;
        v27[65] = v78;
        v27[66] = v77;
        v28 = v79;
        v27[67] = v76;
        v79 = v28 + 4;
        if ( v16 )
        {
          sub_61F28();
          byte_1077E4 = 1;
        }
        v5 = sub_A483C(a1[68], a1[51], 0);
        if ( !v5 )
        {
          if ( (a2 & 0x200) != 0 )
          {
            v29 = a1[8];
            *(_DWORD *)(v29 + 256) = 11;
            if ( (a2 & 0x60) == 0 )
              *(_DWORD *)(v29 + 288) |= 0x40u;
          }
          else
          {
            *(_DWORD *)(a1[8] + 256) = 2;
          }
          v5 = sub_A52B0(a1[68], &unk_1070A4, 1, v79, 0);
          if ( !v5 )
          {
            if ( sub_63C2C(a1, &unk_1070A4, a1[70] + 18628, a1[70] + 18612)
              || (v30 = v79, v31 = a1[68], a1[51] += v79, (v5 = sub_A52B0(v31, &unk_1070A4, 1, v30, 0)) == 0) )
            {
              v32 = a1[8];
              v33 = *(_DWORD *)(v32 + 256);
              *(_DWORD *)(v32 + 256) = 2;
              sub_641C4(a1, &unk_1070A4, &unk_1080E4, a1 + 74);
              v34 = a1[68];
              v35 = a1[51];
              *(_DWORD *)(a1[8] + 256) = v33;
              v36 = sub_A483C(v34, v35, 0);
              if ( v36 )
                return v36;
              if ( !a1[74] )
                a1[74] = 2304 * *(_DWORD *)(a1[8] + 260);
              v37 = (v79 + 1) & 0xFFFFFFFE;
              v79 = v37;
              if ( (a2 & 0x4000) != 0 && (v38 = a1[68], (*(_DWORD *)(v38 + 396) & 1) != 0) )
              {
                sub_A483C(v38, a1[51], 0);
                v5 = sub_61B4C(a1);
                if ( v5 )
                  return v5;
              }
              else
              {
                v49 = (int *)a1[8];
                v50 = v49[67];
                if ( v50 == -1 )
                {
                  v49[68] = -1;
                }
                else
                {
                  v51 = a1[70];
                  if ( *(_BYTE *)(v51 + 18728) )
                  {
                    v49[68] = 1152 * *(_DWORD *)(v51 + 18612);
                  }
                  else
                  {
                    v49[68] = (((int)((v50 - 1 + v37) / v37 + 1) * (unsigned __int64)(unsigned int)a1[74]) >> 1)
                            / v49[65];
                    a1[55] &= ~1u;
                  }
                }
              }
              if ( v55 )
              {
                v39 = a1[8];
                v40 = *(_DWORD *)(v39 + 268);
                if ( v40 != -1 )
                  *(_DWORD *)(v39 + 268) = v40 - a1[51];
              }
              if ( (a2 & 0x200) != 0 )
              {
                if ( a1[71] )
                {
                  v41 = *(_DWORD *)(a1[70] + 18616);
                  if ( v41 )
                  {
                    sub_A87E0(_data_start[1], v41, "../src/fmod_codec_mpeg.cpp", 784);
                    *(_DWORD *)(a1[70] + 18616) = 0;
                  }
                  sub_A87E0(_data_start[1], a1[71], "../src/fmod_codec_mpeg.cpp", 788);
                  a1[71] = 0;
                  a1[70] = 0;
                }
              }
              else
              {
                a1[62] = 4608;
                v52 = _data_start;
                a1[61] = 1152;
                v53 = sub_A8DE8(v52[1], 4624, "../src/fmod_codec_mpeg.cpp", 800, 0);
                a1[75] = v53;
                if ( !v53 )
                  return 43;
                a1[59] = (v53 + 15) & 0xFFFFFFF0;
              }
              v42 = (_DWORD *)a1[8];
              v43 = v42[65];
              v44 = v42[64];
              v42[69] = 2304 * v43;
              a1[62] = v43 * 2 * a1[61];
              if ( v44 == 11 )
              {
                v45 = a1[5];
                if ( !*(_DWORD *)(v45 + 23624) )
                {
                  v5 = sub_7959C(v45 + 23616, 1, 1152);
                  if ( v5 )
                    return v5;
                  while ( 1 )
                  {
                    v48 = a1[5];
                    if ( v5 >= *(_DWORD *)(v48 + 23624) )
                      break;
                    v46 = *(_DWORD *)(*(_DWORD *)(v48 + 23628) + 4 * v5++);
                    v47 = *(_DWORD *)(v46 + 1236);
                    *(_DWORD *)(v47 + 204) = 0;
                    *(_DWORD *)(v47 + 64) = 0;
                    sub_63B80(v47);
                  }
                }
              }
              v5 = 0;
              a1[7] = 0;
              sub_63B80(a1);
            }
          }
        }
        return v5;
      }
    }
    ++v10;
    v12 = a1[51] + 1;
    a1[51] = v12;
    if ( v10 >= v11 )
      return 25;
  }
}
