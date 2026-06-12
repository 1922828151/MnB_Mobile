/*
 * func-name: _ZN17rglDynamic_entity19collision_body_partEP12rglBody_part
 * func-address: 0x207d98
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x1d56c4, 0x2080e0
 */

int __fastcall rglDynamic_entity::collision_body_part(rglDynamic_entity *this, rglBody_part *a2)
{
  int v3; // r4
  int v4; // r0
  _BYTE *v5; // r6
  int v6; // r0
  int v7; // r7
  __int64 v8; // d17
  __int64 v9; // d17
  _QWORD *v10; // r0
  int v11; // r1
  __int64 v12; // d19
  __int64 v13; // d16
  __int64 v14; // d17
  _QWORD *v15; // r0
  float v16; // s28
  float v17; // s22
  float v18; // s24
  float v19; // s26
  float v20; // s30
  float v21; // s0
  float v22; // r0
  float v23; // s26
  float v24; // s24
  float v25; // s22
  float v26; // s28
  float v27; // s19
  float v28; // s30
  float v29; // s0
  float v30; // s0
  float v31; // s0
  float v32; // s6
  float v33; // s4
  float v34; // s0
  float v36[4]; // [sp+8h] [bp-178h] BYREF
  float v37; // [sp+18h] [bp-168h] BYREF
  float v38; // [sp+1Ch] [bp-164h]
  float v39; // [sp+20h] [bp-160h]
  float v40[4]; // [sp+28h] [bp-158h] BYREF
  __int64 v41; // [sp+38h] [bp-148h]
  __int64 v42; // [sp+40h] [bp-140h]
  __int64 v43; // [sp+48h] [bp-138h]
  __int64 v44; // [sp+50h] [bp-130h]
  float v45; // [sp+58h] [bp-128h] BYREF
  float v46; // [sp+5Ch] [bp-124h]
  float v47; // [sp+60h] [bp-120h]
  _BYTE v48[144]; // [sp+68h] [bp-118h] BYREF
  __int64 v49; // [sp+F8h] [bp-88h] BYREF
  __int64 v50; // [sp+100h] [bp-80h]
  __int64 v51; // [sp+108h] [bp-78h] BYREF
  __int64 v52; // [sp+110h] [bp-70h]

  v3 = 0;
  v4 = *((_DWORD *)this + 38);
  if ( v4 )
  {
    v5 = v48;
    v6 = rgl_intersect_bodies(v4, (int)a2, 4, (int)v48);
    v7 = v6;
    if ( v6 )
    {
      v3 = 1;
      if ( v6 >= 1 )
      {
        do
        {
          v8 = *((_QWORD *)v5 + 1);
          v51 = *(_QWORD *)v5;
          v52 = v8;
          v9 = *((_QWORD *)v5 + 3);
          v49 = *((_QWORD *)v5 + 2);
          v50 = v9;
          (*(void (__fastcall **)(float *, rglDynamic_entity *, __int64 *))(*(_DWORD *)this + 108))(&v45, this, &v49);
          v41 = v49;
          v42 = v50;
          v43 = v51;
          v44 = v52;
          v10 = (_QWORD *)*((_DWORD *)this + 82);
          if ( v10 == *((_QWORD **)this + 83) )
          {
            std::vector<rglContact>::_M_emplace_back_aux<rglContact>((char *)this + 324);
          }
          else
          {
            v11 = 0;
            if ( v10 )
            {
              v12 = v42;
              v13 = v43;
              v14 = v44;
              *v10 = v41;
              v10[1] = v12;
              v15 = v10 + 2;
              *v15 = v13;
              v15[1] = v14;
              v11 = *((_DWORD *)this + 82);
            }
            *((_DWORD *)this + 82) = v11 + 32;
          }
          v16 = (float)((float)(v45 * *(float *)&v51) + (float)(v46 * *((float *)&v51 + 1)))
              + (float)(v47 * *(float *)&v52);
          v17 = v47 - (float)(*(float *)&v52 * v16);
          v18 = v46 - (float)(*((float *)&v51 + 1) * v16);
          v19 = v45 - (float)(*(float *)&v51 * v16);
          if ( v16 < 0.0 )
          {
            v20 = *((float *)this + 80);
            v21 = -(v16 * (v20 + 1.0))
                / (*(float (__fastcall **)(rglDynamic_entity *, __int64 *, __int64 *))(*(_DWORD *)this + 120))(
                    this,
                    &v49,
                    &v51);
            v40[0] = *(float *)&v51 * v21;
            v40[1] = v21 * *((float *)&v51 + 1);
            v40[2] = v21 * *(float *)&v52;
            (*(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 116))(this, &v49, v40);
          }
          if ( (float)((float)(v17 * v17) + (float)((float)(v19 * v19) + (float)(v18 * v18))) > 0.01 )
          {
            v22 = sqrtf((float)(v17 * v17) + (float)((float)(v19 * v19) + (float)(v18 * v18)));
            if ( v22 <= 0.0 )
            {
              v25 = 0.0;
              v24 = 1.0;
              v23 = 0.0;
              v37 = 0.0;
              v38 = 1.0;
            }
            else
            {
              v23 = v19 * (float)(1.0 / v22);
              v24 = v18 * (float)(1.0 / v22);
              v25 = v17 * (float)(1.0 / v22);
              v37 = v23;
              v38 = v24;
            }
            v39 = v25;
            v26 = v45;
            v27 = v46;
            v28 = v47;
            v29 = (float)((float)((float)(v23 * v26) + (float)(v24 * v27)) + (float)(v25 * v28))
                * -0.8
                / (*(float (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 120))(
                    this,
                    &v49,
                    &v37);
            v36[0] = v37 * v29;
            v36[1] = v29 * v38;
            v36[2] = v29 * v39;
            (*(void (__fastcall **)(rglDynamic_entity *, __int64 *, float *))(*(_DWORD *)this + 116))(this, &v49, v36);
          }
          v30 = *((float *)v5 + 8);
          if ( v30 > 0.01 )
          {
            v31 = v30 * 0.5;
            v32 = v31 * *(float *)v5;
            v33 = v31 * *((float *)v5 + 1);
            v34 = v31 * *((float *)v5 + 2);
            *((float *)this + 105) = v32 + *((float *)this + 105);
            *((float *)this + 106) = v33 + *((float *)this + 106);
            *((float *)this + 107) = v34 + *((float *)this + 107);
          }
          --v7;
          v5 += 36;
        }
        while ( v7 );
        return 1;
      }
    }
  }
  return v3;
}
