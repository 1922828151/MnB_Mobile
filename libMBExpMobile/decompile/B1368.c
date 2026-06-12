/*
 * func-name: _ZN12rglGrid_node32get_intersecting_bodies_at_pointERK7rglVec3RK12rglDimensioniPP12rglBody_partRi
 * func-address: 0xb1368
 * export-type: decompile
 * callers: 0x57fc0, 0x1214dc, 0x1b197c
 * callees: none
 */

int __fastcall rglGrid_node::get_intersecting_bodies_at_point(
        int *a1,
        float *a2,
        _DWORD *a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // r5
  int result; // r0
  _DWORD *v12; // r0
  float *v13; // r4
  float *v14; // r0
  float v15; // s0
  float v16; // s0
  float v17; // s2
  float v18; // s0

  v6 = 0;
  *a6 = 0;
  result = *a1;
  if ( a1[1] != result )
  {
    do
    {
      v12 = *(_DWORD **)(result + 4 * v6);
      if ( (v12[2] & a4) == 0 )
      {
        v13 = (float *)(*(int (__fastcall **)(_DWORD *))(*v12 + 44))(v12);
        v14 = (float *)(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * v6) + 48))(*(_DWORD *)(*a1 + 4 * v6));
        v15 = *a2;
        if ( *a3 )
        {
          if ( *v13 > *a2 )
            goto LABEL_16;
          if ( v15 > *v14 )
            goto LABEL_16;
          v18 = a2[1];
          if ( v13[1] > v18 )
            goto LABEL_16;
          if ( v18 > v14[1] )
            goto LABEL_16;
          v16 = a2[2];
          if ( v13[2] > v16 )
            goto LABEL_16;
          v17 = v14[2];
        }
        else
        {
          if ( *v13 > *a2 )
            goto LABEL_16;
          if ( v15 > *v14 )
            goto LABEL_16;
          v16 = a2[1];
          if ( v13[1] > v16 )
            goto LABEL_16;
          v17 = v14[1];
        }
        if ( v16 <= v17 )
          *(_DWORD *)(a5 + 4 * (*a6)++) = *(_DWORD *)(*a1 + 4 * v6);
      }
LABEL_16:
      result = *a1;
      ++v6;
    }
    while ( v6 < (a1[1] - *a1) >> 2 );
  }
  return result;
}
