/*
 * func-name: sub_29750
 * func-address: 0x29750
 * export-type: decompile
 * callers: 0x2a1dc, 0x2a250
 * callees: 0x28364, 0x28384, 0x283c8, 0x2846c, 0x284a4, 0x284c4, 0x28f48, 0x29080, 0x29200, 0x29414, 0x2949c, 0x29600, 0xa87e0, 0xa8b18
 */

int __fastcall sub_29750(
        float *a1,
        int a2,
        int *a3,
        int a4,
        unsigned __int8 a5,
        int (__fastcall *a6)(int, int, int *, int *, int))
{
  int *v6; // r7
  bool v7; // zf
  int v8; // r11
  int v10; // r4
  int v11; // r1
  int v12; // r6
  int v14; // r0
  int v15; // r1
  int v16; // r3
  int v17; // r0
  int v18; // r9
  int v19; // r9
  int v20; // r0
  int v21; // r0
  int v22; // r3
  int *v23; // r4
  int v24; // r5
  int v25; // r0
  int *v26; // r3
  int v27; // r0
  int v28; // r2
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r1
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r3
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v42; // [sp+14h] [bp-BCh]
  int v43; // [sp+18h] [bp-B8h]
  int v44; // [sp+20h] [bp-B0h]
  int v45; // [sp+4Ch] [bp-84h] BYREF
  int v46; // [sp+50h] [bp-80h] BYREF
  int v47; // [sp+54h] [bp-7Ch] BYREF
  int v48; // [sp+58h] [bp-78h] BYREF
  int v49; // [sp+5Ch] [bp-74h] BYREF
  int v50; // [sp+60h] [bp-70h] BYREF
  int v51; // [sp+64h] [bp-6Ch] BYREF
  int v52; // [sp+68h] [bp-68h] BYREF
  int v53; // [sp+6Ch] [bp-64h] BYREF
  int v54; // [sp+70h] [bp-60h] BYREF
  int v55; // [sp+74h] [bp-5Ch] BYREF
  int v56; // [sp+78h] [bp-58h] BYREF
  int v57; // [sp+7Ch] [bp-54h] BYREF
  int v58; // [sp+80h] [bp-50h] BYREF
  int v59; // [sp+84h] [bp-4Ch] BYREF
  int v60; // [sp+88h] [bp-48h] BYREF
  int v61; // [sp+8Ch] [bp-44h] BYREF
  int v62; // [sp+90h] [bp-40h] BYREF
  int v63; // [sp+94h] [bp-3Ch] BYREF
  int v64; // [sp+98h] [bp-38h] BYREF
  int v65; // [sp+9Ch] [bp-34h] BYREF
  int v66; // [sp+A0h] [bp-30h] BYREF
  unsigned __int8 v67; // [sp+A7h] [bp-29h] BYREF

  v6 = a3;
  v7 = a4 == 0;
  v8 = a5;
  LOWORD(v10) = 19782;
  if ( a4 )
    a3 = 0;
  v11 = *v6;
  v42 = a4;
  if ( a4 )
    v43 = (int)a3;
  else
    a4 = a5 ^ 1;
  if ( v7 )
    v43 = a4;
  v66 = 0;
  HIWORD(v10) = 17487;
  v65 = v10;
  v12 = a6(a2, v11, &v66, &v65, 4);
  if ( v12 )
    return v12;
  if ( v65 != v10 )
    return 37;
  v64 = *v6;
  v14 = a6(a2, v64, &v66, &v64, 4);
  if ( v14 )
    return v14;
  if ( a5 )
  {
    v15 = *v6;
    if ( *v6 != v64 )
      return 37;
  }
  else
  {
    v15 = *v6;
  }
  if ( v42 || v43 )
    v63 = *((_DWORD *)a1 + 9);
  v14 = a6(a2, v15, &v66, &v63, 4);
  if ( v14 )
    return v14;
  if ( v42 || v43 )
  {
    v14 = sub_28364((int)a1, &v62, &v61, v16);
    if ( v14 )
      return v14;
  }
  v14 = a6(a2, *v6, &v66, &v62, 4);
  if ( v14 )
    return v14;
  v17 = a6(a2, *v6, &v66, &v61, 4);
  if ( v17 )
    return v17;
  v18 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 768, "../src/fmod_geometryi.cpp", 1552, 0, 0);
  v44 = v18;
  if ( !v18 )
    return 43;
  if ( a5 )
  {
    v31 = sub_29600(a1, v62, v61);
    if ( v31 )
    {
      v12 = v31;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v18, "../src/fmod_geometryi.cpp", 1558);
      return v12;
    }
  }
  if ( v63 <= 0 )
  {
LABEL_62:
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1610);
    if ( !v42 && !v43 || (v14 = sub_2846C((int)a1, &v54, &v51)) == 0 )
    {
      v14 = a6(a2, *v6, &v66, &v54, 4);
      if ( !v14 )
      {
        v14 = a6(a2, *v6, &v66, &v55, 4);
        if ( !v14 )
        {
          v14 = a6(a2, *v6, &v66, &v56, 4);
          if ( !v14 )
          {
            v14 = a6(a2, *v6, &v66, &v51, 4);
            if ( !v14 )
            {
              v14 = a6(a2, *v6, &v66, &v52, 4);
              if ( !v14 )
              {
                v14 = a6(a2, *v6, &v66, &v53, 4);
                if ( !v14 )
                {
                  if ( v8 )
                  {
                    v40 = sub_29200((int)a1, (float *)&v54, (float *)&v51);
                    if ( v40 )
                      return v40;
                  }
                  if ( !v42 && !v43 || (v14 = sub_284A4(a1, &v48)) == 0 )
                  {
                    v14 = a6(a2, *v6, &v66, &v48, 4);
                    if ( !v14 )
                    {
                      v14 = a6(a2, *v6, &v66, &v49, 4);
                      if ( !v14 )
                      {
                        v14 = a6(a2, *v6, &v66, &v50, 4);
                        if ( !v14 )
                        {
                          if ( v8 )
                          {
                            v39 = sub_28F48(a1, (float *)&v48);
                            if ( v39 )
                              return v39;
                          }
                          if ( !v42 && !v43 || (v14 = sub_284C4(a1, &v45)) == 0 )
                          {
                            v14 = a6(a2, *v6, &v66, &v45, 4);
                            if ( !v14 )
                            {
                              v14 = a6(a2, *v6, &v66, &v46, 4);
                              if ( !v14 )
                              {
                                v14 = a6(a2, *v6, &v66, &v47, 4);
                                if ( !v14 )
                                {
                                  if ( !v8 )
                                  {
                                    if ( !v42 )
                                    {
                                      *v6 = v66;
                                      return v12;
                                    }
                                    goto LABEL_88;
                                  }
                                  v14 = sub_29080((int)a1, (float *)&v45);
                                  if ( !v14 )
                                  {
LABEL_88:
                                    if ( *v6 == v66 )
                                      return v12;
                                    return 37;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return v14;
  }
  v19 = 0;
  while ( 1 )
  {
    if ( v42 || v43 )
    {
      v20 = sub_28384(a1, v19, &v60);
      if ( v20 )
      {
        v12 = v20;
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1565);
        return v12;
      }
    }
    v21 = a6(a2, *v6, &v66, &v60, 4);
    if ( v21 )
    {
      v12 = v21;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1567);
      return v12;
    }
    v22 = v60;
    if ( v60 > 64 )
    {
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1573);
      v44 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 768, "../src/fmod_geometryi.cpp", 1574, 0, 0);
      if ( !v44 )
        return 43;
      v22 = v60;
    }
    if ( v22 > 0 )
      break;
LABEL_51:
    v67 = 0;
    if ( v42 || v43 )
    {
      v32 = sub_29414(a1, v19, &v59, &v58, &v67);
      if ( v32 )
      {
        v12 = v32;
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1596);
        return v12;
      }
    }
    v33 = *v6;
    v57 = v67;
    v34 = a6(a2, v33, &v66, &v59, 4);
    if ( v34 )
    {
      v12 = v34;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1599);
      return v12;
    }
    v35 = a6(a2, *v6, &v66, &v58, 4);
    if ( v35 )
    {
      v12 = v35;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1600);
      return v12;
    }
    v36 = a6(a2, *v6, &v66, &v57, 4);
    if ( v36 )
    {
      v12 = v36;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1601);
      return v12;
    }
    v37 = v57;
    if ( v57 )
      v37 = 1;
    v67 = v37;
    if ( a5 )
    {
      v38 = sub_2949C(a1, v59, v58, v37, v60, v44, 0);
      if ( v38 )
      {
        v12 = v38;
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1606);
        return v12;
      }
    }
    if ( v63 <= ++v19 )
    {
      v12 = 0;
      v8 = a5;
      goto LABEL_62;
    }
  }
  v23 = (int *)v44;
  v24 = 0;
  while ( 1 )
  {
    v28 = v24++;
    if ( v42 )
    {
      v29 = sub_283C8(a1, v19, v28, v23);
      if ( v29 )
        break;
    }
    v30 = a6(a2, *v6, &v66, v23, 4);
    if ( v30 )
    {
      v12 = v30;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1586);
      return v12;
    }
    v25 = a6(a2, *v6, &v66, v23 + 1, 4);
    v26 = v23 + 2;
    v23 += 3;
    if ( v25 )
    {
      v12 = v25;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1587);
      return v12;
    }
    v27 = a6(a2, *v6, &v66, v26, 4);
    if ( v27 )
    {
      v12 = v27;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1588);
      return v12;
    }
    if ( v60 <= v24 )
      goto LABEL_51;
  }
  v12 = v29;
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v44, "../src/fmod_geometryi.cpp", 1584);
  return v12;
}
