/*
 * func-name: _ZNK7rglBody4copyEv
 * func-address: 0x1074e8
 * export-type: decompile
 * callers: 0xdc644, 0xe0730, 0x112730, 0x1d94e4
 * callees: 0x51b44, 0x105bc8, 0x1065f0, 0x352714, 0x352b90
 */

int __fastcall rglBody::copy(rglBody *this)
{
  float v1; // r4
  int v3; // r0
  int v4; // r1
  int v5; // r4
  __int64 v6; // d16
  __int64 v7; // d17
  __int64 v8; // d18
  __int64 v9; // d19
  __int64 v10; // d20
  __int64 v11; // d21
  __int64 v12; // d23
  int v14; // r4
  int v15; // r0
  __int64 v16; // d16
  __int64 v17; // d17
  __int64 v18; // d18
  __int64 v19; // d19
  __int64 v20; // d20
  __int64 v21; // d21
  __int64 v22; // d23
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  int v27; // r2
  int v28; // r1
  int v29; // r3
  _QWORD *v30; // r3
  __int64 *v31; // r2
  __int64 v32; // d16
  __int64 v33; // d17
  _DWORD *v34; // r5
  int v35; // r6
  void (**v36)(rglComposite_body *__hidden); // r8
  signed int v37; // r7
  __int64 v38; // r0
  int v39; // r0

  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 40) + 8))(*((_DWORD *)this + 40)) )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 40) + 8))(*((_DWORD *)this + 40)) == 1 )
    {
      v3 = operator new(0x88u);
      v4 = *((_DWORD *)this + 40);
      v5 = v3;
      v6 = *(_QWORD *)(v4 + 20);
      v7 = *(_QWORD *)(v4 + 28);
      v8 = *(_QWORD *)(v4 + 4);
      v9 = *(_QWORD *)(v4 + 12);
      v10 = *(_QWORD *)(v4 + 36);
      v11 = *(_QWORD *)(v4 + 44);
      v12 = *(_QWORD *)(v4 + 60);
      *(_QWORD *)(v3 + 52) = *(_QWORD *)(v4 + 52);
      *(_QWORD *)(v3 + 60) = v12;
      *(_QWORD *)(v3 + 36) = v10;
      *(_QWORD *)(v3 + 44) = v11;
      *(_QWORD *)(v3 + 20) = v6;
      *(_QWORD *)(v3 + 28) = v7;
      *(_QWORD *)(v3 + 4) = v8;
      *(_QWORD *)(v3 + 12) = v9;
      *(_DWORD *)v3 = off_3D1938;
      qmemcpy((void *)(v3 + 68), (const void *)(v4 + 68), 0x44u);
      return v5;
    }
    else
    {
      if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 40) + 8))(*((_DWORD *)this + 40)) == 2 )
      {
        v1 = COERCE_FLOAT(operator new(0x11Cu));
        v27 = *((_DWORD *)this + 40);
        *(_DWORD *)(LODWORD(v1) + 4) = -1;
        *(_DWORD *)(LODWORD(v1) + 8) = 8;
        *(_DWORD *)(LODWORD(v1) + 12) = -1;
        *(_DWORD *)(LODWORD(v1) + 16) = 100000000;
        *(_DWORD *)(LODWORD(v1) + 20) = 100000000;
        *(_DWORD *)(LODWORD(v1) + 24) = -100000000;
        *(_DWORD *)(LODWORD(v1) + 28) = -100000000;
        v28 = 0;
        *(_DWORD *)(LODWORD(v1) + 52) = 0;
        *(_DWORD *)(LODWORD(v1) + 56) = 0;
        *(_DWORD *)(LODWORD(v1) + 60) = 0;
        *(_QWORD *)(LODWORD(v1) + 32) = 0;
        *(_QWORD *)(LODWORD(v1) + 40) = 0;
        *(_DWORD *)LODWORD(v1) = off_3D1CF8;
        *(_DWORD *)(LODWORD(v1) + 8) = *(_DWORD *)(v27 + 8);
        v29 = *(_DWORD *)(v27 + 276);
        *(_DWORD *)(LODWORD(v1) + 276) = v29;
        if ( v29 >= 1 )
        {
          v30 = (_QWORD *)(LODWORD(v1) + 132);
          v31 = (__int64 *)(v27 + 132);
          do
          {
            v32 = *v31;
            v33 = v31[1];
            v31 += 2;
            ++v28;
            *v30 = v32;
            v30[1] = v33;
            v30 += 2;
          }
          while ( v28 < *(_DWORD *)(LODWORD(v1) + 276) );
        }
        *(_DWORD *)(LODWORD(v1) + 280) = -1;
        rglQuad::refresh_edge_normals(v1);
        (*(void (__fastcall **)(float))(*(_DWORD *)LODWORD(v1) + 60))(COERCE_FLOAT(LODWORD(v1)));
      }
      else if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 40) + 8))(*((_DWORD *)this + 40)) == 3 )
      {
        v1 = COERCE_FLOAT(operator new(0x4Cu));
        v34 = (_DWORD *)*((_DWORD *)this + 40);
        *(_DWORD *)(LODWORD(v1) + 4) = -1;
        *(_DWORD *)(LODWORD(v1) + 8) = 8;
        *(_DWORD *)(LODWORD(v1) + 12) = -1;
        v35 = 0;
        *(_DWORD *)(LODWORD(v1) + 16) = 100000000;
        *(_DWORD *)(LODWORD(v1) + 20) = 100000000;
        v36 = off_3D3138;
        *(_DWORD *)(LODWORD(v1) + 24) = -100000000;
        *(_DWORD *)(LODWORD(v1) + 28) = -100000000;
        *(_DWORD *)(LODWORD(v1) + 52) = 0;
        *(_DWORD *)(LODWORD(v1) + 56) = 0;
        *(_DWORD *)(LODWORD(v1) + 60) = 0;
        *(_QWORD *)(LODWORD(v1) + 32) = 0;
        *(_QWORD *)(LODWORD(v1) + 40) = 0;
        *(_DWORD *)LODWORD(v1) = off_3D3138;
        v37 = v34[18];
        *(_DWORD *)(LODWORD(v1) + 72) = v37;
        v38 = 4LL * (unsigned int)v37;
        if ( !is_mul_ok(4u, v37) )
          HIDWORD(v38) = 1;
        if ( HIDWORD(v38) )
          LODWORD(v38) = -1;
        *(_DWORD *)(LODWORD(v1) + 68) = operator new[](v38);
        if ( v37 >= 1 )
        {
          do
          {
            v39 = *(_DWORD *)(v34[17] + 4 * v35);
            *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 68) + 4 * v35++) = (*(int (__fastcall **)(int))(*(_DWORD *)v39 + 24))(v39);
          }
          while ( v35 < *(_DWORD *)(LODWORD(v1) + 72) );
          v36 = *(void (***)(rglComposite_body *__hidden))LODWORD(v1);
        }
        *(_DWORD *)(LODWORD(v1) + 4) = v34[1];
        *(_DWORD *)(LODWORD(v1) + 8) = v34[2];
        ((void (__fastcall *)(float))v36[15])(COERCE_FLOAT(LODWORD(v1)));
      }
      else if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 40) + 8))(*((_DWORD *)this + 40)) == 4 )
      {
        v1 = COERCE_FLOAT(rglManifold_body::create_composite_body(*((rglManifold_body **)this + 40)));
      }
      return LODWORD(v1);
    }
  }
  else
  {
    v14 = operator new(0x68u);
    v15 = *((_DWORD *)this + 40);
    v16 = *(_QWORD *)(v15 + 20);
    v17 = *(_QWORD *)(v15 + 28);
    v18 = *(_QWORD *)(v15 + 4);
    v19 = *(_QWORD *)(v15 + 12);
    v20 = *(_QWORD *)(v15 + 36);
    v21 = *(_QWORD *)(v15 + 44);
    v22 = *(_QWORD *)(v15 + 60);
    *(_QWORD *)(v14 + 52) = *(_QWORD *)(v15 + 52);
    *(_QWORD *)(v14 + 60) = v22;
    *(_QWORD *)(v14 + 36) = v20;
    *(_QWORD *)(v14 + 44) = v21;
    *(_QWORD *)(v14 + 20) = v16;
    *(_QWORD *)(v14 + 28) = v17;
    *(_QWORD *)(v14 + 4) = v18;
    *(_QWORD *)(v14 + 12) = v19;
    *(_DWORD *)v14 = off_3D18D8;
    v23 = *(_QWORD *)(v15 + 84);
    v24 = *(_QWORD *)(v15 + 92);
    v25 = *(_QWORD *)(v15 + 68);
    v26 = *(_QWORD *)(v15 + 76);
    *(_DWORD *)(v14 + 100) = *(_DWORD *)(v15 + 100);
    *(_QWORD *)(v14 + 84) = v23;
    *(_QWORD *)(v14 + 92) = v24;
    *(_QWORD *)(v14 + 68) = v25;
    *(_QWORD *)(v14 + 76) = v26;
    return v14;
  }
}
