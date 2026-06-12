/*
 * func-name: _ZN11rglSkeleton4tickEP9rglEntityfRK15rglMatrix_frame
 * func-address: 0x2096cc
 * export-type: decompile
 * callers: 0xf2064, 0x20363c
 * callees: 0x6e824, 0x1de9dc, 0x2086e0, 0x209954
 */

int __fastcall rglSkeleton::tick(rglSkeleton *this, int a2, float a3, float *a4)
{
  int result; // r0
  float v7; // s0
  float v8; // s0
  int v9; // r4
  int v10; // r7
  int v11; // r0
  int v12; // r1
  _QWORD *v13; // r0
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  __int64 v18; // d20
  __int64 v19; // d21
  __int64 v20; // d23
  _QWORD *v21; // r1
  _QWORD *v22; // r1
  _QWORD *v23; // r1
  int v24; // r5
  __int64 v25; // d16
  __int64 v26; // d17
  __int64 v27; // d18
  __int64 v28; // d19
  __int64 v29; // d20
  __int64 v30; // d21
  __int64 v31; // d23
  _QWORD *v32; // r0
  _QWORD *v33; // r0
  _QWORD *v34; // r0
  _QWORD *v35; // r0
  int v36; // r4
  int v37; // r1
  int *v38; // r5
  unsigned int i; // r1
  int v40; // r7
  int v41; // r1
  unsigned int v42; // r9
  int *v43; // r1
  int v44; // r7
  float v46[16]; // [sp+8h] [bp-F0h] BYREF
  float v47[17]; // [sp+48h] [bp-B0h] BYREF
  float v48; // [sp+8Ch] [bp-6Ch] BYREF
  _QWORD v49[13]; // [sp+90h] [bp-68h] BYREF

  v48 = a3;
  result = *((unsigned __int8 *)this + 100);
  if ( !result )
  {
    result = *((_DWORD *)this + 28);
    if ( result )
    {
      v7 = a3;
    }
    else
    {
      result = rglSkeleton::tick_anim_channels(this, &v48);
      v7 = v48;
    }
    v8 = v7 + *((float *)this + 23);
    *((float *)this + 23) = v8;
    if ( v8 > 0.0 )
    {
      *((_BYTE *)this + 88) = 0;
      if ( *((_DWORD *)this + 28) )
      {
        result = *(_DWORD *)this;
        if ( *(int *)this >= 1 )
        {
          v9 = 0;
          v10 = 504;
          do
          {
            v11 = *((_DWORD *)this + 1);
            v12 = *(_DWORD *)(v11 + v10);
            if ( v12 == -1 )
            {
              v13 = (_QWORD *)(v11 + v10);
              v14 = *(_QWORD *)((char *)v13 - 404);
              v15 = *(_QWORD *)((char *)v13 - 396);
              v16 = *(_QWORD *)((char *)v13 - 420);
              v17 = *(_QWORD *)((char *)v13 - 412);
              v18 = *(_QWORD *)((char *)v13 - 436);
              v19 = *(_QWORD *)((char *)v13 - 428);
              v20 = *(_QWORD *)((char *)v13 - 380);
              v21 = (_QWORD *)((char *)v13 - 324);
              *v21 = *(_QWORD *)((char *)v13 - 388);
              v21[1] = v20;
              v22 = (_QWORD *)((char *)v13 - 340);
              *v22 = v14;
              v22[1] = v15;
              v23 = (_QWORD *)((char *)v13 - 356);
              v13 = (_QWORD *)((char *)v13 - 372);
              *v23 = v16;
              v23[1] = v17;
              *v13 = v18;
              v13[1] = v19;
            }
            else
            {
              v24 = v11 + v10;
              rglMatrix_frame::transform_to_parent(
                (float *)v49,
                (float *)(v11 + 532 * v12 + 132),
                (float *)(v11 + v10 - 436));
              v25 = v49[0];
              v26 = v49[1];
              v27 = v49[4];
              v28 = v49[5];
              v29 = v49[2];
              v30 = v49[3];
              v31 = v49[7];
              v32 = (_QWORD *)(v24 - 324);
              *v32 = v49[6];
              v32[1] = v31;
              v33 = (_QWORD *)(v24 - 340);
              *v33 = v27;
              v33[1] = v28;
              v34 = (_QWORD *)(v24 - 356);
              *v34 = v29;
              v34[1] = v30;
              v35 = (_QWORD *)(v24 - 372);
              *v35 = v25;
              v35[1] = v26;
            }
            result = *(_DWORD *)this;
            ++v9;
            v10 += 532;
          }
          while ( v9 < *(_DWORD *)this );
        }
        *((_DWORD *)this + 23) = 0;
        *((_BYTE *)this + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(this);
        result = *(_DWORD *)this;
      }
      if ( result >= 1 )
      {
        result = *((_DWORD *)this + 1);
        v36 = 0;
        do
        {
          v37 = result + 532 * v36;
          v38 = *(int **)(v37 + 480);
          for ( i = *(_DWORD *)(v37 + 484); (unsigned int)v38 < i; i = *(_DWORD *)(result + 532 * v36 + 484) )
          {
            v40 = *v38;
            if ( *(_DWORD *)(*v38 + 412) != *(_DWORD *)(*v38 + 408) )
            {
              rglMatrix_frame::transform_to_parent(v47, a4, (float *)(result + 532 * v36 + 132));
              rglMesh::tick_particle_systems(v40, a2, (int)&v48, v47);
              result = *((_DWORD *)this + 1);
            }
            ++v38;
          }
          v41 = result + 532 * v36;
          v42 = *(_DWORD *)(v41 + 492);
          if ( v42 < *(_DWORD *)(v41 + 496) )
          {
            do
            {
              v43 = *(int **)(*(_DWORD *)v42 + 52);
              if ( *(int **)(*(_DWORD *)v42 + 56) != v43 )
              {
                v44 = *v43;
                if ( *(_DWORD *)(*v43 + 412) != *(_DWORD *)(*v43 + 408) )
                {
                  rglMatrix_frame::transform_to_parent(v46, a4, (float *)(result + 532 * v36 + 132));
                  rglMesh::tick_particle_systems(v44, a2, (int)&v48, v46);
                  result = *((_DWORD *)this + 1);
                }
              }
              v42 += 4;
            }
            while ( v42 < *(_DWORD *)(result + 532 * v36 + 496) );
          }
          ++v36;
        }
        while ( v36 < *(_DWORD *)this );
      }
    }
  }
  return result;
}
