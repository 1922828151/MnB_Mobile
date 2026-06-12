/*
 * func-name: _ZN7Mission24compute_normalized_countEi
 * func-address: 0x1acc48
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x513d0
 */

int __fastcall Mission::compute_normalized_count(Mission *this, int a2)
{
  int v2; // r2
  int *v3; // r12
  int v4; // r1
  int v5; // r3
  int v6; // r0
  float v7; // s0
  float v8; // s4
  float v9; // s16
  float v10; // r0

  v2 = 0;
  v3 = (int *)((char *)this + 48 * a2);
  if ( v3[11409] >= 1 )
    v2 = *((_DWORD *)this + 11773);
  if ( v3[11410] > 0 )
    v2 += *((_DWORD *)this + 11779);
  if ( v3[11411] >= 1 )
    v2 += *((_DWORD *)this + 11785);
  if ( v3[11412] >= 1 )
    v2 += *((_DWORD *)this + 11791);
  if ( v3[11413] >= 1 )
    v2 += *((_DWORD *)this + 11797);
  if ( v3[11414] >= 1 )
    v2 += *((_DWORD *)this + 11803);
  if ( v3[11415] >= 1 )
    v2 += *((_DWORD *)this + 11809);
  if ( v3[11416] >= 1 )
    v2 += *((_DWORD *)this + 11815);
  v4 = 0;
  if ( v2 )
  {
    if ( *((int *)this + 30) >= 0 )
    {
      v5 = *(_DWORD *)(24240 * (*((_DWORD *)this + 30) & 0xF)
                     + *(_DWORD *)(*((_DWORD *)this + 6) + ((*((_DWORD *)this + 30) >> 2) & 0x3FFFFFFC))
                     + 1088);
      if ( v5 >= 0 )
      {
        v6 = *((_DWORD *)this + 12387);
        if ( v3[v5 + 11409] < 0 )
          v6 = -v6;
        v7 = (float)((float)v6 + 15.0) / 15.0;
        v8 = 0.2;
        if ( v7 >= 0.2 )
        {
          if ( v7 >= 2.5 )
            v7 = 2.5;
          v8 = v7;
        }
        v9 = (float)v2 * (float)(1.0 / (float)((float)((float)(flt_451180 * 4.0) + 1.25) * v8));
        v10 = floorf(v9);
        v4 = (int)v10;
        if ( (float)(v9 - v10) > 0.5 )
          ++v4;
        if ( v4 < 1 )
          return 1;
      }
    }
  }
  return v4;
}
