/*
 * func-name: _ZN13rglDDS_loader24load_from_file_in_memoryESsPKvj
 * func-address: 0x1d7370
 * export-type: decompile
 * callers: 0x1d70d8
 * callees: 0x512bc, 0x51b44, 0x51c10, 0x20ddf0, 0x20df1c, 0x20e70c, 0x352714, 0x352dec
 */

int __fastcall rglDDS_loader::load_from_file_in_memory(_DWORD *a1, int a2, unsigned __int8 *a3)
{
  int v4; // r11
  unsigned __int8 *v5; // r4
  int v6; // lr
  int v7; // r12
  int v8; // r1
  int v9; // r10
  int v10; // r2
  int v11; // r6
  int v12; // r9
  int v13; // r7
  int v14; // r1
  int v15; // r0
  int v16; // r5
  int v17; // r3
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r1
  unsigned __int8 *v22; // r6
  int v23; // r5
  signed int v24; // r4
  int v25; // r1
  unsigned int v26; // r0
  unsigned __int8 *v27; // r0
  unsigned int v28; // r0
  unsigned int v29; // r1
  unsigned __int8 *v30; // r5
  int v31; // r2
  int v32; // r1
  _BYTE *v33; // r3
  char v34; // r6
  char *v35; // r11
  signed int v36; // r9
  char *v37; // r5
  int v38; // r1
  int v39; // r7
  bool v40; // cc
  int v41; // r7
  int v42; // r6
  char *v43; // r0
  char v44; // r1
  char v45; // r1
  int v46; // r6
  char *v47; // r0
  char v48; // r1
  char v49; // r1
  char v50; // r1
  char v51; // r1
  char v52; // r1
  char v53; // r1
  int v54; // r10
  unsigned __int8 *v55; // r0
  unsigned int v56; // r6
  int v57; // r7
  int v58; // r1
  unsigned int v59; // r2
  int v60; // r0
  int v61; // r0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r0
  int v67; // [sp+8h] [bp-180h]
  int v68; // [sp+Ch] [bp-17Ch]
  unsigned __int8 v70; // [sp+18h] [bp-170h]
  unsigned __int8 *v71; // [sp+18h] [bp-170h]
  int v72; // [sp+1Ch] [bp-16Ch]
  int v73; // [sp+1Ch] [bp-16Ch]
  int v74; // [sp+20h] [bp-168h]
  int v75; // [sp+20h] [bp-168h]
  int v76; // [sp+24h] [bp-164h]
  int v77; // [sp+28h] [bp-160h]
  int v78; // [sp+28h] [bp-160h]
  int v79; // [sp+2Ch] [bp-15Ch]
  int v80; // [sp+2Ch] [bp-15Ch]
  int v81; // [sp+30h] [bp-158h]
  int v82; // [sp+30h] [bp-158h]
  int v83; // [sp+34h] [bp-154h] BYREF
  int v84; // [sp+3Bh] [bp-14Dh] BYREF
  char v85; // [sp+3Fh] [bp-149h]
  _BYTE v86[144]; // [sp+40h] [bp-148h] BYREF
  _BYTE v87[144]; // [sp+D0h] [bp-B8h] BYREF

  v4 = 0;
  if ( (*a3 | (a3[1] << 8) | ((a3[2] | (a3[3] << 8)) << 16)) != 0x20534444 )
    return v4;
  v5 = a3 + 12;
  v81 = a3[92];
  v79 = a3[104];
  v74 = a3[85];
  v72 = a3[89];
  v77 = a3[93];
  v76 = a3[105];
  v70 = a3[80];
  v68 = a3[88];
  v6 = a3[28] | (a3[29] << 8) | ((a3[30] | (a3[31] << 8)) << 16);
  v67 = a3[84];
  v7 = a3[94];
  v8 = a3[16] | (a3[17] << 8);
  v9 = a3[12] | (a3[13] << 8) | ((a3[14] | (a3[15] << 8)) << 16);
  v10 = a3[95];
  v11 = v5[75];
  v12 = v8 | ((v5[6] | (v5[7] << 8)) << 16);
  v13 = v5[74];
  v14 = v5[78];
  v15 = v5[94];
  v16 = v5[79];
  v17 = v5[95];
  a1[38] = 16;
  a1[32] = v12;
  a1[33] = v9;
  a1[34] = v6;
  if ( (v70 & 4) != 0 )
  {
    v18 = v67 | (v74 << 8) | ((v13 | (v11 << 8)) << 16);
    v19 = 14;
    a1[35] = 14;
    if ( v18 == 894720068 )
    {
      a1[36] = 33779;
    }
    else
    {
      if ( v18 == 861165636 )
      {
        v20 = 33778;
      }
      else
      {
        if ( v18 != 827611204 )
        {
          v84 = v67 | (v74 << 8) | ((v13 | (v11 << 8)) << 16);
          v4 = 0;
          v85 = 0;
          rglString::rglString((rglString *)v87, "DDS Loader :");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v87);
          rglString::~rglString((rglString *)v87);
          rglString::rglString((rglString *)v86, " ");
          rglString::append((rglString *)&unk_44F7A4, (const rglString *)v86);
          rglString::~rglString((rglString *)v86);
          if ( byte_44F798 )
            (*(void (**)(void))(rgl_debug + 104))();
          v62 = (*(int (**)(void))(rgl_debug + 16))();
          v63 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v62 + 16))(v62, "unknown compressed format.");
          (*(void (__fastcall **)(int, int *))(*(_DWORD *)v63 + 16))(v63, &v84);
          return v4;
        }
        a1[38] = 8;
        v20 = 33777;
      }
      a1[36] = v20;
      v19 = 14;
    }
    goto LABEL_18;
  }
  v21 = v68 | (v72 << 8) | ((v14 | (v16 << 8)) << 16);
  switch ( v21 )
  {
    case 8:
      if ( (v79 | (v76 << 8) | ((v15 | (v17 << 8)) << 16)) != 0xFF )
        goto LABEL_72;
      v19 = 10;
      a1[35] = 10;
      break;
    case 16:
      if ( (v81 | (v77 << 8) | ((v7 | (v10 << 8)) << 16)) == 0xFFFF )
      {
        v19 = 16;
        a1[35] = 16;
        break;
      }
LABEL_72:
      rglString::rglString((rglString *)v87, "DDS Loader :");
      rglString::append((rglString *)&unk_44F7A4, (const rglString *)v87);
      rglString::~rglString((rglString *)v87);
      rglString::rglString((rglString *)v86, " ");
      rglString::append((rglString *)&unk_44F7A4, (const rglString *)v86);
      rglString::~rglString((rglString *)v86);
      v4 = 0;
      if ( byte_44F798 )
        (*(void (**)(void))(rgl_debug + 104))();
      v61 = (*(int (**)(void))(rgl_debug + 16))();
      (*(void (__fastcall **)(int, const char *))(*(_DWORD *)v61 + 16))(v61, "unknown DDS format.");
      return v4;
    case 32:
      v19 = 2;
      a1[35] = 2;
      break;
    default:
      goto LABEL_72;
  }
LABEL_18:
  v4 = 1;
  v83 = 0;
  if ( v6 >= 0 )
  {
    v22 = 0;
    v23 = 0;
    v75 = 128;
    while ( 1 )
    {
      if ( !v9 )
        v9 = 1;
      if ( !v12 )
        v12 = 1;
      v80 = v9;
      switch ( v19 )
      {
        case 16:
          v24 = 2 * v12 * v9;
          break;
        case 10:
          v24 = v9 * v12;
          break;
        case 2:
          v24 = 4 * v12 * v9;
          break;
        default:
          v25 = a1[38];
          v24 = (v9 + 3) / 4 * ((v12 + 3) / 4) * v25;
          if ( !v23 )
          {
            v26 = (v9 + 3) / 4 * ((v12 + 3) / 4) * v25;
            if ( v24 < 0 )
              v26 = -1;
            v22 = (unsigned __int8 *)operator new[](v26);
          }
          break;
      }
      v27 = (unsigned __int8 *)a1[v23];
      if ( a1[v23 + 16] < v24 )
      {
        if ( v27 )
        {
          operator delete[](v27);
          v23 = v83;
          a1[v83] = 0;
        }
        v28 = v24;
        if ( v24 < 0 )
          v28 = -1;
        v27 = (unsigned __int8 *)operator new[](v28);
        a1[v23] = v27;
      }
      a1[v23 + 16] = v24;
      if ( !v27 )
        break;
      v29 = a1[35];
      if ( v29 <= 0x10 && ((unsigned int)&stru_103F8.st_info & (1 << v29)) != 0 )
      {
        qmemcpy(v27, &a3[v75], v24);
        v75 += v24;
        if ( a1[35] == 2 && v24 >= 4 )
        {
          v30 = v22;
          v31 = 0;
          v32 = a1[v83];
          do
          {
            v33 = (_BYTE *)(v32 + 4 * v31++);
            v34 = v33[2];
            v33[2] = *v33;
            *v33 = v34;
          }
          while ( v31 < v24 / 4 );
          v22 = v30;
        }
      }
      else
      {
        qmemcpy(v22, &a3[v75], v24);
        v75 += v24;
        if ( v9 >= 1 )
        {
          v73 = v12;
          v35 = (char *)v22;
          v71 = v22;
          v36 = a1[38] * ((v12 + 3) / 4);
          v78 = (v9 + 3) / 4;
          v37 = (char *)(a1[v83] + (v78 - 1) * v36);
          v38 = 0;
          do
          {
            v82 = v38;
            qmemcpy(v37, v35, v36);
            v39 = a1[38];
            if ( v39 == 8 )
            {
              v40 = v9 < 3;
              if ( v9 >= 3 )
                v40 = v36 < 8;
              if ( !v40 )
              {
                v41 = 8;
                v42 = 0;
                do
                {
                  v43 = &v37[v41 * v42];
                  v44 = v43[4];
                  v43[4] = v43[7];
                  v43[7] = v44;
                  v45 = v43[5];
                  v43[5] = v43[6];
                  v43[6] = v45;
                  v41 = a1[38];
                  ++v42;
                }
                while ( v42 < v36 / v41 );
              }
            }
            else if ( a1[37] == 2 )
            {
              if ( v9 >= 3 )
              {
                v46 = 0;
                if ( v36 / v39 >= 1 )
                {
                  do
                  {
                    v47 = &v37[v39 * v46];
                    v48 = *v47;
                    *v47 = v47[6];
                    v47[6] = v48;
                    v49 = v47[1];
                    v47[1] = v47[7];
                    v47[7] = v49;
                    v50 = v47[2];
                    v47[2] = v47[4];
                    v47[4] = v50;
                    v51 = v47[3];
                    v47[3] = v47[5];
                    v47[5] = v51;
                    v52 = v47[12];
                    v47[12] = v47[15];
                    v47[15] = v52;
                    v53 = v47[13];
                    v47[13] = v47[14];
                    v47[14] = v53;
                    v39 = a1[38];
                    ++v46;
                  }
                  while ( v46 < v36 / v39 );
                }
              }
            }
            else if ( v9 >= 3 )
            {
              v54 = 0;
              if ( v36 / v39 >= 1 )
              {
                do
                {
                  v55 = (unsigned __int8 *)&v37[v39 * v54];
                  v56 = v55[6] | (v55[7] << 8);
                  v57 = v55[5];
                  v58 = v55[2];
                  v59 = v55[3] | (v55[4] << 8);
                  v55[2] = v56 >> 4;
                  v55[3] = (unsigned __int16)((v56 >> 4) | ((_WORD)v57 << 12)) >> 8;
                  v55[4] = (v57 | (v56 << 8)) >> 4;
                  v55[5] = v59 >> 4;
                  v55[6] = (unsigned __int16)((v59 >> 4) | ((_WORD)v58 << 12)) >> 8;
                  v55[7] = (v58 | (v59 << 8)) >> 4;
                  LOBYTE(v58) = v55[12];
                  v55[12] = v55[15];
                  v55[15] = v58;
                  LOBYTE(v58) = v55[13];
                  v55[13] = v55[14];
                  v55[14] = v58;
                  v39 = a1[38];
                  ++v54;
                }
                while ( v54 < v36 / v39 );
              }
            }
            v35 += v36;
            v9 = v80;
            v38 = v82 + 1;
            v37 -= v36;
          }
          while ( v82 + 1 < v78 );
          v12 = v73;
          v22 = v71;
        }
      }
      v60 = v83;
      v23 = ++v83;
      if ( v60 >= a1[34] || v23 > 16 )
      {
        v4 = 1;
        if ( v22 )
          operator delete[](v22);
        return v4;
      }
      v19 = a1[35];
      v12 /= 2;
      v9 /= 2;
    }
    rglString::rglString((rglString *)v87, "DDS Loader :");
    rglString::append((rglString *)&unk_44F7A4, (const rglString *)v87);
    rglString::~rglString((rglString *)v87);
    rglString::rglString((rglString *)v86, " ");
    rglString::append((rglString *)&unk_44F7A4, (const rglString *)v86);
    rglString::~rglString((rglString *)v86);
    if ( byte_44F798 )
      (*(void (**)(void))(rgl_debug + 104))();
    v64 = (*(int (**)(void))(rgl_debug + 16))();
    v65 = (*(int (__fastcall **)(int, const char *))(*(_DWORD *)v64 + 16))(v64, " out of memory for mipmap level");
    (*(void (__fastcall **)(int, int *))(*(_DWORD *)v65 + 24))(v65, &v83);
    return 0;
  }
  return v4;
}
