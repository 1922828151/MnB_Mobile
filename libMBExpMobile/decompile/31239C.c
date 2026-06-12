/*
 * func-name: _ZN11rglManifold14compute_weightEiiiii
 * func-address: 0x31239c
 * export-type: decompile
 * callers: 0x30d7e0
 * callees: 0x516b8
 */

float __fastcall rglManifold::compute_weight(rglManifold *this, int a2, int a3, int a4, int a5, int a6)
{
  int v6; // lr
  int v7; // r0
  int v8; // s0
  int v9; // r12
  int v10; // r1
  int v11; // r2

  v6 = *((_DWORD *)this + 3);
  v7 = v6 + 136 * a2;
  v8 = 1315859240;
  v9 = *(_DWORD *)(v7 + 36) & a4;
  if ( v9 != a6 )
  {
    v10 = v6 + 136 * *(_DWORD *)(v7 + 4 * a3 + 40);
    v11 = *(_DWORD *)(v10 + 36) & a4;
    if ( v11 != a6 )
    {
      if ( v9 == a5 )
      {
        if ( v11 != a5 )
          return *(float *)&v8;
        goto LABEL_7;
      }
      if ( v11 != a5 )
LABEL_7:
        v8 = sqrtf(
               (float)((float)((float)(*(float *)(v7 + 116) - *(float *)(v10 + 116))
                             * (float)(*(float *)(v7 + 116) - *(float *)(v10 + 116)))
                     + (float)((float)(*(float *)(v7 + 120) - *(float *)(v10 + 120))
                             * (float)(*(float *)(v7 + 120) - *(float *)(v10 + 120))))
             + (float)((float)(*(float *)(v7 + 124) - *(float *)(v10 + 124))
                     * (float)(*(float *)(v7 + 124) - *(float *)(v10 + 124))));
    }
  }
  return *(float *)&v8;
}
