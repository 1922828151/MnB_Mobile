/*
 * func-name: _ZN7rglMesh23rglRender_rec_copy_data17prepare_from_meshEPS_
 * func-address: 0x1f19a0
 * export-type: decompile
 * callers: 0x1ed53c
 * callees: 0x51b44
 */

int __fastcall rglMesh::rglRender_rec_copy_data::prepare_from_mesh(rglMesh::rglRender_rec_copy_data *this, rglMesh *a2)
{
  int v4; // r0
  int v5; // r1
  bool v6; // zf
  rglMesh *v7; // r0
  rglMesh *v8; // r1
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19
  __int64 v13; // d20
  __int64 v14; // d21
  __int64 v15; // d23
  __int64 v16; // d16
  __int64 v17; // d17
  __int64 v18; // d18
  __int64 v19; // d19
  __int64 v20; // d20
  __int64 v21; // d21
  __int64 v22; // d23
  rglMesh *v23; // r0
  rglMesh *v24; // r0
  int v25; // r1
  int v26; // r0
  const void *v27; // r1
  int result; // r0

  *(_DWORD *)this = *((_DWORD *)a2 + 40);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 77);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 78);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 79);
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 320);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 81);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 82);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 194);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 83);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 84);
  v4 = *((unsigned __int8 *)a2 + 400);
  v5 = *((unsigned __int8 *)a2 + 401);
  v6 = v4 == 0;
  v7 = a2;
  if ( v6 )
    v7 = (rglMesh *)*((_DWORD *)a2 + 40);
  v6 = v5 == 0;
  v8 = a2;
  if ( v6 )
    v8 = (rglMesh *)*((_DWORD *)a2 + 40);
  *((_DWORD *)this + 12) = *((_DWORD *)v8 + 128);
  *((_DWORD *)this + 13) = *((_DWORD *)v8 + 130);
  *((_DWORD *)this + 14) = *((_DWORD *)v8 + 133);
  *((_DWORD *)this + 15) = *((_DWORD *)v8 + 134);
  *((_DWORD *)this + 16) = *((_DWORD *)v7 + 136);
  *((_DWORD *)this + 17) = *((_DWORD *)v7 + 138);
  *((_DWORD *)this + 18) = *((_DWORD *)v7 + 141);
  *((_DWORD *)this + 19) = *((_DWORD *)v7 + 142);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 127);
  v9 = *((_QWORD *)a2 + 76);
  v10 = *((_QWORD *)a2 + 77);
  v11 = *((_QWORD *)a2 + 74);
  v12 = *((_QWORD *)a2 + 75);
  v13 = *((_QWORD *)a2 + 72);
  v14 = *((_QWORD *)a2 + 73);
  v15 = *((_QWORD *)a2 + 79);
  *((_QWORD *)this + 16) = *((_QWORD *)a2 + 78);
  *((_QWORD *)this + 17) = v15;
  *((_QWORD *)this + 14) = v9;
  *((_QWORD *)this + 15) = v10;
  *((_QWORD *)this + 12) = v11;
  *((_QWORD *)this + 13) = v12;
  *((_QWORD *)this + 10) = v13;
  *((_QWORD *)this + 11) = v14;
  v16 = *((_QWORD *)a2 + 84);
  v17 = *((_QWORD *)a2 + 85);
  v18 = *((_QWORD *)a2 + 82);
  v19 = *((_QWORD *)a2 + 83);
  v20 = *((_QWORD *)a2 + 80);
  v21 = *((_QWORD *)a2 + 81);
  v22 = *((_QWORD *)a2 + 87);
  *((_QWORD *)this + 24) = *((_QWORD *)a2 + 86);
  *((_QWORD *)this + 25) = v22;
  *((_QWORD *)this + 22) = v16;
  *((_QWORD *)this + 23) = v17;
  *((_QWORD *)this + 20) = v18;
  *((_QWORD *)this + 21) = v19;
  *((_QWORD *)this + 18) = v20;
  *((_QWORD *)this + 19) = v21;
  v23 = a2;
  if ( !*((_BYTE *)a2 + 401) )
  {
    v23 = a2;
    do
      v23 = (rglMesh *)*((_DWORD *)v23 + 40);
    while ( !*((_BYTE *)v23 + 401) );
  }
  *((_DWORD *)this + 518) = 954437177 * ((*((_DWORD *)v23 + 86) - *((_DWORD *)v23 + 85)) >> 3);
  v24 = a2;
  if ( !*((_BYTE *)a2 + 400) )
  {
    v24 = a2;
    do
      v24 = (rglMesh *)*((_DWORD *)v24 + 40);
    while ( !*((_BYTE *)v24 + 400) );
  }
  *((_DWORD *)this + 519) = (*((_DWORD *)v24 + 98) - *((_DWORD *)v24 + 97)) >> 1;
  v25 = *((_DWORD *)a2 + 179);
  *((_DWORD *)this + 522) = *((_DWORD *)a2 + 178);
  *((_DWORD *)this + 523) = v25;
  v26 = *((_DWORD *)a2 + 181);
  *((_DWORD *)this + 68) = v26;
  v27 = (const void *)*((_DWORD *)a2 + 180);
  if ( v27 )
  {
    qmemcpy((char *)this + 280, v27, v26 << 6);
    *((_DWORD *)this + 69) = (char *)this + 280;
  }
  else
  {
    *((_DWORD *)this + 69) = 0;
  }
  *((_BYTE *)this + 2080) = *((_BYTE *)a2 + 400);
  *((_BYTE *)this + 2081) = *((_BYTE *)a2 + 401);
  result = *((_DWORD *)a2 + 106);
  *((_DWORD *)this + 521) = result;
  return result;
}
