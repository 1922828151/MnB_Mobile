/*
 * func-name: _ZN11rglSkeleton26evaluate_root_pos_intervalERKi
 * func-address: 0x20aed0
 * export-type: decompile
 * callers: 0x2086e0
 * callees: 0x20afc8
 */

float *__fastcall rglSkeleton::evaluate_root_pos_interval(rglSkeleton *this, const int *a2, _DWORD *a3)
{
  int v5; // r1
  int v6; // r0
  int v7; // r6
  float *result; // r0
  float v9; // s6
  float v10; // s0
  float v11; // [sp+0h] [bp-18h] BYREF
  float v12; // [sp+4h] [bp-14h] BYREF

  v5 = a2[18] + 200 * *a3;
  v7 = v5 + 76;
  v6 = *(_DWORD *)(v5 + 76);
  if ( v6 )
  {
    v12 = (float)*(int *)(*(_DWORD *)(v5 + 140) + 8)
        + (float)(*(float *)(v5 + 24)
                * (float)(*(_DWORD *)(*(_DWORD *)(v5 + 140) + 12) - *(_DWORD *)(*(_DWORD *)(v5 + 140) + 8)));
    rglIpo<rglVec3>::get_interval_key(v6 + 176, a2 + 11, &v11, &v12);
    result = (float *)(*(_DWORD *)(*(_DWORD *)v7 + 176) + 16 * a2[11]);
    v9 = (float)(v11 * result[5]) + (float)((float)(1.0 - v11) * result[1]);
    v10 = (float)(v11 * result[6]) + (float)((float)(1.0 - v11) * result[2]);
    *(float *)this = (float)(result[4] * v11) + (float)((float)(1.0 - v11) * *result);
    *((float *)this + 1) = v9;
    *((float *)this + 2) = v10;
  }
  else
  {
    result = 0;
    *(_QWORD *)this = 0;
    *((_DWORD *)this + 2) = 0;
  }
  return result;
}
