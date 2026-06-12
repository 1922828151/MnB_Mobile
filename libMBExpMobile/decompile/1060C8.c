/*
 * func-name: _ZN7rglQuad10scale_bodyERK7rglVec3
 * func-address: 0x1060c8
 * export-type: decompile
 * callers: none
 * callees: 0x1065f0
 */

int __fastcall rglQuad::scale_body(rglQuad *this, float *a2)
{
  float v3; // s0
  int v4; // r0
  float *v5; // r2
  int v6; // r3
  int v7; // r3
  int v8; // r2
  float v9; // s2
  float v10; // s4
  char *v11; // r0
  _QWORD *v12; // r1
  __int64 v13; // d17
  char *v14; // r2
  __int64 v15; // d17
  __int64 v16; // d17
  __int64 v17; // d17
  _QWORD v19[2]; // [sp+0h] [bp-28h] BYREF
  _QWORD v20[3]; // [sp+10h] [bp-18h] BYREF

  v3 = *a2;
  v4 = *((_DWORD *)this + 69);
  if ( v4 >= 1 )
  {
    v5 = (float *)((char *)this + 140);
    v6 = 0;
    do
    {
      ++v6;
      *(v5 - 2) = v3 * *(v5 - 2);
      *(v5 - 1) = a2[1] * *(v5 - 1);
      *v5 = a2[2] * *v5;
      v5 += 4;
      v4 = *((_DWORD *)this + 69);
      v3 = *a2;
    }
    while ( v6 < v4 );
  }
  v7 = 1;
  v8 = 0;
  if ( v3 < 0.0 )
  {
    v7 = 2;
    v8 = 1;
  }
  if ( a2[1] < 0.0 )
    v8 = v7;
  if ( a2[2] < 0.0 )
    ++v8;
  if ( (v8 & 0xFFFFFFFD) == 1 )
  {
    v9 = -*((float *)this + 50);
    v10 = -*((float *)this + 51);
    *((float *)this + 49) = -*((float *)this + 49);
    *((float *)this + 50) = v9;
    *((float *)this + 51) = v10;
    if ( v4 == 3 )
    {
      v11 = (char *)this + 132;
      v12 = v20;
      v13 = *(_QWORD *)((char *)this + 140);
      v14 = (char *)this + 164;
      v20[0] = *(_QWORD *)((char *)this + 132);
      v20[1] = v13;
    }
    else
    {
      v11 = (char *)this + 148;
      v14 = (char *)this + 180;
      v15 = *(_QWORD *)((char *)this + 156);
      v12 = v19;
      v19[0] = *(_QWORD *)((char *)this + 148);
      v19[1] = v15;
    }
    v16 = *((_QWORD *)v14 + 1);
    *(_QWORD *)v11 = *(_QWORD *)v14;
    *((_QWORD *)v11 + 1) = v16;
    v17 = v12[1];
    *(_QWORD *)v14 = *v12;
    *((_QWORD *)v14 + 1) = v17;
  }
  rglQuad::refresh_edge_normals(this);
  return (*(int (__fastcall **)(rglQuad *))(*(_DWORD *)this + 60))(this);
}
