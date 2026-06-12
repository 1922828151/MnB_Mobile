/*
 * func-name: _ZN12rglScene_map25get_intersecting_entitiesEP9rglEntityibRSt6vectorIS1_SaIS1_EE
 * func-address: 0x2081fc
 * export-type: decompile
 * callers: 0x206c30
 * callees: 0xaef10, 0xaf140, 0xaf4b0
 */

int __fastcall rglScene_map::get_intersecting_entities(int a1, _DWORD *a2, unsigned int a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r5
  int result; // r0
  _DWORD *v7; // r1
  int v8; // r7
  _DWORD *v9; // r10
  _DWORD *v10; // r11
  unsigned int v11; // r1
  unsigned int v12; // r2
  _DWORD *v13; // r6
  int v14; // r4
  int v15; // r2
  _DWORD *v16; // lr
  int v17; // r12
  int v18; // r1
  int v19; // r6
  int v20; // r3
  int v21; // r7
  int v22; // r5
  int v23; // r7
  bool v24; // zf
  float *v25; // r4
  float *v26; // r6
  float *v27; // r8
  _DWORD *v28; // r0
  int v29; // r1
  char *v30; // r4
  char *v31; // r5
  char *v32; // r2
  _DWORD *v33; // r1
  _DWORD *v34; // r2
  _DWORD *v36; // [sp+8h] [bp-30h]

  v5 = a2;
  a5[1] = *a5;
  result = (int)a5;
  v7 = (_DWORD *)a2[5];
  if ( !v7 )
    return result;
  v8 = (int)a5;
  do
  {
    v36 = v7;
    result = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v7[2]) + 36 * v7[3];
    v9 = *(_DWORD **)(result + 32);
    while ( v9 )
    {
      v10 = v9 + 2;
      result = v9[2];
      if ( (_DWORD *)result == v5 )
        goto LABEL_4;
      result = (*(int (__fastcall **)(int))(*(_DWORD *)result + 8))(result);
      if ( result != a3 )
      {
        v11 = a3;
        if ( (((unsigned __int8)result ^ (unsigned __int8)a3) & 1) == 0 )
        {
          do
          {
            v12 = result ^ v11;
            v11 >>= 1;
            result = (unsigned int)result >> 1;
          }
          while ( ((v12 >> 1) & 1) == 0 );
        }
        if ( v11 )
          goto LABEL_4;
      }
      if ( a4 != 1 )
        goto LABEL_25;
      v13 = (_DWORD *)*v10;
      v14 = (*(int (__fastcall **)(_DWORD *))(*v5 + 8))(v5);
      result = (*(int (__fastcall **)(_DWORD *))(*v13 + 8))(v13);
      if ( v14 == result )
      {
        result = v13[2];
        if ( v5[2] <= result )
          goto LABEL_4;
LABEL_25:
        v25 = (float *)(*(int (__fastcall **)(_DWORD *))(*v5 + 68))(v5);
        v26 = (float *)(*(int (__fastcall **)(_DWORD *))(*v5 + 64))(v5);
        v27 = (float *)(*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v10 + 68))(*v10);
        result = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v10 + 64))(*v10);
        if ( *v25 > *(float *)result
          || *v27 > *v26
          || v25[1] > *(float *)(result + 4)
          || v27[1] > v26[1]
          || v25[2] > *(float *)(result + 8)
          || v27[2] > v26[2] )
        {
          goto LABEL_4;
        }
        v28 = *(_DWORD **)(v8 + 4);
        if ( v28 == *(_DWORD **)(v8 + 8) )
        {
          result = (int)std::vector<rglEntity *>::_M_emplace_back_aux<rglEntity * const&>(v8, v9 + 2);
          goto LABEL_4;
        }
        v29 = 0;
        if ( v28 )
        {
          *v28 = *v10;
          v29 = *(_DWORD *)(v8 + 4);
        }
        result = v29 + 4;
        *(_DWORD *)(v8 + 4) = v29 + 4;
        v9 = (_DWORD *)*v9;
      }
      else
      {
        v15 = v14 & 1;
        v16 = v5;
        v17 = v8;
        v18 = 0;
        v19 = 1;
        v20 = 0;
        do
        {
          v21 = v19 & result;
          if ( (v19 & result) != 0 )
            v21 = 1;
          v22 = v15 ^ v21;
          if ( ((v15 ^ v21) & 1) == 0 )
            ++v20;
          v23 = v14 & (1 << v20);
          v15 = v23;
          if ( v23 )
            v15 = 1;
          if ( v20 > 31 )
            break;
          v18 |= v22;
          v19 = 1 << v20;
        }
        while ( ((v18 ^ 1) & 1) != 0 );
        v24 = v23 == 0;
        v8 = v17;
        v5 = v16;
        if ( !v24 )
          goto LABEL_25;
LABEL_4:
        v9 = (_DWORD *)*v9;
      }
    }
    v7 = (_DWORD *)*v36;
  }
  while ( *v36 );
  v30 = *(char **)v8;
  v31 = *(char **)(v8 + 4);
  if ( *(char **)v8 != v31 )
  {
    std::__introsort_loop<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>,int>(
      *(char **)v8,
      *(char **)(v8 + 4),
      2 * (31 - __clz((v31 - v30) >> 2)));
    std::__final_insertion_sort<__gnu_cxx::__normal_iterator<rglEntity **,std::vector<rglEntity *>>>(v30, v31);
    v32 = *(char **)v8;
    result = *(_DWORD *)(v8 + 4);
    if ( *(_DWORD *)v8 != result )
    {
      while ( (char *)(result - 4) != v32 )
      {
        v33 = v32 + 4;
        v24 = *(_DWORD *)v32 == *((_DWORD *)v32 + 1);
        v32 += 4;
        if ( v24 )
        {
          if ( (_DWORD *)(result + 4) != v33 )
          {
            v34 = v33 - 1;
            while ( ++v33 != (_DWORD *)result )
            {
              if ( *v34 != *v33 )
              {
                v34[1] = *v33;
                ++v34;
              }
            }
            result = (int)(v34 + 1);
            if ( v34 + 1 != *(_DWORD **)(v8 + 4) )
              *(_DWORD *)(v8 + 4) = result;
          }
          return result;
        }
      }
    }
  }
  return result;
}
