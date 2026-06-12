/*
 * func-name: sub_3DDFC
 * func-address: 0x3ddfc
 * export-type: decompile
 * callers: 0x3e448, 0x3e4f8, 0x3e530, 0x3e67c, 0x3e714
 * callees: 0x2d388, 0x2d7fc, 0x2d9c4, 0x2de78, 0x2e0a8, 0x2e20c, 0x2e72c, 0x47b84, 0x4bfb4, 0x4c48c, 0x4e114, 0x4e2b0, 0x53e90, 0x5ad88, 0x5ea88, 0x616f0, 0x6aa68, 0x6c764, 0x6cea0, 0x6d600, 0x70a80, 0x71320, 0x71e40, 0x74348, 0x7861c, 0x7a264, 0x7ccec, 0x7e2c4, 0x7f3b0, 0x81504, 0x82168, 0x830f4, 0x83b0c, 0x83ee8, 0x862e0, 0x87080, 0x874b0, 0x87a90, 0x87cbc, 0x8a924, 0x92ca8, 0x93df0, 0xa8b18, 0xab424, 0xab7b8, 0xacd98, 0xad5c8, 0xae670
 */

int __fastcall sub_3DDFC(int a1)
{
  _DWORD *v2; // r6
  _DWORD *v3; // r6
  int v4; // r0
  int v6; // r7
  int *v7; // r0
  int v8; // r7
  int *v9; // r0
  int v10; // r7
  int *v11; // r0
  int v12; // r7
  int *v13; // r0
  int v14; // r7
  int *v15; // r0
  int v16; // r5
  int *v17; // r0
  int v18; // r0
  int v19; // r7
  int *v20; // r0
  int v21; // r7
  int *v22; // r0
  int v23; // r7
  int v24; // r8
  int *v25; // r0
  int v26; // r8
  int *v27; // r0
  int v28; // r8
  int *v29; // r0
  int v30; // r8
  int *v31; // r0
  int v32; // r8
  int *v33; // r0
  int v34; // r8
  int *v35; // r0
  int v36; // r8
  int *v37; // r0
  int v38; // r5
  int *v39; // r0
  int v40; // r7
  int *v41; // r0
  int v42; // r7
  int *v43; // r0
  int v44; // r7
  int *v45; // r0
  int v46; // r7
  int *v47; // r0
  int v48; // r7
  int *v49; // r0
  int v50; // r7
  _DWORD *v51; // r0
  int v52; // r7
  _DWORD *v53; // r0
  int v54; // r7
  _DWORD *v55; // r0
  int v56; // r7
  _DWORD *v57; // r0
  int v58; // r5
  _DWORD *v59; // r0
  int v60; // r6
  _DWORD *v61; // r0
  int v62; // r7
  _DWORD *v63; // r0
  int v64; // r7
  _DWORD *v65; // r0
  int v66; // r7
  _DWORD *v67; // r0
  int v68; // r7
  _DWORD *v69; // r0
  int v70; // r7
  _DWORD *v71; // r0
  int v72; // r7
  _DWORD *v73; // r0
  int v74; // r7
  _DWORD *v75; // r0
  int v76; // r7
  _DWORD *v77; // r0
  int v78; // r5
  _DWORD *v79; // r0
  int v80; // r6
  _DWORD *v81; // r0
  int v82; // r7
  _DWORD *v83; // r0
  int v84; // r5
  _DWORD *v85; // r0

  v2 = (_DWORD *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 704, "../src/fmod_systemi.cpp", 3793, 0, 0);
  sub_2E72C(v2);
  *(_DWORD *)(a1 + 21688) = v2;
  if ( !v2 )
    return 43;
  v3 = (_DWORD *)sub_2D388((int)v2, a1);
  if ( !v3 )
  {
    v3 = (_DWORD *)sub_2E20C(*(_DWORD *)(a1 + 21688), a1 + 21692);
    if ( !v3 )
    {
      v3 = (_DWORD *)sub_AE670(*(_DWORD *)(a1 + 21688));
      if ( !v3 )
      {
        v6 = *(_DWORD *)(a1 + 21688);
        v7 = (int *)sub_ACD98();
        v3 = sub_2D7FC(v6, v7, 0);
        if ( !v3 )
        {
          v8 = *(_DWORD *)(a1 + 21688);
          v9 = (int *)sub_AD5C8();
          v3 = sub_2D7FC(v8, v9, 0);
          if ( !v3 )
          {
            v10 = *(_DWORD *)(a1 + 21688);
            v11 = (int *)sub_AB424();
            v3 = sub_2D7FC(v10, v11, 0);
            if ( !v3 )
            {
              v12 = *(_DWORD *)(a1 + 21688);
              v13 = (int *)sub_AB7B8();
              v3 = sub_2D7FC(v12, v13, 0);
              if ( !v3 )
              {
                v14 = *(_DWORD *)(a1 + 21688);
                v15 = (int *)sub_70A80();
                v3 = (_DWORD *)sub_2D9C4(v14, v15, 0, 0x64u);
                if ( !v3 )
                {
                  v16 = *(_DWORD *)(a1 + 21688);
                  v17 = (int *)sub_47B84();
                  v18 = sub_2D9C4(v16, v17, 0, 0xFAu);
                  if ( v18 )
                    goto LABEL_15;
                  v19 = *(_DWORD *)(a1 + 21688);
                  dword_1051C0 = 0;
                  dword_1051B8 = (int)&dword_1051B8;
                  dword_1051BC = (int)&dword_1051B8;
                  v20 = (int *)sub_4E2B0();
                  v18 = sub_2D9C4(v19, v20, (_DWORD *)(a1 + 21948), 0x12Cu);
                  if ( v18 )
                    goto LABEL_15;
                  v21 = *(_DWORD *)(a1 + 21688);
                  dword_105C00 = 0;
                  dword_105BF8 = (int)&dword_105BF8;
                  dword_105BFC = (int)&dword_105BF8;
                  v22 = (int *)sub_71E40();
                  v23 = sub_2D9C4(v21, v22, (_DWORD *)(a1 + 21952), 0x258u);
                  if ( v23 )
                    goto LABEL_18;
                  v24 = *(_DWORD *)(a1 + 21688);
                  v25 = (int *)sub_6AA68();
                  v23 = sub_2D9C4(v24, v25, 0, 0x320u);
                  if ( v23 )
                    goto LABEL_18;
                  v26 = *(_DWORD *)(a1 + 21688);
                  v27 = (int *)sub_4BFB4();
                  v23 = sub_2D9C4(v26, v27, 0, 0x3E8u);
                  if ( v23 )
                    goto LABEL_18;
                  v28 = *(_DWORD *)(a1 + 21688);
                  v29 = (int *)sub_4E114();
                  v23 = sub_2D9C4(v28, v29, 0, 0x44Cu);
                  if ( v23 )
                    goto LABEL_18;
                  v30 = *(_DWORD *)(a1 + 21688);
                  v31 = (int *)sub_5EA88();
                  v23 = sub_2D9C4(v30, v31, 0, 0x4B0u);
                  if ( v23 )
                    goto LABEL_18;
                  v32 = *(_DWORD *)(a1 + 21688);
                  v33 = (int *)sub_6D600();
                  v23 = sub_2D9C4(v32, v33, 0, 0x514u);
                  if ( v23
                    || (v34 = *(_DWORD *)(a1 + 21688),
                        v35 = (int *)sub_74348(),
                        (v23 = sub_2D9C4(v34, v35, 0, 0x578u)) != 0)
                    || (v36 = *(_DWORD *)(a1 + 21688),
                        v37 = (int *)sub_53E90(),
                        (v23 = sub_2D9C4(v36, v37, 0, 0x5DCu)) != 0) )
                  {
LABEL_18:
                    v3 = (_DWORD *)v23;
                    goto LABEL_4;
                  }
                  v38 = *(_DWORD *)(a1 + 21688);
                  v39 = (int *)sub_5AD88();
                  v18 = sub_2D9C4(v38, v39, 0, 0x640u);
                  if ( v18 )
                    goto LABEL_15;
                  v40 = *(_DWORD *)(a1 + 21688);
                  v41 = (int *)sub_4C48C();
                  v18 = sub_2D9C4(v40, v41, 0, 0x6A4u);
                  if ( v18 )
                    goto LABEL_15;
                  v42 = *(_DWORD *)(a1 + 21688);
                  v43 = (int *)sub_616F0();
                  v3 = (_DWORD *)sub_2D9C4(v42, v43, (_DWORD *)(a1 + 21956), 0x960u);
                  if ( v3 )
                    goto LABEL_4;
                  v44 = *(_DWORD *)(a1 + 21688);
                  v45 = (int *)sub_6C764();
                  v3 = (_DWORD *)sub_2D9C4(v44, v45, 0, 0x992u);
                  if ( v3 )
                    goto LABEL_4;
                  v46 = *(_DWORD *)(a1 + 21688);
                  v47 = (int *)sub_6CEA0();
                  v3 = (_DWORD *)sub_2D9C4(v46, v47, 0, 0x9C4u);
                  if ( v3 )
                    goto LABEL_4;
                  v48 = *(_DWORD *)(a1 + 21688);
                  v49 = (int *)sub_71320();
                  v3 = (_DWORD *)sub_2D9C4(v48, v49, 0, 0xA28u);
                  if ( v3 )
                    goto LABEL_4;
                  v50 = *(_DWORD *)(a1 + 21688);
                  v51 = (_DWORD *)sub_87A90();
                  v3 = (_DWORD *)sub_2E0A8(v50, v51, 0);
                  if ( v3 )
                    goto LABEL_4;
                  v52 = *(_DWORD *)(a1 + 21688);
                  v53 = (_DWORD *)sub_83EE8();
                  v3 = (_DWORD *)sub_2E0A8(v52, v53, 0);
                  if ( v3 )
                    goto LABEL_4;
                  v54 = *(_DWORD *)(a1 + 21688);
                  v55 = (_DWORD *)sub_87080();
                  v3 = (_DWORD *)sub_2E0A8(v54, v55, 0);
                  if ( v3 )
                    goto LABEL_4;
                  v56 = *(_DWORD *)(a1 + 21688);
                  v57 = (_DWORD *)sub_862E0();
                  v3 = (_DWORD *)sub_2E0A8(v56, v57, 0);
                  if ( v3 )
                    goto LABEL_4;
                  v58 = *(_DWORD *)(a1 + 21688);
                  v59 = (_DWORD *)sub_82168();
                  v18 = sub_2E0A8(v58, v59, 0);
                  if ( v18 )
                  {
LABEL_15:
                    v3 = (_DWORD *)v18;
                    goto LABEL_4;
                  }
                  v60 = *(_DWORD *)(a1 + 21688);
                  v61 = (_DWORD *)sub_830F4();
                  v3 = (_DWORD *)sub_2E0A8(v60, v61, 0);
                  if ( !v3 )
                  {
                    v62 = *(_DWORD *)(a1 + 21688);
                    v63 = (_DWORD *)sub_7F3B0();
                    v3 = (_DWORD *)sub_2E0A8(v62, v63, 0);
                    if ( !v3 )
                    {
                      v64 = *(_DWORD *)(a1 + 21688);
                      v65 = (_DWORD *)sub_7CCEC();
                      v3 = (_DWORD *)sub_2E0A8(v64, v65, 0);
                      if ( !v3 )
                      {
                        v66 = *(_DWORD *)(a1 + 21688);
                        v67 = (_DWORD *)sub_81504();
                        v3 = (_DWORD *)sub_2E0A8(v66, v67, 0);
                        if ( !v3 )
                        {
                          v68 = *(_DWORD *)(a1 + 21688);
                          v69 = (_DWORD *)sub_93DF0();
                          v3 = (_DWORD *)sub_2E0A8(v68, v69, 0);
                          if ( !v3 )
                          {
                            v70 = *(_DWORD *)(a1 + 21688);
                            v71 = (_DWORD *)sub_7E2C4();
                            v3 = (_DWORD *)sub_2E0A8(v70, v71, 0);
                            if ( !v3 )
                            {
                              v72 = *(_DWORD *)(a1 + 21688);
                              v73 = (_DWORD *)sub_874B0();
                              v3 = (_DWORD *)sub_2E0A8(v72, v73, 0);
                              if ( !v3 )
                              {
                                v74 = *(_DWORD *)(a1 + 21688);
                                v75 = (_DWORD *)sub_87CBC();
                                v3 = (_DWORD *)sub_2E0A8(v74, v75, 0);
                                if ( !v3 )
                                {
                                  v76 = *(_DWORD *)(a1 + 21688);
                                  v77 = (_DWORD *)sub_8A924();
                                  v3 = (_DWORD *)sub_2E0A8(v76, v77, 0);
                                  if ( !v3 )
                                  {
                                    v78 = *(_DWORD *)(a1 + 21688);
                                    v79 = (_DWORD *)sub_7861C();
                                    v18 = sub_2E0A8(v78, v79, 0);
                                    if ( !v18 )
                                    {
                                      v80 = *(_DWORD *)(a1 + 21688);
                                      v81 = (_DWORD *)sub_83B0C();
                                      v3 = (_DWORD *)sub_2E0A8(v80, v81, 0);
                                      if ( !v3 )
                                      {
                                        v82 = *(_DWORD *)(a1 + 21688);
                                        v83 = (_DWORD *)sub_7A264();
                                        v3 = (_DWORD *)sub_2E0A8(v82, v83, 0);
                                        if ( !v3 )
                                        {
                                          v84 = *(_DWORD *)(a1 + 21688);
                                          v85 = (_DWORD *)sub_92CA8();
                                          v3 = (_DWORD *)sub_2E0A8(v84, v85, 0);
                                          if ( !v3 )
                                          {
                                            *(_BYTE *)(a1 + 18) = 1;
                                            return (int)v3;
                                          }
                                        }
                                      }
                                      goto LABEL_4;
                                    }
                                    goto LABEL_15;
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
  }
LABEL_4:
  v4 = *(_DWORD *)(a1 + 21688);
  if ( v4 )
  {
    sub_2DE78(v4);
    *(_DWORD *)(a1 + 21688) = 0;
  }
  return (int)v3;
}
