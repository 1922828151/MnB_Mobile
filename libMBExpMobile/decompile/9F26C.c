/*
 * func-name: _ZN11rglSkeleton6freezeEb
 * func-address: 0x9f26c
 * export-type: decompile
 * callers: 0x9e040, 0xa0798
 * callees: 0x6e824, 0x2086e0, 0x20a3d4
 */

int __fastcall rglSkeleton::freeze(rglSkeleton *this, int a2)
{
  char v3; // r8
  int result; // r0
  bool v5; // zf
  int v6; // r7
  int v7; // r4
  int v8; // r0
  int v9; // r1
  _QWORD *v10; // r0
  __int64 v11; // d16
  __int64 v12; // d17
  __int64 v13; // d18
  __int64 v14; // d19
  __int64 v15; // d20
  __int64 v16; // d21
  __int64 v17; // d23
  _QWORD *v18; // r1
  _QWORD *v19; // r1
  _QWORD *v20; // r1
  int v21; // r6
  __int64 v22; // d16
  __int64 v23; // d17
  __int64 v24; // d18
  __int64 v25; // d19
  __int64 v26; // d20
  __int64 v27; // d21
  __int64 v28; // d23
  _QWORD *v29; // r0
  _QWORD *v30; // r0
  _QWORD *v31; // r0
  _QWORD *v32; // r0
  int v33; // r0
  unsigned int v34; // r4
  int v35; // r1
  unsigned int v36; // r9
  int v37; // r10
  int v38; // r7
  int v39; // r2
  int v40; // r6
  _DWORD *v41; // r6
  unsigned int v42; // t1
  rglMesh **v43; // r4
  rglMesh *v44; // t1
  _QWORD v45[12]; // [sp+0h] [bp-60h] BYREF

  v3 = a2;
  result = *((unsigned __int8 *)this + 100);
  v5 = result == 0;
  if ( !result )
  {
    result = a2 ^ 1;
    v5 = a2 == 1;
  }
  if ( v5 )
  {
    if ( !*((_BYTE *)this + 88) )
    {
      if ( *((_DWORD *)this + 28) )
      {
        if ( *(int *)this >= 1 )
        {
          v6 = 0;
          v7 = 504;
          do
          {
            v8 = *((_DWORD *)this + 1);
            v9 = *(_DWORD *)(v8 + v7);
            if ( v9 == -1 )
            {
              v10 = (_QWORD *)(v8 + v7);
              v11 = *(_QWORD *)((char *)v10 - 404);
              v12 = *(_QWORD *)((char *)v10 - 396);
              v13 = *(_QWORD *)((char *)v10 - 420);
              v14 = *(_QWORD *)((char *)v10 - 412);
              v15 = *(_QWORD *)((char *)v10 - 436);
              v16 = *(_QWORD *)((char *)v10 - 428);
              v17 = *(_QWORD *)((char *)v10 - 380);
              v18 = (_QWORD *)((char *)v10 - 324);
              *v18 = *(_QWORD *)((char *)v10 - 388);
              v18[1] = v17;
              v19 = (_QWORD *)((char *)v10 - 340);
              *v19 = v11;
              v19[1] = v12;
              v20 = (_QWORD *)((char *)v10 - 356);
              v10 = (_QWORD *)((char *)v10 - 372);
              *v20 = v13;
              v20[1] = v14;
              *v10 = v15;
              v10[1] = v16;
            }
            else
            {
              v21 = v8 + v7;
              rglMatrix_frame::transform_to_parent(
                (float *)v45,
                (float *)(v8 + 532 * v9 + 132),
                (float *)(v8 + v7 - 436));
              v22 = v45[0];
              v23 = v45[1];
              v24 = v45[4];
              v25 = v45[5];
              v26 = v45[2];
              v27 = v45[3];
              v28 = v45[7];
              v29 = (_QWORD *)(v21 - 324);
              *v29 = v45[6];
              v29[1] = v28;
              v30 = (_QWORD *)(v21 - 340);
              *v30 = v24;
              v30[1] = v25;
              v31 = (_QWORD *)(v21 - 356);
              *v31 = v26;
              v31[1] = v27;
              v32 = (_QWORD *)(v21 - 372);
              *v32 = v22;
              v32[1] = v23;
            }
            v7 += 532;
            ++v6;
          }
          while ( v6 < *(_DWORD *)this );
        }
        *((_DWORD *)this + 23) = 0;
        *((_BYTE *)this + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(this);
      }
    }
    v33 = *((_DWORD *)this + 12);
    if ( *((_DWORD *)this + 13) != v33 )
    {
      v34 = 0;
      do
      {
        rglSkeleton::deform_mesh(this, *(rglMesh **)(v33 + 4 * v34), 1);
        v33 = *((_DWORD *)this + 12);
        ++v34;
      }
      while ( v34 < (*((_DWORD *)this + 13) - v33) >> 2 );
    }
    result = *((_DWORD *)this + 15);
    v35 = *((_DWORD *)this + 16);
    if ( v35 != result )
    {
      v36 = 0;
      do
      {
        v37 = *(_DWORD *)(result + 4 * v36);
        v38 = 0;
        v39 = *(_DWORD *)(v37 + 112);
        if ( v39 >= 1 )
        {
          do
          {
            v40 = v37 + 12 * v38;
            v42 = *(_DWORD *)(v40 + 56);
            v41 = (_DWORD *)(v40 + 56);
            v43 = (rglMesh **)*(v41 - 1);
            if ( (unsigned int)v43 < v42 )
            {
              do
              {
                v44 = *v43++;
                rglSkeleton::deform_mesh(this, v44, 1);
              }
              while ( (unsigned int)v43 < *v41 );
              v39 = *(_DWORD *)(v37 + 112);
            }
            ++v38;
          }
          while ( v38 < v39 );
          result = *((_DWORD *)this + 15);
          v35 = *((_DWORD *)this + 16);
        }
        ++v36;
      }
      while ( v36 < (v35 - result) >> 2 );
    }
  }
  *((_BYTE *)this + 100) = v3;
  return result;
}
