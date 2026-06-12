/*
 * func-name: _ZN17rglDynamic_entity19post_collision_tickEf
 * func-address: 0x206da0
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x88afc
 */

int __fastcall rglDynamic_entity::post_collision_tick(rglDynamic_entity *this, float a2)
{
  float v4; // s2
  float *v5; // r1
  float *v6; // r2
  float *v7; // r0
  __int64 v8; // d16
  __int64 v9; // d17
  __int64 v10; // d18
  __int64 v11; // d19
  __int64 v12; // d20
  __int64 v13; // d21
  __int64 v14; // d23
  float v15; // s2
  float v16; // s0
  float v17; // s8
  float v18; // s6
  float v19; // s12
  float v20; // s2
  float v21; // s10
  float v22; // s4
  float v23; // s0
  float v24; // s1
  float v25; // s12
  float v26; // s1
  float v27; // s14
  float v28; // s10
  float v29; // s3
  float v30; // s8
  float v31; // s5
  float v32; // s12
  float v33; // s1
  double v34; // d16
  double v35; // d16
  double v36; // d16
  __int64 v37; // d23
  __int64 v38; // d20
  __int64 v39; // d21
  __int64 v40; // d18
  __int64 v41; // d19
  __int64 v42; // d16
  __int64 v43; // d17
  int result; // r0
  __int64 v45; // [sp+0h] [bp-68h] BYREF
  __int64 v46; // [sp+8h] [bp-60h]
  __int64 v47; // [sp+10h] [bp-58h]
  __int64 v48; // [sp+18h] [bp-50h]
  __int64 v49; // [sp+20h] [bp-48h]
  __int64 v50; // [sp+28h] [bp-40h]
  __int64 v51; // [sp+30h] [bp-38h]
  __int64 v52; // [sp+38h] [bp-30h]

  (*(void (__fastcall **)(rglDynamic_entity *))(*(_DWORD *)this + 136))(this);
  *((_DWORD *)this + 82) = *((_DWORD *)this + 81);
  if ( sqrtf(
         (float)((float)(*((float *)this + 95) * *((float *)this + 95))
               + (float)(*((float *)this + 96) * *((float *)this + 96)))
       + (float)(*((float *)this + 97) * *((float *)this + 97))) >= 0.2 )
  {
    v7 = (float *)((char *)this + 396);
    v5 = (float *)((char *)this + 404);
    v6 = (float *)((char *)this + 400);
  }
  else
  {
    v4 = sqrtf(
           (float)((float)(*((float *)this + 99) * *((float *)this + 99))
                 + (float)(*((float *)this + 100) * *((float *)this + 100)))
         + (float)(*((float *)this + 101) * *((float *)this + 101)));
    v5 = (float *)((char *)this + 404);
    v6 = (float *)((char *)this + 400);
    v7 = (float *)((char *)this + 396);
    if ( v4 < 0.2 && *((_BYTE *)this + 436) )
      *((_BYTE *)this + 437) = 1;
  }
  v8 = *((_QWORD *)this + 13);
  v9 = *((_QWORD *)this + 14);
  v10 = *((_QWORD *)this + 11);
  v11 = *((_QWORD *)this + 12);
  v12 = *((_QWORD *)this + 15);
  v13 = *((_QWORD *)this + 16);
  v14 = *((_QWORD *)this + 18);
  v51 = *((_QWORD *)this + 17);
  v52 = v14;
  v49 = v12;
  v50 = v13;
  v47 = v8;
  v48 = v9;
  v45 = v10;
  v46 = v11;
  v15 = *((float *)this + 96) * a2;
  v16 = *((float *)this + 97) * a2;
  *(float *)&v51 = (float)(*((float *)this + 95) * a2) + *(float *)&v51;
  *((float *)&v51 + 1) = v15 + *((float *)&v51 + 1);
  *(float *)&v52 = v16 + *(float *)&v14;
  v17 = *((float *)this + 27);
  v18 = *v5;
  v19 = *((float *)this + 28);
  v20 = *v6;
  v21 = *((float *)this + 26);
  v22 = *v7;
  v23 = *((float *)this + 30);
  v24 = v19 * *v7;
  v25 = (float)((float)(*v6 * v19) - (float)(*v5 * v17)) * a2;
  v26 = (float)(*v5 * v21) - v24;
  v27 = *v6 * v21;
  v28 = *((float *)this + 32);
  v29 = v17 * *v7;
  v30 = *((float *)this + 31);
  v31 = v25 + *(float *)&v8;
  v32 = v26 * a2;
  v33 = *v5 * v30;
  *(float *)&v47 = v31;
  *((float *)&v47 + 1) = v32 + *((float *)&v8 + 1);
  *(float *)&v48 = (float)((float)(v29 - v27) * a2) + *(float *)&v9;
  *(float *)&v49 = (float)((float)((float)(v20 * v28) - v33) * a2) + *(float *)&v12;
  *((float *)&v49 + 1) = (float)((float)((float)(v18 * v23) - (float)(v22 * v28)) * a2) + *((float *)&v12 + 1);
  *(float *)&v50 = (float)((float)((float)(v22 * v30) - (float)(v20 * v23)) * a2) + *(float *)&v13;
  rglMat3::ortogonalize((rglMat3 *)&v45);
  v34 = sqrtf(
          (float)((float)(*(float *)&v45 * *(float *)&v45) + (float)(*((float *)&v45 + 1) * *((float *)&v45 + 1)))
        + (float)(*(float *)&v46 * *(float *)&v46));
  if ( v34 <= 0.99
    || v34 >= 1.01
    || (v35 = sqrtf(
                (float)((float)(*(float *)&v47 * *(float *)&v47) + (float)(*((float *)&v47 + 1) * *((float *)&v47 + 1)))
              + (float)(*(float *)&v48 * *(float *)&v48)),
        v35 <= 0.99)
    || v35 >= 1.01
    || (v36 = sqrtf(
                (float)((float)(*(float *)&v49 * *(float *)&v49) + (float)(*((float *)&v49 + 1) * *((float *)&v49 + 1)))
              + (float)(*(float *)&v50 * *(float *)&v50)),
        v36 <= 0.99)
    || v36 >= 1.01 )
  {
    v45 = 1065353216;
    LODWORD(v46) = 0;
    v47 = 0x3F80000000000000LL;
    LODWORD(v48) = 0;
    v49 = 0;
    LODWORD(v50) = 1065353216;
  }
  v37 = v46;
  v38 = v51;
  v39 = v52;
  v40 = v49;
  v41 = v50;
  v42 = v47;
  v43 = v48;
  *((_QWORD *)this + 11) = v45;
  *((_QWORD *)this + 12) = v37;
  *((_QWORD *)this + 17) = v38;
  *((_QWORD *)this + 18) = v39;
  *((_QWORD *)this + 15) = v40;
  *((_QWORD *)this + 16) = v41;
  *((_QWORD *)this + 13) = v42;
  *((_QWORD *)this + 14) = v43;
  result = 0;
  *((float *)this + 34) = *((float *)this + 105) + *((float *)this + 34);
  *((float *)this + 35) = *((float *)this + 106) + *((float *)this + 35);
  *((float *)this + 36) = *((float *)this + 107) + *((float *)this + 36);
  *(_QWORD *)((char *)this + 420) = 0;
  *((_DWORD *)this + 107) = 0;
  return result;
}
