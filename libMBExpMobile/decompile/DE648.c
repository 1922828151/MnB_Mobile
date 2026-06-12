/*
 * func-name: _ZN10rglAI_mesh11read_streamER19rglIO_binary_stream
 * func-address: 0xde648
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x1183d0, 0x11851c, 0x11863c, 0x352714, 0x352dec
 */

void __fastcall rglAI_mesh::read_stream(rglAI_mesh *this, rglIO_binary_stream *a2)
{
  rglAI_mesh *v2; // r10
  _DWORD *v4; // r0
  int v5; // r1
  _DWORD *v6; // r3
  _DWORD *v7; // r2
  int v8; // r0
  int v9; // r1
  _DWORD *v10; // r3
  _DWORD *v11; // r2
  int v12; // r0
  int v13; // r1
  int v14; // r3
  int v15; // r2
  int v16; // r5
  __int64 v17; // r0
  signed int v18; // r7
  int v19; // r6
  int v20; // r5
  int v21; // r0
  int v22; // r0
  int v23; // r5
  __int64 v24; // r0
  signed int v25; // r6
  int v26; // r7
  int v27; // r5
  int v28; // r1
  int v29; // r7
  int v30; // r11
  int v31; // r5
  int v32; // r1
  int v33; // r0
  int v34; // r8
  _DWORD *v35; // r5
  void (__fastcall *v36)(rglIO_binary_stream *, int *); // r2
  _DWORD *v37; // r1
  int v38; // r0
  int v39; // r2
  rglAI_mesh *v40; // [sp+4h] [bp-64h]
  int *v41; // [sp+8h] [bp-60h]
  int v42; // [sp+10h] [bp-58h]
  _DWORD *v43; // [sp+14h] [bp-54h]
  _DWORD *v44; // [sp+18h] [bp-50h]
  int v45; // [sp+1Ch] [bp-4Ch] BYREF
  int v46; // [sp+20h] [bp-48h] BYREF
  int v47; // [sp+24h] [bp-44h] BYREF
  signed int v48; // [sp+28h] [bp-40h] BYREF
  signed int v49; // [sp+2Ch] [bp-3Ch] BYREF

  v2 = this;
  v4 = (_DWORD *)*((_DWORD *)this + 9);
  v40 = v2;
  if ( v4 )
  {
    v5 = *((_DWORD *)v2 + 11);
    v6 = v4;
    do
    {
      v7 = v6;
      v6 = (_DWORD *)*v6;
    }
    while ( v6 );
    *v7 = *(_DWORD *)(v5 + 12);
    *(_DWORD *)(v5 + 12) = v4;
    *((_DWORD *)v2 + 12) = 0;
    *((_DWORD *)v2 + 9) = 0;
    *((_DWORD *)v2 + 10) = 0;
  }
  v8 = *((_DWORD *)v2 + 13);
  if ( v8 )
  {
    v9 = *((_DWORD *)v2 + 15);
    v10 = (_DWORD *)*((_DWORD *)v2 + 13);
    do
    {
      v11 = v10;
      v10 = (_DWORD *)*v10;
    }
    while ( v10 );
    *v11 = *(_DWORD *)(v9 + 12);
    *(_DWORD *)(v9 + 12) = v8;
    *((_DWORD *)v2 + 16) = 0;
    *((_DWORD *)v2 + 13) = 0;
    *((_DWORD *)v2 + 14) = 0;
  }
  v12 = *((_DWORD *)v2 + 17);
  if ( v12 )
  {
    v13 = *((_DWORD *)v2 + 19);
    v14 = *((_DWORD *)v2 + 17);
    do
    {
      v15 = v14;
      v14 = *(_DWORD *)(v14 + 16);
    }
    while ( v14 );
    *(_DWORD *)(v15 + 16) = *(_DWORD *)(v13 + 12);
    *(_DWORD *)(v13 + 12) = v12;
    *((_DWORD *)v2 + 20) = 0;
    *((_DWORD *)v2 + 17) = 0;
    *((_DWORD *)v2 + 18) = 0;
  }
  (*(void (__fastcall **)(rglIO_binary_stream *, signed int *))(*(_DWORD *)a2 + 64))(a2, &v49);
  v16 = v49;
  v17 = 4LL * (unsigned int)v49;
  if ( !is_mul_ok(4u, v49) )
    HIDWORD(v17) = 1;
  if ( HIDWORD(v17) )
    LODWORD(v17) = -1;
  v44 = (_DWORD *)operator new[](v17);
  if ( v16 >= 1 )
  {
    v18 = 0;
    do
    {
      v19 = *((_DWORD *)v2 + 11);
      v20 = *(_DWORD *)(v19 + 12);
      if ( !v20 )
      {
        rglPool<rglAI_mesh_vertex>::allocate_new_chunk(*((_DWORD *)v2 + 11));
        v20 = *(_DWORD *)(v19 + 12);
      }
      *(_DWORD *)(v19 + 12) = *(_DWORD *)v20;
      *(_DWORD *)(v20 + 20) = 0;
      *(_QWORD *)v20 = 0;
      *(_QWORD *)(v20 + 8) = 0;
      *(_BYTE *)(v20 + 16) = 0;
      if ( *((_DWORD *)v2 + 9) )
        **((_DWORD **)v2 + 10) = v20;
      else
        *((_DWORD *)v2 + 9) = v20;
      *((_DWORD *)v2 + 10) = v20;
      ++*((_DWORD *)v2 + 12);
      v44[v18] = v20;
      v21 = (*(int (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 84))(a2, v20 + 4);
      v22 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v21 + 84))(v21, v20 + 8);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v22 + 84))(v22, v20 + 12);
      ++v18;
    }
    while ( v18 < v49 );
  }
  (*(void (__fastcall **)(rglIO_binary_stream *, signed int *))(*(_DWORD *)a2 + 64))(a2, &v48);
  v23 = v48;
  v24 = 4LL * (unsigned int)v48;
  if ( !is_mul_ok(v48, 4u) )
    HIDWORD(v24) = 1;
  if ( HIDWORD(v24) )
    LODWORD(v24) = -1;
  v43 = (_DWORD *)operator new[](v24);
  if ( v23 >= 1 )
  {
    v25 = 0;
    do
    {
      v26 = *((_DWORD *)v2 + 15);
      v27 = *(_DWORD *)(v26 + 12);
      if ( !v27 )
      {
        rglPool<rglAI_mesh_edge>::allocate_new_chunk(*((_DWORD *)v2 + 15));
        v27 = *(_DWORD *)(v26 + 12);
      }
      *(_DWORD *)(v26 + 12) = *(_DWORD *)v27;
      *(_QWORD *)(v27 + 9) = 0;
      *(_QWORD *)(v27 + 17) = 0;
      *(_QWORD *)v27 = 0;
      *(_QWORD *)(v27 + 8) = 0;
      *(_DWORD *)(v27 + 28) = 1065353216;
      *(_DWORD *)(v27 + 32) = 1065353216;
      *(_QWORD *)(v27 + 52) = 0;
      *(_QWORD *)(v27 + 60) = 0;
      *(_QWORD *)(v27 + 36) = 0;
      *(_QWORD *)(v27 + 44) = 0;
      if ( *((_DWORD *)v2 + 13) )
        **((_DWORD **)v2 + 14) = v27;
      else
        *((_DWORD *)v2 + 13) = v27;
      *((_DWORD *)v2 + 14) = v27;
      ++*((_DWORD *)v2 + 16);
      v43[v25] = v27;
      (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v46);
      (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v46);
      *(_DWORD *)(v27 + 4) = v44[v46];
      (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v46);
      *(_DWORD *)(v27 + 8) = v44[v46];
      (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v46);
      (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v46);
      ++v25;
    }
    while ( v25 < v48 );
  }
  (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v47);
  if ( v47 >= 1 )
  {
    v28 = 0;
    do
    {
      v29 = *((_DWORD *)v2 + 19);
      v42 = v28;
      v30 = *(_DWORD *)(v29 + 12);
      if ( !v30 )
      {
        rglPool<rglAI_mesh_face>::allocate_new_chunk(v29);
        v30 = *(_DWORD *)(v29 + 12);
      }
      *(_DWORD *)(v29 + 12) = *(_DWORD *)(v30 + 16);
      *(_DWORD *)(v30 + 16) = 0;
      *(_DWORD *)(v30 + 24) = 0;
      *(_DWORD *)(v30 + 20) = 0;
      *(_DWORD *)(v30 + 88) = 1;
      v41 = (int *)(v30 + 88);
      *(_BYTE *)(v30 + 92) = 0;
      *(_DWORD *)(v30 + 96) = 0;
      *(_QWORD *)v30 = 0;
      *(_QWORD *)(v30 + 8) = 0;
      *(_QWORD *)(v30 + 52) = 0;
      *(_QWORD *)(v30 + 60) = 0;
      *(_DWORD *)(v30 + 68) = 0;
      *(_BYTE *)(v30 + 100) = 1;
      *(_QWORD *)(v30 + 28) = 0;
      *(_QWORD *)(v30 + 36) = 0;
      *(_DWORD *)(v30 + 44) = 0;
      *(_DWORD *)(v30 + 48) = 1065353216;
      *(_QWORD *)(v30 + 72) = 0;
      *(_QWORD *)(v30 + 80) = 0;
      if ( *((_DWORD *)v2 + 17) )
        *(_DWORD *)(*((_DWORD *)v2 + 18) + 16) = v30;
      else
        *((_DWORD *)v2 + 17) = v30;
      *((_DWORD *)v2 + 18) = v30;
      ++*((_DWORD *)v2 + 20);
      (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 64))(a2, v30 + 68);
      v31 = 0;
      if ( *(int *)(v30 + 68) <= 0 )
      {
        v35 = v43;
        v36 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64);
      }
      else
      {
        do
        {
          (*(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v45);
          v32 = v30 + 4 * v31++;
          *(_DWORD *)(v32 + 52) = v44[v45];
          v33 = *(_DWORD *)(v30 + 68);
        }
        while ( v31 < v33 );
        v34 = 0;
        v35 = v43;
        v36 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64);
        if ( v33 >= 1 )
        {
          while ( 1 )
          {
            v36(a2, &v45);
            v37 = *(_DWORD **)(v30 + 4 * v34);
            v38 = v43[v45];
            if ( v37 )
              break;
LABEL_53:
            if ( v38 )
            {
              *(_DWORD *)(v30 + 4 * v34) = v38;
              *(_DWORD *)(v38 + 4 * (*(_DWORD *)(v38 + 20))++ + 12) = v30;
            }
            ++v34;
            v36 = *(void (__fastcall **)(rglIO_binary_stream *, int *))(*(_DWORD *)a2 + 64);
            if ( v34 >= *(_DWORD *)(v30 + 68) )
              goto LABEL_58;
          }
          v39 = v37[4];
          if ( v37[3] == v30 )
          {
            v37[3] = v39;
            goto LABEL_51;
          }
          if ( v39 == v30 )
          {
LABEL_51:
            v37[4] = 0;
            --v37[5];
          }
          *(_DWORD *)(v30 + 4 * v34) = 0;
          goto LABEL_53;
        }
      }
LABEL_58:
      v36(a2, v41);
      v43 = v35;
      if ( *v41 < 1 )
        *v41 = 0;
      else
        (*(void (__fastcall **)(rglIO_binary_stream *, int))(*(_DWORD *)a2 + 64))(a2, v30 + 96);
      v2 = v40;
      v28 = v42 + 1;
    }
    while ( v42 + 1 < v47 );
  }
  if ( v44 )
    operator delete[](v44);
  if ( v43 )
    operator delete[](v43);
}
