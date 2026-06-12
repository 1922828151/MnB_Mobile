/*
 * func-name: _ZN20rglSkel_body_manager16do_fix_skeletonsEv
 * func-address: 0x259cfc
 * export-type: decompile
 * callers: 0x259804, 0x30ace8
 * callees: 0x1f884c, 0x20e0d8, 0x25ba88, 0x25bc8c
 */

int __fastcall rglSkel_body_manager::do_fix_skeletons(int this)
{
  int v1; // r3
  int *v2; // r4
  unsigned int v3; // r6
  int *v4; // r5
  int skeleton_model; // r7
  int v6; // r0
  int v7; // r0
  int *v8; // r5
  int v9; // t1
  int v10; // r8
  int v11; // r9
  unsigned int v12; // r10
  __int64 v13; // d17
  _QWORD *v14; // r0
  __int64 v15; // d17
  _QWORD *v16; // r0
  _QWORD *v17; // r1
  __int64 v18; // d17
  _QWORD *v19; // r0

  v1 = *(_DWORD *)this;
  v2 = (int *)this;
  if ( *(_DWORD *)(this + 4) != *(_DWORD *)this )
  {
    v3 = 0;
    do
    {
      v4 = (int *)(v1 + 156 * v3);
      skeleton_model = rglResource_manager::get_skeleton_model((rglResource_manager *)rgl_rm, (const rglString *)v4);
      if ( skeleton_model )
      {
        v9 = v4[36];
        v8 = v4 + 36;
        v7 = v9;
        if ( v8[1] != v9 )
        {
          v10 = 0;
          v11 = 0;
          v12 = 0;
          do
          {
            if ( (signed int)v12 >= *(_DWORD *)(skeleton_model + 160) )
              break;
            rglString::operator=((int *)(*(_DWORD *)(skeleton_model + 168) + v11 + 140), (int *)(v7 + v10));
            std::vector<rglBone_body>::operator=(*(_DWORD *)(skeleton_model + 168) + v11 + 360, *v8 + v10 + 220);
            rglBone_model::tidy_up_body_refs((rglBone_model *)(*(_DWORD *)(skeleton_model + 168) + v11));
            ++v12;
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 288) = *(_DWORD *)(*v8 + v10 + 148);
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 292) = *(_DWORD *)(*v8 + v10 + 152);
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 284) = *(_DWORD *)(*v8 + v10 + 144);
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 352) = *(_DWORD *)(*v8 + v10 + 212);
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 356) = *(_DWORD *)(*v8 + v10 + 216);
            v13 = *(_QWORD *)(*v8 + v10 + 164);
            v14 = (_QWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 296);
            *v14 = *(_QWORD *)(*v8 + v10 + 156);
            v14[1] = v13;
            v15 = *(_QWORD *)(*v8 + v10 + 180);
            v16 = (_QWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 312);
            *v16 = *(_QWORD *)(*v8 + v10 + 172);
            v16[1] = v15;
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 328) = *(_DWORD *)(*v8 + v10 + 204);
            *(_DWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 332) = *(_DWORD *)(*v8 + v10 + 208);
            v17 = (_QWORD *)(*v8 + v10);
            v10 += 256;
            v17 = (_QWORD *)((char *)v17 + 188);
            v18 = v17[1];
            v19 = (_QWORD *)(*(_DWORD *)(skeleton_model + 168) + v11 + 336);
            v11 += 396;
            *v19 = *v17;
            v19[1] = v18;
            v7 = *v8;
          }
          while ( v12 < (v8[1] - *v8) >> 8 );
        }
      }
      else
      {
        v6 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
               &rgl_log,
               "Fixing skeletons: Unable to find skeleton model:");
        (*(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 12))(v6, v4);
      }
      v1 = *v2;
      this = -1762037865;
      ++v3;
    }
    while ( v3 < -1762037865 * ((v2[1] - *v2) >> 2) );
  }
  return this;
}
