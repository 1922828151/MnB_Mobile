/*
 * func-name: _Z19rgl_intersect_partsPK12rglBody_partS1_iP15rglIntersectionRi
 * func-address: 0x1d44a4
 * export-type: decompile
 * callers: 0x1d44a4, 0x1d56c4
 * callees: 0x516b8, 0x1d44a4, 0x1d49ac, 0x1d4d68, 0x1d5314, 0x1d5570
 */

float __fastcall rgl_intersect_parts(int a1, int a2, int a3, int a4, float *a5)
{
  int v9; // r8
  float result; // r0
  int v11; // r1
  int v12; // r5
  int v13; // r7
  int v14; // r5
  int v15; // r5
  float v16; // r5
  bool v17; // cc
  int v18; // r1
  float v19; // r5
  bool v20; // cc
  int v21; // r1
  float v22; // s20
  float v23; // s16
  float v24; // s18
  float v25; // s22
  float v26; // r0
  float v27; // s2
  float v28; // s0
  float v29; // s4
  float v30; // s6
  float v31; // s8
  float v32; // s10
  float v33; // s14

  v9 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1);
  result = COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2));
  if ( v9 == 3 )
  {
    v11 = *(_DWORD *)(a1 + 72);
    if ( LODWORD(result) == 3 )
    {
      if ( v11 >= 1 )
      {
        v12 = 0;
        do
        {
          result = *a5;
          if ( *(_DWORD *)a5 && SLODWORD(result) >= a3 )
            break;
          v13 = 0;
          if ( *(int *)(a2 + 72) >= 1 )
          {
            while ( result == 0.0 || SLODWORD(result) < a3 )
            {
              rgl_intersect_parts(
                *(_DWORD *)(*(_DWORD *)(a1 + 68) + 4 * v12),
                *(_DWORD *)(*(_DWORD *)(a2 + 68) + 4 * v13++),
                a3,
                a4,
                a5);
              if ( v13 >= *(_DWORD *)(a2 + 72) )
                break;
              result = *a5;
            }
          }
          ++v12;
          result = *(float *)(a1 + 72);
        }
        while ( v12 < SLODWORD(result) );
      }
    }
    else if ( v11 >= 1 )
    {
      v15 = 0;
      do
      {
        result = *a5;
        if ( *(_DWORD *)a5 && SLODWORD(result) >= a3 )
          break;
        rgl_intersect_parts(*(_DWORD *)(*(_DWORD *)(a1 + 68) + 4 * v15++), a2, a3, a4, a5);
        result = *(float *)(a1 + 72);
      }
      while ( v15 < SLODWORD(result) );
    }
  }
  else if ( LODWORD(result) == 3 )
  {
    result = *(float *)(a2 + 72);
    if ( SLODWORD(result) >= 1 )
    {
      v14 = 0;
      do
      {
        result = *a5;
        if ( *(_DWORD *)a5 && SLODWORD(result) >= a3 )
          break;
        rgl_intersect_parts(a1, *(_DWORD *)(*(_DWORD *)(a2 + 68) + 4 * v14++), a3, a4, a5);
        result = *(float *)(a2 + 72);
      }
      while ( v14 < SLODWORD(result) );
    }
  }
  else if ( (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1) == 2 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2) )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2) == 1 )
        return COERCE_FLOAT(rgl_intersect_quad_capsule(a1, a2, a3, a4, a5));
      else
        return COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2));
    }
    else
    {
      return COERCE_FLOAT(rgl_intersect_quad_sphere(a1, a2, a3, a4, a5));
    }
  }
  else if ( (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1) == 1 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2) )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2) == 1 )
      {
        return COERCE_FLOAT(rgl_intersect_capsule_capsule(a1, a2, a3, a4, a5));
      }
      else
      {
        v19 = *a5;
        rgl_intersect_quad_capsule(a2, a1, a3, a4, a5);
        result = *a5;
        v20 = SLODWORD(v19) < *(_DWORD *)a5;
        if ( SLODWORD(v19) < *(_DWORD *)a5 )
          v20 = SLODWORD(v19) < a3;
        if ( v20 )
        {
          v21 = LODWORD(v19) + 1;
          LODWORD(result) = a4 + 36 * LODWORD(v19) + 4;
          do
          {
            *(float *)(LODWORD(result) - 4) = -*(float *)(LODWORD(result) - 4);
            *(float *)LODWORD(result) = -*(float *)LODWORD(result);
            *(float *)(LODWORD(result) + 4) = -*(float *)(LODWORD(result) + 4);
            if ( v21 >= *(_DWORD *)a5 )
              break;
            LODWORD(result) += 36;
            v17 = v21++ < a3;
          }
          while ( v17 );
        }
      }
    }
    else
    {
      return COERCE_FLOAT(rgl_intersect_capsule_sphere(a1, a2, a3, a4, a5));
    }
  }
  else
  {
    result = COERCE_FLOAT((*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1));
    if ( result == 0.0 )
    {
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 8))(a2) )
      {
        v16 = *a5;
        rgl_intersect_parts(a2, a1, a3, a4, a5);
        result = *a5;
        v17 = SLODWORD(v16) < *(_DWORD *)a5;
        if ( SLODWORD(v16) < *(_DWORD *)a5 )
          v17 = SLODWORD(v16) < a3;
        if ( v17 )
        {
          v18 = LODWORD(v16) + 1;
          LODWORD(result) = a4 + 36 * LODWORD(v16) + 4;
          do
          {
            *(float *)(LODWORD(result) - 4) = -*(float *)(LODWORD(result) - 4);
            *(float *)LODWORD(result) = -*(float *)LODWORD(result);
            *(float *)(LODWORD(result) + 4) = -*(float *)(LODWORD(result) + 4);
            if ( v18 >= *(_DWORD *)a5 )
              break;
            LODWORD(result) += 36;
            v17 = v18++ < a3;
          }
          while ( v17 );
        }
      }
      else
      {
        v22 = *(float *)(a1 + 84) - *(float *)(a2 + 84);
        v23 = *(float *)(a1 + 88) - *(float *)(a2 + 88);
        v24 = *(float *)(a1 + 92) - *(float *)(a2 + 92);
        result = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24));
        v25 = (float)(*(float *)(a1 + 100) + *(float *)(a2 + 100)) - result;
        if ( v25 >= 0.0 )
        {
          result = *a5;
          ++*(_DWORD *)a5;
          if ( SLODWORD(result) < a3 )
          {
            v26 = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24));
            v27 = 1.0;
            if ( v26 <= 0.0 )
            {
              v28 = 0.0;
              v29 = 0.0;
            }
            else
            {
              v28 = v24 * (float)(1.0 / v26);
              v27 = v23 * (float)(1.0 / v26);
              v29 = v22 * (float)(1.0 / v26);
            }
            v30 = *(float *)(a2 + 88);
            v31 = *(float *)(a2 + 92);
            v32 = *(float *)(a2 + 84);
            v33 = *(float *)(a2 + 100) / (float)(*(float *)(a2 + 100) + *(float *)(a1 + 100));
            LODWORD(result) = a4 + 36 * *(_DWORD *)a5;
            *(float *)(LODWORD(result) - 36) = v29;
            *(float *)(LODWORD(result) - 32) = v27;
            *(float *)(LODWORD(result) - 28) = v28;
            *(float *)(LODWORD(result) - 4) = v25;
            *(float *)(LODWORD(result) - 20) = v32 + (float)(v22 * v33);
            *(float *)(LODWORD(result) - 16) = (float)(v23 * v33) + v30;
            *(float *)(LODWORD(result) - 12) = (float)(v24 * v33) + v31;
          }
        }
      }
    }
  }
  return result;
}
