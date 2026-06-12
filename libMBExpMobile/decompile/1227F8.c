/*
 * func-name: _ZN12rglScene_map18relocate_body_partEP12rglBody_part
 * func-address: 0x1227f8
 * export-type: decompile
 * callers: 0x122710
 * callees: 0x106d3c, 0x106efc, 0x352e0c, 0x354e38
 */

int __fastcall rglScene_map::relocate_body_part(rglScene_map *this, rglBody_part *a2)
{
  float *v4; // r0
  int v5; // r7
  int v6; // r9
  float v7; // s0
  float v8; // s0
  float *v9; // r0
  int v10; // r2
  int v11; // r1
  float v12; // s0
  float v13; // s0
  int v14; // r8
  int result; // r0
  bool v16; // zf
  int v17; // r6
  int v18; // r3
  rglScene_map *v19; // r4
  int v20; // r9
  int v21; // r5
  int *v22; // r0
  int v23; // r2
  rglBody_part *v24; // r1
  int v25; // r3
  unsigned int v26; // r7
  int v27; // r3
  unsigned int v28; // r5
  bool v29; // r6
  int v30; // r7
  int v31; // r0
  _DWORD *v32; // r0
  _DWORD *v33; // r6
  _DWORD *v34; // t1
  bool v35; // cc
  int v36; // [sp+0h] [bp-50h]
  int v37; // [sp+4h] [bp-4Ch]
  int v38; // [sp+8h] [bp-48h]
  int v39; // [sp+Ch] [bp-44h]
  rglScene_map *v40; // [sp+10h] [bp-40h]
  int v41; // [sp+14h] [bp-3Ch]
  int *v42; // [sp+18h] [bp-38h]
  int *v43; // [sp+1Ch] [bp-34h]
  int v44; // [sp+24h] [bp-2Ch]
  int v45; // [sp+28h] [bp-28h]

  v4 = (float *)(*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 44))(a2);
  v5 = 0;
  v6 = 0;
  v7 = (float)(*v4 - *((float *)this + 4)) / *((float *)this + 8);
  if ( v7 > 0.0 )
  {
    v6 = *((_DWORD *)this + 2) - 1;
    if ( v7 < (float)v6 )
      v6 = (int)v7 + 1;
  }
  v8 = (float)(v4[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v8 > 0.0 )
  {
    v5 = *((_DWORD *)this + 3) - 1;
    if ( v8 < (float)v5 )
      v5 = (int)v8 + 1;
  }
  v41 = v5;
  v9 = (float *)(*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 48))(a2);
  v10 = 0;
  v11 = 0;
  v12 = (float)(*v9 - *((float *)this + 4)) / *((float *)this + 8);
  if ( v12 > 0.0 )
  {
    v11 = *((_DWORD *)this + 2) - 1;
    if ( v12 < (float)v11 )
      v11 = (int)v12 + 1;
  }
  v13 = (float)(v9[1] - *((float *)this + 5)) / *((float *)this + 9);
  if ( v13 > 0.0 )
  {
    v10 = *((_DWORD *)this + 3) - 1;
    if ( v13 < (float)v10 )
      v10 = (int)v13 + 1;
  }
  v14 = *((_DWORD *)a2 + 4);
  v43 = (int *)((char *)a2 + 16);
  result = *((_DWORD *)a2 + 5);
  v16 = v6 == v14;
  if ( v6 == v14 )
    v16 = v5 == result;
  if ( !v16 || (result = v5, v11 != *((_DWORD *)a2 + 6)) || (result = v5, v10 != *((_DWORD *)a2 + 7)) )
  {
    v40 = this;
    v17 = *((_DWORD *)a2 + 6);
    if ( v5 < result )
      result = v5;
    v42 = (int *)((char *)a2 + 24);
    if ( v6 < v14 )
      v14 = v6;
    v18 = *((_DWORD *)a2 + 7);
    if ( v11 > v17 )
      v17 = v11;
    v19 = this;
    v39 = result;
    if ( v10 > v18 )
      v18 = v10;
    v38 = v6;
    v36 = v17;
    v37 = v11;
    v45 = v10;
    v44 = v18;
    if ( v14 <= v17 )
    {
      while ( result > v44 )
      {
LABEL_61:
        v35 = v14++ < v36;
        result = v39;
        if ( !v35 )
          goto LABEL_62;
      }
      v20 = v39;
      v21 = v14 < v38 || v14 > v37;
      while ( 1 )
      {
        if ( v14 >= *v43 && v14 <= *v42 && v20 >= *((_DWORD *)a2 + 5) )
        {
          if ( v20 > *((_DWORD *)a2 + 7) )
          {
            if ( ((v20 <= v45) & (v20 >= v5) & (unsigned __int8)~(_BYTE)v21) != 1 )
              goto LABEL_60;
LABEL_39:
            rglGrid_node::add_body_part((rglGrid_node *)(*(_DWORD *)(*((_DWORD *)v19 + 10) + 4 * v14) + 36 * v20), a2);
            goto LABEL_60;
          }
          if ( ((v20 <= v45) & (v20 >= v5) & (unsigned __int8)~(_BYTE)v21) == 0 )
          {
            v22 = (int *)(*(_DWORD *)(*((_DWORD *)v19 + 10) + 4 * v14) + 36 * v20);
            v23 = *v22;
            v24 = (rglBody_part *)(v22 + 1);
            v25 = v22[1];
            if ( v25 != *v22 )
            {
              v26 = (v25 - v23) >> 2;
              v27 = 0;
              while ( *(rglBody_part **)(v23 + 4 * v27) != a2 )
              {
                if ( ++v27 >= v26 )
                  goto LABEL_54;
              }
              if ( v27 >= 0 )
              {
                v28 = v26 - 1;
                v29 = v26 != 0;
                if ( v27 < v26 - 1 )
                {
                  do
                  {
                    *(_DWORD *)(v23 + 4 * v27) = *(_DWORD *)(v23 + 4 * v27 + 4);
                    ++v27;
                    v23 = *v22;
                    v30 = *(_DWORD *)v24 - *v22;
                    v28 = (v30 >> 2) - 1;
                    v29 = (unsigned int)(v30 >> 2) >= 1;
                  }
                  while ( v27 < v28 );
                  v26 = v30 >> 2;
                }
                if ( v26 )
                {
                  if ( v29 )
                    *(_DWORD *)v24 = v23 + 4 * v28;
                }
                else
                {
                  std::vector<rglBody_part *>::_M_default_append((int)v22, 0xFFFFFFFF);
                }
              }
            }
LABEL_54:
            v19 = v40;
            v31 = *(_DWORD *)(*((_DWORD *)v40 + 10) + 4 * v14) + 36 * v20;
            v34 = *(_DWORD **)(v31 + 12);
            v32 = (_DWORD *)(v31 + 12);
            v33 = v34;
            v5 = v41;
            v21 = v14 < v38 || v14 > v37;
            if ( v34 != v32 )
            {
              while ( 1 )
              {
                v24 = (rglBody_part *)v33[2];
                if ( v24 == a2 )
                  break;
                v33 = (_DWORD *)*v33;
                if ( v33 == v32 )
                  goto LABEL_60;
              }
            }
            if ( v33 != v32 )
            {
              sub_354E38(v33, v24);
              operator delete(v33);
            }
          }
        }
        else if ( v20 <= v45 && ((v20 >= v5) & ~v21) != 0 )
        {
          goto LABEL_39;
        }
LABEL_60:
        if ( v20 >= v44 )
          goto LABEL_61;
        ++v20;
      }
    }
LABEL_62:
    *v43 = v38;
    *((_DWORD *)a2 + 5) = v5;
    result = v37;
    *v42 = v37;
    *((_DWORD *)a2 + 7) = v45;
  }
  return result;
}
