/*
 * func-name: _ZN11rglSkeleton17create_from_modelEPK17rglSkeleton_model
 * func-address: 0x209b6c
 * export-type: decompile
 * callers: 0xf2064, 0x108d3c
 * callees: 0x6e824, 0x10cc90, 0x352714
 */

int __fastcall rglSkeleton::create_from_model(rglSkeleton *this, const rglSkeleton_model *a2)
{
  unsigned int v4; // r5
  signed int v5; // r7
  __int64 v6; // kr08_8
  unsigned int v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r1
  _DWORD *v10; // r5
  _DWORD *v11; // r0
  int v12; // r11
  int v13; // r6
  int v14; // r5
  int v15; // r0
  int v16; // r1
  _QWORD *v17; // r0
  __int64 *v18; // r1
  __int64 *v19; // r3
  __int64 v20; // d16
  __int64 v21; // d17
  __int64 *v22; // r2
  __int64 v23; // d22
  __int64 v24; // d23
  _QWORD *v25; // r1
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d20
  __int64 v29; // d21
  _QWORD *v30; // r1
  _QWORD *v31; // r1
  int v32; // r0
  int v33; // r1
  _QWORD *v34; // r0
  __int64 v35; // d16
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d20
  __int64 v40; // d21
  __int64 v41; // d23
  _QWORD *v42; // r1
  _QWORD *v43; // r1
  _QWORD *v44; // r1
  int v45; // r7
  __int64 v46; // d16
  __int64 v47; // d17
  __int64 v48; // d18
  __int64 v49; // d19
  __int64 v50; // d20
  __int64 v51; // d21
  __int64 v52; // d23
  _QWORD *v53; // r0
  _QWORD *v54; // r0
  _QWORD *v55; // r0
  _QWORD *v56; // r0
  _QWORD *v57; // r0
  __int64 v58; // d16
  __int64 v59; // d17
  __int64 v60; // d18
  __int64 v61; // d19
  __int64 v62; // d20
  __int64 v63; // d21
  __int64 v64; // d23
  _QWORD *v65; // r1
  _QWORD *v66; // r1
  _QWORD *v67; // r1
  int v68; // r5
  int v69; // r6
  int v70; // r7
  unsigned int v71; // r0
  __int64 v72; // r0
  signed int v73; // r0
  int v74; // r1
  int v75; // r6
  int v76; // r3
  int result; // r0
  int v78; // r6
  int v79; // r5
  int v80; // r4
  __int64 v81; // r0
  _QWORD v82[13]; // [sp+0h] [bp-68h] BYREF

  *((_DWORD *)this + 2) = a2;
  v4 = *((_DWORD *)a2 + 40);
  *(_DWORD *)this = v4;
  v5 = 0;
  v6 = 532LL * v4;
  v7 = v6 + 8;
  if ( HIDWORD(v6) != 0 || (int)v6 + 8 < (unsigned int)v6 )
    v7 = -1;
  v8 = (_DWORD *)operator new[](v7);
  v9 = v8 + 2;
  *v8 = 532;
  v8[1] = v4;
  if ( v4 )
  {
    v10 = &v9[133 * v4];
    v11 = v8 + 2;
    do
    {
      *v11 = off_3D34D8;
      *((_QWORD *)v11 + 62) = 0;
      *((_QWORD *)v11 + 63) = 0;
      *((_QWORD *)v11 + 60) = 0;
      *((_QWORD *)v11 + 61) = 0;
      v11[129] = 0;
      v11[128] = 0;
      v11[61] = 1065353216;
      v11[62] = 0;
      v11[63] = 0;
      v11[64] = 0;
      v11[130] = 1065353216;
      v11[131] = 1065353216;
      v11[65] = 0;
      v11[66] = 0;
      v11[67] = 0;
      v11[81] = 0;
      v11[69] = 1065353216;
      v11[70] = 0;
      v11[71] = 0;
      v11[73] = 0;
      v11[74] = 1065353216;
      v11[75] = 0;
      v11[77] = 0;
      v11[78] = 0;
      v11[79] = 1065353216;
      v11[88] = 1065353216;
      v11[89] = 0;
      v11[90] = 0;
      v11[91] = 0;
      v11[104] = 1065353216;
      v11[105] = 0;
      v11[106] = 0;
      v11[107] = 0;
      v11[82] = -1000;
      v11[92] = 1065353216;
      v11[93] = 0;
      v11[94] = 0;
      v11[95] = 0;
      v11[108] = 1065353216;
      v11[109] = 0;
      v11[110] = 0;
      v11[111] = 0;
      v11[83] = -1000;
      v11[86] = 0;
      v11[96] = 1065353216;
      v11[97] = 0;
      v11[98] = 0;
      v11[99] = 0;
      v11[112] = 1065353216;
      v11[113] = 0;
      v11[114] = 0;
      v11[115] = 0;
      v11[84] = -1000;
      v11[100] = 1065353216;
      v11[101] = 0;
      v11[102] = 0;
      v11[103] = 0;
      v11[116] = 1065353216;
      v11[117] = 0;
      v11[118] = 0;
      v11[119] = 0;
      v11[85] = -1000;
      v11[87] = 0;
      v11 += 133;
    }
    while ( v11 != v10 );
    v5 = *(_DWORD *)this;
    *((_DWORD *)this + 1) = v9;
    if ( v5 >= 1 )
    {
      v12 = 0;
      v13 = 504;
      v14 = 0;
      while ( 1 )
      {
        v9[v13 / 4u] = *(_DWORD *)(*((_DWORD *)a2 + 42) + v12 + 4);
        v15 = *((_DWORD *)this + 1);
        v16 = *(_DWORD *)(v15 + v13);
        if ( v16 >= 0 )
        {
          ++*(_DWORD *)(v15 + 532 * v16 + 508);
          v15 = *((_DWORD *)this + 1);
        }
        v17 = (_QWORD *)(v15 + v13);
        v18 = (__int64 *)(*((_DWORD *)a2 + 42) + v12);
        v19 = (__int64 *)((char *)v18 + 44);
        v20 = *(__int64 *)((char *)v18 + 28);
        v21 = *(__int64 *)((char *)v18 + 36);
        v22 = (__int64 *)((char *)v18 + 12);
        v18 = (__int64 *)((char *)v18 + 60);
        v23 = *v18;
        v24 = v18[1];
        v25 = (_QWORD *)((char *)v17 - 388);
        v26 = *v22;
        v27 = v22[1];
        v28 = *v19;
        v29 = v19[1];
        *v25 = v23;
        v25[1] = v24;
        v30 = (_QWORD *)((char *)v17 - 404);
        *v30 = v28;
        v30[1] = v29;
        v31 = (_QWORD *)((char *)v17 - 420);
        v17 = (_QWORD *)((char *)v17 - 436);
        *v31 = v20;
        v31[1] = v21;
        *v17 = v26;
        v17[1] = v27;
        *(_DWORD *)(*((_DWORD *)this + 1) + v13 + 12) = *((_DWORD *)a2 + 42) + v12;
        v32 = *((_DWORD *)this + 1);
        v33 = *(_DWORD *)(v32 + v13);
        if ( v33 >= 0 )
        {
          v45 = v32 + v13;
          rglMatrix_frame::transform_to_parent((float *)v82, (float *)(v32 + 532 * v33 + 4), (float *)(v32 + v13 - 436));
          v46 = v82[0];
          v47 = v82[1];
          v48 = v82[4];
          v49 = v82[5];
          v50 = v82[2];
          v51 = v82[3];
          v52 = v82[7];
          v53 = (_QWORD *)(v45 - 452);
          *v53 = v82[6];
          v53[1] = v52;
          v54 = (_QWORD *)(v45 - 468);
          *v54 = v48;
          v54[1] = v49;
          v55 = (_QWORD *)(v45 - 484);
          *v55 = v50;
          v55[1] = v51;
          v56 = (_QWORD *)(v45 - 500);
          *v56 = v46;
          v56[1] = v47;
        }
        else
        {
          v34 = (_QWORD *)(v32 + v13);
          v35 = *(_QWORD *)((char *)v34 - 404);
          v36 = *(_QWORD *)((char *)v34 - 396);
          v37 = *(_QWORD *)((char *)v34 - 420);
          v38 = *(_QWORD *)((char *)v34 - 412);
          v39 = *(_QWORD *)((char *)v34 - 436);
          v40 = *(_QWORD *)((char *)v34 - 428);
          v41 = *(_QWORD *)((char *)v34 - 380);
          v42 = (_QWORD *)((char *)v34 - 452);
          *v42 = *(_QWORD *)((char *)v34 - 388);
          v42[1] = v41;
          v43 = (_QWORD *)((char *)v34 - 468);
          *v43 = v35;
          v43[1] = v36;
          v44 = (_QWORD *)((char *)v34 - 484);
          v34 = (_QWORD *)((char *)v34 - 500);
          *v44 = v37;
          v44[1] = v38;
          *v34 = v39;
          v34[1] = v40;
        }
        ++v14;
        v57 = (_QWORD *)(*((_DWORD *)this + 1) + v13);
        v58 = *(_QWORD *)((char *)v57 - 468);
        v59 = *(_QWORD *)((char *)v57 - 460);
        v60 = *(_QWORD *)((char *)v57 - 484);
        v61 = *(_QWORD *)((char *)v57 - 476);
        v62 = *(_QWORD *)((char *)v57 - 500);
        v63 = *(_QWORD *)((char *)v57 - 492);
        v64 = *(_QWORD *)((char *)v57 - 444);
        v65 = (_QWORD *)((char *)v57 - 324);
        *v65 = *(_QWORD *)((char *)v57 - 452);
        v65[1] = v64;
        v66 = (_QWORD *)((char *)v57 - 340);
        *v66 = v58;
        v66[1] = v59;
        v67 = (_QWORD *)((char *)v57 - 356);
        v57 = (_QWORD *)((char *)v57 - 372);
        *v67 = v60;
        v67[1] = v61;
        *v57 = v62;
        v57[1] = v63;
        v5 = *(_DWORD *)this;
        if ( v14 >= *(_DWORD *)this )
          break;
        v13 += 532;
        v12 += 396;
        v9 = (_DWORD *)*((_DWORD *)this + 1);
      }
      if ( v5 > 0 )
      {
        v68 = 0;
        v69 = 508;
        do
        {
          v70 = *((_DWORD *)this + 1);
          v71 = *(_DWORD *)(v70 + v69);
          if ( v71 )
          {
            v72 = 4LL * v71;
            if ( !is_mul_ok(*(_DWORD *)(v70 + v69), 4u) )
              HIDWORD(v72) = 1;
            if ( HIDWORD(v72) )
              LODWORD(v72) = -1;
            *(_DWORD *)(v70 + v69 + 4) = operator new[](v72);
          }
          else
          {
            *(_DWORD *)(v70 + v69 + 4) = 0;
          }
          *(_DWORD *)(*((_DWORD *)this + 1) + v69) = 0;
          rgl_quaternion_from_mat3(*((_DWORD *)this + 1) + v69 - 312, (float *)(*((_DWORD *)this + 1) + v69 - 440));
          v5 = *(_DWORD *)this;
          ++v68;
          v69 += 532;
        }
        while ( v68 < *(_DWORD *)this );
        if ( v5 > 0 )
        {
          v73 = 0;
          v74 = 504;
          do
          {
            v75 = *((_DWORD *)this + 1);
            v76 = *(_DWORD *)(v75 + v74);
            if ( v76 >= 0 )
            {
              *(_DWORD *)(*(_DWORD *)(v75 + 532 * v76 + 512) + 4 * *(_DWORD *)(v75 + 532 * v76 + 508)) = v73;
              ++*(_DWORD *)(*((_DWORD *)this + 1) + 532 * v76 + 508);
              v5 = *(_DWORD *)this;
            }
            ++v73;
            v74 += 532;
          }
          while ( v73 < v5 );
        }
      }
    }
  }
  else
  {
    *((_DWORD *)this + 1) = v9;
  }
  result = *((_DWORD *)this + 19);
  if ( result >= 1 )
  {
    v78 = 88;
    v79 = 0;
    while ( 1 )
    {
      v80 = *((_DWORD *)this + 18);
      if ( v5 )
      {
        v81 = 16LL * (unsigned int)v5;
        if ( !is_mul_ok(v5, 0x10u) )
          HIDWORD(v81) = 1;
        if ( HIDWORD(v81) )
          LODWORD(v81) = -1;
        *(_DWORD *)(v80 + v78) = operator new[](v81);
      }
      else
      {
        *(_DWORD *)(v80 + v78) = 0;
      }
      ++v79;
      result = *((_DWORD *)this + 19);
      if ( v79 >= result )
        break;
      v78 += 200;
      v5 = *(_DWORD *)this;
    }
  }
  return result;
}
