/*
 * func-name: _ZN11rglSkeleton15get_global_quatERKiS1_
 * func-address: 0x2095b0
 * export-type: decompile
 * callers: 0x2086e0, 0x2095b0
 * callees: 0x2095b0, 0x20ac20
 */

int __fastcall rglSkeleton::get_global_quat(rglSkeleton *this, const int *a2, const int *a3, _DWORD *a4)
{
  int result; // r0
  __int64 v9; // d17
  float v10; // s6
  float v11; // s2
  float v12; // s0
  float v13; // [sp+8h] [bp-48h] BYREF
  float v14; // [sp+Ch] [bp-44h]
  float v15; // [sp+10h] [bp-40h]
  float v16; // [sp+14h] [bp-3Ch]
  int v17; // [sp+1Ch] [bp-34h] BYREF
  __int64 v18; // [sp+20h] [bp-30h] BYREF
  __int64 v19; // [sp+28h] [bp-28h]

  v17 = 0;
  rglSkeleton::evaluate_interval((rglSkeleton *)&v18, a2, a3, &v17);
  result = *(_DWORD *)(a2[1] + 532 * *a4 + 504);
  if ( result == -1 )
  {
    v9 = v19;
    *(_QWORD *)this = v18;
    *((_QWORD *)this + 1) = v9;
  }
  else
  {
    result = rglSkeleton::get_global_quat((rglSkeleton *)&v13, a2, a3);
    v10 = (float)((float)((float)(v15 * *((float *)&v19 + 1)) - (float)(v16 * *(float *)&v19))
                + (float)(v13 * *((float *)&v18 + 1)))
        + (float)(v14 * *(float *)&v18);
    v11 = (float)(v15 * *(float *)&v18)
        + (float)((float)(*(float *)&v19 * v13)
                + (float)((float)(v16 * *((float *)&v18 + 1)) - (float)(*((float *)&v19 + 1) * v14)));
    v12 = (float)(v16 * *(float *)&v18)
        + (float)((float)(*((float *)&v19 + 1) * v13)
                + (float)((float)(*(float *)&v19 * v14) - (float)(v15 * *((float *)&v18 + 1))));
    *(float *)this = (float)(v13 * *(float *)&v18)
                   - (float)((float)(*((float *)&v19 + 1) * v16)
                           + (float)((float)(v15 * *(float *)&v19) + (float)(*((float *)&v18 + 1) * v14)));
    *((float *)this + 1) = v10;
    *((float *)this + 2) = v11;
    *((float *)this + 3) = v12;
  }
  return result;
}
