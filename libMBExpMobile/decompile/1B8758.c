/*
 * func-name: _ZN10rglListbox9set_size2ERK7rglVec2
 * func-address: 0x1b8758
 * export-type: decompile
 * callers: 0x19a28c
 * callees: 0x11e954, 0x2150bc
 */

int __fastcall rglListbox::set_size2(float *a1, float *a2)
{
  float v3; // s22
  float v5; // s20
  float v6; // s24
  float v7; // s26
  void (__fastcall *v8)(float *, float *); // r2
  float v9; // s2
  void (__fastcall *v10)(float *, float *); // r2
  int v11; // r1
  int result; // r0
  float v13; // s20
  int v14; // r5
  float v15; // s22
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  float *v22; // r0
  float v23; // s2
  void (__fastcall *v24)(float *, float *); // r2
  float *v25; // r0
  float v26; // s2
  void (__fastcall *v27)(float *, float *); // r2
  int v28; // r2
  int v29; // [sp+0h] [bp-B0h] BYREF
  float v30[2]; // [sp+8h] [bp-A8h] BYREF
  float v31[2]; // [sp+10h] [bp-A0h] BYREF
  float v32[4]; // [sp+18h] [bp-98h] BYREF
  float v33[4]; // [sp+28h] [bp-88h] BYREF
  float v34[4]; // [sp+38h] [bp-78h] BYREF
  float v35[2]; // [sp+48h] [bp-68h] BYREF
  float v36[24]; // [sp+50h] [bp-60h] BYREF

  v3 = *a2;
  v5 = a2[1];
  v6 = a1[101];
  v7 = a1[102];
  v8 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 128);
  v36[0] = *a2 * 0.02;
  v36[1] = v5 * 0.02;
  v8(a1, v36);
  v9 = a2[1] * 0.013;
  v10 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)a1 + 132);
  v35[0] = *a2 * 0.02;
  v35[1] = v9;
  v10(a1, v35);
  (*(void (__fastcall **)(float *))(*(_DWORD *)a1 + 36))(a1);
  v11 = *((_DWORD *)a2 + 1);
  a1[101] = *a2;
  *((_DWORD *)a1 + 102) = v11;
  result = *((_DWORD *)a1 + 215);
  if ( *((_DWORD *)a1 + 216) - result >= 1 )
  {
    v13 = v5 / v7;
    v14 = 0;
    v15 = v3 / v6;
    do
    {
      v16 = *(_DWORD *)(*(_DWORD *)(result + 4 * v14) + 464);
      v34[0] = v15;
      v34[1] = v13;
      v34[2] = 1.0;
      rglMesh::scale_vertices(v16, v34, 0, 1.0);
      v17 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14) + 460);
      v33[0] = v15;
      v33[1] = v13;
      v33[2] = 1.0;
      rglMesh::scale_vertices(v17, v33, 0, 1.0);
      v18 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14) + 468);
      v32[0] = v15;
      v32[1] = v13;
      v32[2] = 1.0;
      rglMesh::scale_vertices(v18, v32, 0, 1.0);
      v19 = *(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14);
      (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 36))(v19);
      v20 = *(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14);
      *(float *)(v20 + 404) = v15 * *(float *)(v20 + 404);
      *(float *)(v20 + 408) = v13 * *(float *)(v20 + 408);
      v21 = *(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14);
      rglWidget_base::set_position(v21, v21 + 412);
      v22 = *(float **)(*((_DWORD *)a1 + 215) + 4 * v14);
      v23 = v22[102] * 0.02;
      v24 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v22 + 128);
      v31[0] = v22[101] * 0.02;
      v31[1] = v23;
      v24(v22, v31);
      v25 = *(float **)(*((_DWORD *)a1 + 215) + 4 * v14);
      v26 = v25[102] * 0.013;
      v27 = *(void (__fastcall **)(float *, float *))(*(_DWORD *)v25 + 132);
      v30[0] = v25[101] * 0.02;
      v30[1] = v26;
      v27(v25, v30);
      v28 = *(_DWORD *)(*((_DWORD *)a1 + 215) + 4 * v14);
      (*(void (__fastcall **)(int *, int, int))(*(_DWORD *)v28 + 204))(&v29, v28, v28 + 504);
      result = *((_DWORD *)a1 + 215);
      ++v14;
    }
    while ( v14 < (*((_DWORD *)a1 + 216) - result) >> 2 );
  }
  return result;
}
