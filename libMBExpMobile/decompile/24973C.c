/*
 * func-name: _ZN10Flora_kind4readER12rglIO_Stream
 * func-address: 0x24973c
 * export-type: decompile
 * callers: 0x248e60
 * callees: 0x512bc, 0x101d0c, 0x1f75d4, 0x1f8764, 0x20ddcc, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e270, 0x352714
 */

int __fastcall Flora_kind::read(Flora_kind *this, rglIO_Stream *a2)
{
  unsigned int v4; // r7
  __int64 v5; // kr00_8
  unsigned int v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r9
  rglString *v9; // r6
  rglString *v10; // r7
  int v11; // r0
  int v12; // r8
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  int v15; // r6
  int v16; // r1
  int v17; // r0
  int v18; // r1
  int *v19; // r1
  int v20; // r7
  int v21; // t1
  unsigned int v22; // r3
  float *v23; // r6
  float *v24; // r7
  float v25; // s0
  float v26; // s2
  float v27; // s2
  float *v28; // r7
  float *v29; // r6
  float v30; // s2
  float v31; // s2
  float v32; // s2
  _DWORD *v33; // r0
  _DWORD *v34; // r0
  int v35; // r6
  int v36; // r1
  int i; // r0
  int v38; // r1
  int *v39; // r1
  int v40; // r7
  int v41; // t1
  unsigned int v42; // r3
  float *v43; // r6
  float *v44; // r7
  float v45; // s0
  float v46; // s2
  float v47; // s2
  float *v48; // r7
  float *v49; // r6
  float v50; // s2
  float v51; // s2
  float v52; // s2
  _DWORD *v54; // [sp+10h] [bp-270h]
  _BYTE v55[144]; // [sp+18h] [bp-268h] BYREF
  _BYTE v56[144]; // [sp+A8h] [bp-1D8h] BYREF
  int v57[36]; // [sp+138h] [bp-148h] BYREF
  int v58[36]; // [sp+1C8h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v58);
  rglString::rglString((rglString *)v57);
  rglString::rglString((rglString *)v56);
  (*(void (__fastcall **)(rglIO_Stream *, Flora_kind *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)a2 + 72))(a2);
  v54 = (_DWORD *)((char *)this + 152);
  (*(void (__fastcall **)(rglIO_Stream *))(*(_DWORD *)a2 + 64))(a2);
  v4 = *((_DWORD *)this + 38);
  v5 = 188LL * v4;
  v6 = v5 + 8;
  if ( HIDWORD(v5) != 0 || (int)v5 + 8 < (unsigned int)v5 )
    v6 = -1;
  v7 = (_DWORD *)operator new[](v6);
  v8 = v7 + 2;
  *v7 = 188;
  v7[1] = v4;
  if ( v4 )
  {
    v9 = (rglString *)&v8[47 * v4];
    v10 = (rglString *)(v7 + 2);
    do
    {
      rglString::rglString(v10);
      *((_DWORD *)v10 + 36) = 0;
      *((_DWORD *)v10 + 37) = 0;
      *((_DWORD *)v10 + 38) = 0;
      v10 = (rglString *)((char *)v10 + 188);
    }
    while ( v10 != v9 );
    v11 = *((_DWORD *)this + 38);
    *((_DWORD *)this + 41) = v8;
    if ( v11 >= 1 )
    {
      v12 = 0;
      if ( (*((_BYTE *)this + 147) & 2) != 0 )
      {
        while ( 1 )
        {
          (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v8[47 * v12]);
          (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v58);
          if ( (*((_WORD *)this + 73) & 0x240) != 0 )
          {
            (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v57);
            (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v56);
          }
          v13 = (_DWORD *)(*((_DWORD *)this + 41) + 188 * v12);
          v13[39] = 1259902592;
          v13[40] = 1259902592;
          v13[41] = 1259902592;
          v14 = (_DWORD *)(*((_DWORD *)this + 41) + 188 * v12);
          v14[43] = -887581056;
          v14[44] = -887581056;
          v14[45] = -887581056;
          rglString::rglString((rglString *)v55, (const rglString *)v56);
          if ( (*((_BYTE *)this + 147) & 2) != 0 )
            rglString::operator=(v58, v57);
          *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 144) = rglResource_manager::create_meta_mesh_copy(
                                                                    (rglResource_manager *)rgl_rm,
                                                                    (const rglString *)v55,
                                                                    1);
          v15 = *((_DWORD *)this + 41);
          v16 = *(_DWORD *)(v15 + 188 * v12 + 144);
          v17 = 0;
          if ( *(int *)(v16 + 112) >= 1 )
          {
            do
            {
              v18 = v16 + 12 * v17;
              v21 = *(_DWORD *)(v18 + 52);
              v19 = (int *)(v18 + 52);
              v20 = v21;
              v22 = 0;
              if ( v19[1] != v21 )
              {
                do
                {
                  v23 = (float *)(v15 + 188 * v12);
                  v24 = *(float **)(v20 + 4 * v22);
                  v25 = v24[182];
                  if ( v23[39] < v25 )
                    v25 = v23[39];
                  v23[39] = v25;
                  v26 = v24[183];
                  if ( v23[40] < v26 )
                    v26 = v23[40];
                  v23[40] = v26;
                  v27 = v24[184];
                  if ( v23[41] < v27 )
                    v27 = v23[41];
                  v23[41] = v27;
                  v28 = (float *)(*((_DWORD *)this + 41) + 188 * v12);
                  v29 = *(float **)(*v19 + 4 * v22++);
                  v30 = v29[186];
                  if ( v28[43] > v30 )
                    v30 = v28[43];
                  v28[43] = v30;
                  v31 = v29[187];
                  if ( v28[44] > v31 )
                    v31 = v28[44];
                  v28[44] = v31;
                  v32 = v29[188];
                  if ( v28[45] > v32 )
                    v32 = v28[45];
                  v28[45] = v32;
                  v20 = *v19;
                  v15 = *((_DWORD *)this + 41);
                }
                while ( v22 < (v19[1] - *v19) >> 2 );
              }
              ++v17;
              v16 = *(_DWORD *)(v15 + 188 * v12 + 144);
            }
            while ( v17 < *(_DWORD *)(v16 + 112) );
          }
          if ( rglString::operator==((int)v58, "0") || rglString::operator==((int)v58, "bo_SpeedTree") )
          {
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 148) = 0;
          }
          else
          {
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 148) = rglResource_manager::get_body(
                                                                      (rglResource_manager *)rgl_rm,
                                                                      (const rglString *)v58);
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 152) = rglBody::create_entity_body_instance(*(rglBody **)(*((_DWORD *)this + 41) + 188 * v12 + 148));
          }
          rglString::~rglString((rglString *)v55);
          if ( ++v12 >= *v54 )
            break;
          v8 = (_DWORD *)*((_DWORD *)this + 41);
        }
      }
      else
      {
        while ( 1 )
        {
          (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 56))(a2, &v8[47 * v12]);
          (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v58);
          if ( (*((_WORD *)this + 73) & 0x240) != 0 )
          {
            (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 56))(a2, v57);
            (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v56);
          }
          v33 = (_DWORD *)(*((_DWORD *)this + 41) + 188 * v12);
          v33[39] = 1259902592;
          v33[40] = 1259902592;
          v33[41] = 1259902592;
          v34 = (_DWORD *)(*((_DWORD *)this + 41) + 188 * v12);
          v34[43] = -887581056;
          v34[44] = -887581056;
          v34[45] = -887581056;
          rglString::rglString((rglString *)v55, (const rglString *)(*((_DWORD *)this + 41) + 188 * v12));
          if ( (*((_BYTE *)this + 147) & 2) != 0 )
            rglString::operator=(v58, v57);
          *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 144) = rglResource_manager::create_meta_mesh_copy(
                                                                    (rglResource_manager *)rgl_rm,
                                                                    (const rglString *)v55,
                                                                    1);
          v35 = *((_DWORD *)this + 41);
          v36 = *(_DWORD *)(v35 + 188 * v12 + 144);
          for ( i = 0; i < *(_DWORD *)(v36 + 112); v36 = *(_DWORD *)(v35 + 188 * v12 + 144) )
          {
            v38 = v36 + 12 * i;
            v41 = *(_DWORD *)(v38 + 52);
            v39 = (int *)(v38 + 52);
            v40 = v41;
            v42 = 0;
            if ( v39[1] != v41 )
            {
              do
              {
                v43 = (float *)(v35 + 188 * v12);
                v44 = *(float **)(v40 + 4 * v42);
                v45 = v44[182];
                if ( v43[39] < v45 )
                  v45 = v43[39];
                v43[39] = v45;
                v46 = v44[183];
                if ( v43[40] < v46 )
                  v46 = v43[40];
                v43[40] = v46;
                v47 = v44[184];
                if ( v43[41] < v47 )
                  v47 = v43[41];
                v43[41] = v47;
                v48 = (float *)(*((_DWORD *)this + 41) + 188 * v12);
                v49 = *(float **)(*v39 + 4 * v42++);
                v50 = v49[186];
                if ( v48[43] > v50 )
                  v50 = v48[43];
                v48[43] = v50;
                v51 = v49[187];
                if ( v48[44] > v51 )
                  v51 = v48[44];
                v48[44] = v51;
                v52 = v49[188];
                if ( v48[45] > v52 )
                  v52 = v48[45];
                v48[45] = v52;
                v40 = *v39;
                v35 = *((_DWORD *)this + 41);
              }
              while ( v42 < (v39[1] - *v39) >> 2 );
            }
            ++i;
          }
          if ( rglString::operator==((int)v58, "0") )
          {
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 148) = 0;
          }
          else if ( rglString::operator==((int)v58, "bo_SpeedTree") )
          {
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 148) = 0;
          }
          else
          {
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 148) = rglResource_manager::get_body(
                                                                      (rglResource_manager *)rgl_rm,
                                                                      (const rglString *)v58);
            *(_DWORD *)(*((_DWORD *)this + 41) + 188 * v12 + 152) = rglBody::create_entity_body_instance(*(rglBody **)(*((_DWORD *)this + 41) + 188 * v12 + 148));
          }
          rglString::~rglString((rglString *)v55);
          if ( ++v12 >= *v54 )
            break;
          v8 = (_DWORD *)*((_DWORD *)this + 41);
        }
      }
    }
  }
  else
  {
    *((_DWORD *)this + 41) = v8;
  }
  if ( (*((_BYTE *)this + 147) & 4) != 0 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 156);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 160);
  }
  else
  {
    *((_DWORD *)this + 39) = -1082130432;
    *((_DWORD *)this + 40) = -1082130432;
  }
  rglString::~rglString((rglString *)v56);
  rglString::~rglString((rglString *)v57);
  rglString::~rglString((rglString *)v58);
  return _stack_chk_guard;
}
