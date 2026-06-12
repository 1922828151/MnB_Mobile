/*
 * func-name: _ZN13Face_instance19enforce_constraintsEiPf
 * func-address: 0x102db8
 * export-type: decompile
 * callers: 0x1022a8, 0x24c8a8, 0x26fe58
 * callees: none
 */

unsigned int __fastcall Face_instance::enforce_constraints(Face_instance *this, int a2, float *a3)
{
  int v3; // r11
  unsigned int result; // r0
  int v5; // r12
  float v6; // s6
  float v7; // s4
  int v8; // lr
  int v9; // r4
  int v10; // r0
  float *v11; // r3
  int v12; // r7
  int v13; // r8
  int v14; // r12
  int v15; // r0
  float v16; // s6
  int v17; // r5
  int v18; // r0
  float v19; // s8
  float v20; // s10
  float *v21; // r4
  int v22; // r5
  int v23; // r7
  float v24; // s4
  int v25; // r3
  float *v26; // r3
  unsigned int v28; // [sp+4h] [bp-28h]

  v3 = *((_DWORD *)this + 91);
  result = *((_DWORD *)this + 92);
  if ( result != v3 )
  {
    v28 = 0;
    do
    {
      v5 = 0;
      while ( 1 )
      {
        v6 = 0.0;
        v7 = 0.0;
        v8 = v5;
        v9 = *(_DWORD *)(v3 + 516 * v28);
        if ( v9 >= 1 )
        {
          v7 = 0.0;
          v10 = v3 + 516 * v28;
          v11 = (float *)(v10 + 4);
          v12 = v10 + 8;
          v13 = 0;
          v14 = 0;
          do
          {
            v15 = *(_DWORD *)(v12 + 8 * v13++);
            v16 = *v11;
            v11 += 2;
            if ( v15 != a2 )
              ++v14;
            v7 = v7 + (float)(a3[v15] * v16);
          }
          while ( v13 < v9 );
          v6 = (float)v14;
        }
        v17 = v3 + 516 * v28;
        v18 = *(_DWORD *)(v17 + 508);
        if ( v18 == 1 )
        {
          v19 = *(float *)(v17 + 512);
          if ( v19 >= v7 )
            break;
        }
        else
        {
          if ( v18 != -1 )
            break;
          v19 = *(float *)(v17 + 512);
          if ( v19 <= v7 )
            break;
        }
        v20 = 1.0;
        if ( v6 > 1.0 )
          v20 = v6;
        if ( v9 >= 1 )
        {
          v21 = (float *)(v17 + 4);
          v22 = v17 + 8;
          v23 = 0;
          v24 = (float)(v19 - v7) / v20;
          do
          {
            v25 = *(_DWORD *)(v22 + 8 * v23);
            if ( v25 != a2 )
            {
              a3[v25] = (float)(v24 / *v21) + a3[v25];
              v26 = &a3[*(_DWORD *)(v22 + 8 * v23)];
              if ( *v26 >= 0.0 )
              {
                if ( *v26 > 1.0 )
                  *v26 = 1.0;
              }
              else
              {
                *v26 = 0.0;
              }
            }
            v21 += 2;
            ++v23;
          }
          while ( v23 < *(_DWORD *)(v3 + 516 * v28) );
        }
        if ( v8 > 30 )
          break;
        v5 = v8 + 1;
        v3 = *((_DWORD *)this + 91);
      }
      v3 = *((_DWORD *)this + 91);
      result = 266354561 * ((*((_DWORD *)this + 92) - v3) >> 2);
      ++v28;
    }
    while ( v28 < result );
  }
  return result;
}
