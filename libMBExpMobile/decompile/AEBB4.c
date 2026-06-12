/*
 * func-name: _ZNK12rglScene_map21get_entities_near_boxERK7rglVec3S2_RSt6vectorIP9rglEntitySaIS5_EE
 * func-address: 0xaebb4
 * export-type: decompile
 * callers: 0x65324, 0x91f60
 * callees: 0xaef10, 0xaf140, 0xaf4b0
 */

int __fastcall rglScene_map::get_entities_near_box(int a1, float *a2, float *a3, _DWORD *a4)
{
  float v7; // s0
  int v8; // r11
  float v9; // s2
  float v10; // s4
  float v11; // s4
  float v12; // s6
  float v13; // s8
  int result; // r0
  int v15; // r1
  float v16; // s0
  float v17; // s0
  int v18; // r8
  _DWORD *v19; // r7
  _DWORD *v20; // r10
  float *v21; // r5
  float *v22; // r0
  _DWORD *v23; // r0
  int v24; // r1
  int v26; // r5
  int v27; // r6
  _DWORD *v28; // r2
  _DWORD *v29; // r1
  bool v30; // zf
  _DWORD *v31; // r2
  int v32; // [sp+4h] [bp-34h]
  int v33; // [sp+8h] [bp-30h]
  int v35; // [sp+10h] [bp-28h]

  a4[1] = *a4;
  v7 = *(float *)(a1 + 16);
  v8 = 0;
  v9 = *(float *)(a1 + 32);
  v33 = 0;
  v10 = (float)(*a2 - v7) / v9;
  if ( v10 > 0.0 )
  {
    v8 = *(_DWORD *)(a1 + 8) - 1;
    if ( v10 < (float)v8 )
      v8 = (int)v10 + 1;
  }
  v11 = *(float *)(a1 + 20);
  v12 = *(float *)(a1 + 36);
  v13 = (float)(a2[1] - v11) / v12;
  if ( v13 > 0.0 )
  {
    v33 = *(_DWORD *)(a1 + 12) - 1;
    if ( v13 < (float)v33 )
      v33 = (int)v13 + 1;
  }
  result = 0;
  v15 = 0;
  v35 = 0;
  v16 = (float)(*a3 - v7) / v9;
  if ( v16 > 0.0 )
  {
    result = *(_DWORD *)(a1 + 8);
    v15 = result - 1;
    if ( v16 < (float)(result - 1) )
    {
      result = (int)v16;
      v15 = (int)v16 + 1;
    }
  }
  v32 = v15;
  v17 = (float)(a3[1] - v11) / v12;
  if ( v17 > 0.0 )
  {
    result = *(_DWORD *)(a1 + 12) - 1;
    v35 = result;
    if ( v17 < (float)result )
    {
      result = (int)v17 + 1;
      v35 = result;
    }
  }
  if ( v8 > v15 )
    return result;
  do
  {
    v18 = v33;
    if ( v33 > v35 )
      goto LABEL_32;
    while ( 2 )
    {
      v19 = *(_DWORD **)(*(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v8) + 36 * v18 + 32);
      while ( v19 )
      {
        v20 = v19 + 2;
        v21 = (float *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)v19[2] + 68))(v19[2]);
        v22 = (float *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v20 + 64))(*v20);
        if ( *a2 > *v22 || *v21 > *a3 || a2[1] > v22[1] || v21[1] > a3[1] || a2[2] > v22[2] || v21[2] > a3[2] )
        {
LABEL_18:
          v19 = (_DWORD *)*v19;
        }
        else
        {
          v23 = (_DWORD *)a4[1];
          if ( v23 == (_DWORD *)a4[2] )
          {
            std::vector<rglEntity *>::_M_emplace_back_aux<rglEntity * const&>(a4, v19 + 2);
            goto LABEL_18;
          }
          v24 = 0;
          if ( v23 )
          {
            *v23 = *v20;
            v24 = a4[1];
          }
          a4[1] = v24 + 4;
          v19 = (_DWORD *)*v19;
        }
      }
      if ( v18 < v35 )
      {
        ++v18;
        continue;
      }
      break;
    }
LABEL_32:
    result = v8 + 1;
  }
  while ( v8++ < v32 );
  v26 = *a4;
  v27 = a4[1];
  if ( *a4 != v27 )
  {
    std::__introsort_loop<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>,int>(
      *a4,
      a4[1],
      2 * (31 - __clz((v27 - v26) >> 2)));
    std::__final_insertion_sort<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(v26, v27);
    v28 = (_DWORD *)*a4;
    result = a4[1];
    if ( *a4 != result )
    {
      while ( (_DWORD *)(result - 4) != v28 )
      {
        v29 = v28 + 1;
        v30 = *v28 == v28[1];
        ++v28;
        if ( v30 )
        {
          if ( (_DWORD *)(result + 4) != v29 )
          {
            v31 = v29 - 1;
            while ( ++v29 != (_DWORD *)result )
            {
              if ( *v31 != *v29 )
              {
                v31[1] = *v29;
                ++v31;
              }
            }
            result = (int)(v31 + 1);
            if ( v31 + 1 != (_DWORD *)a4[1] )
              a4[1] = result;
          }
          return result;
        }
      }
    }
  }
  return result;
}
