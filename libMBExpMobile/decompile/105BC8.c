/*
 * func-name: _ZNK16rglManifold_body21create_composite_bodyEv
 * func-address: 0x105bc8
 * export-type: decompile
 * callers: 0x101d0c, 0x1074e8, 0x1d6514
 * callees: 0x352714, 0x352b90
 */

int __fastcall rglManifold_body::create_composite_body(rglManifold_body *this)
{
  int v2; // r5
  void (**v3)(rglComposite_body *__hidden); // r7
  int v4; // r9
  __int64 v5; // r0
  int v6; // r6
  int v7; // r11
  int v8; // r9
  int v9; // r0
  int v10; // r1
  int v11; // r3
  int v12; // r0
  int v13; // r2
  int v14; // r3
  __int64 *v15; // r3
  __int64 v16; // d16
  __int64 v17; // d17
  _QWORD *v18; // r3
  void (*v19)(rglComposite_body *__hidden); // r2
  _DWORD v21[30]; // [sp+8h] [bp-78h] BYREF

  v2 = operator new(0x4Cu);
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 8) = 8;
  *(_DWORD *)(v2 + 12) = -1;
  *(_DWORD *)(v2 + 16) = 100000000;
  *(_DWORD *)(v2 + 20) = 100000000;
  v3 = off_3D3138;
  *(_DWORD *)(v2 + 24) = -100000000;
  *(_DWORD *)(v2 + 28) = -100000000;
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D3138;
  v4 = *((_DWORD *)this + 24) - *((_DWORD *)this + 23);
  v5 = 4LL * (unsigned int)(v4 >> 5);
  *(_DWORD *)(v2 + 72) = v4 >> 5;
  if ( !is_mul_ok(4u, v4 >> 5) )
    HIDWORD(v5) = 1;
  if ( HIDWORD(v5) )
    LODWORD(v5) = -1;
  v6 = operator new[](v5);
  *(_DWORD *)(v2 + 68) = v6;
  if ( v4 >= 1 )
  {
    v7 = 3;
    v8 = 0;
    while ( 1 )
    {
      v9 = operator new(0x11Cu);
      *(_DWORD *)(v9 + 4) = -1;
      *(_DWORD *)(v9 + 8) = 8;
      *(_DWORD *)(v9 + 12) = -1;
      *(_DWORD *)(v9 + 16) = 100000000;
      v10 = 0;
      *(_DWORD *)(v9 + 20) = 100000000;
      *(_DWORD *)(v9 + 24) = -100000000;
      *(_DWORD *)(v9 + 28) = -100000000;
      *(_DWORD *)(v9 + 52) = 0;
      *(_DWORD *)(v9 + 56) = 0;
      *(_DWORD *)(v9 + 60) = 0;
      *(_QWORD *)(v9 + 32) = 0;
      *(_QWORD *)(v9 + 40) = 0;
      *(_DWORD *)v9 = off_3D1CF8;
      *(_DWORD *)(v9 + 276) = 0;
      *(_DWORD *)(v9 + 280) = -1;
      *(_DWORD *)(v6 + 4 * v8) = v9;
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v8) + 4) = *(_DWORD *)(*((_DWORD *)this + 23) + 32 * v8 + 28);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v8) + 8) = *(_DWORD *)(*((_DWORD *)this + 23) + 32 * v8 + 4);
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v8) + 32) = v2;
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v8) + 276) = *(_DWORD *)(*((_DWORD *)this + 23) + 32 * v8 + 8);
      v11 = *((_DWORD *)this + 23);
      v12 = 132;
      v13 = v7;
      if ( *(int *)(v11 + 32 * v8 + 8) >= 1 )
      {
        do
        {
          ++v10;
          v14 = *(_DWORD *)(v11 + 4 * v13++);
          v15 = (__int64 *)(*((_DWORD *)this + 17) + 16 * v14);
          v16 = *v15;
          v17 = v15[1];
          v18 = (_QWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 68) + 4 * v8) + v12);
          v12 += 16;
          *v18 = v16;
          v18[1] = v17;
          v11 = *((_DWORD *)this + 23);
        }
        while ( v10 < *(_DWORD *)(v11 + 32 * v8 + 8) );
      }
      if ( ++v8 >= *(_DWORD *)(v2 + 72) )
        break;
      v6 = *(_DWORD *)(v2 + 68);
      v7 += 8;
    }
    v3 = *(void (***)(rglComposite_body *__hidden))v2;
  }
  v19 = v3[9];
  v21[0] = 1065353216;
  v21[1] = 0;
  v21[2] = 0;
  v21[4] = 0;
  v21[5] = 1065353216;
  v21[6] = 0;
  v21[8] = 0;
  v21[9] = 0;
  v21[10] = 1065353216;
  memset(&v21[12], 0, 12);
  ((void (__fastcall *)(int, _DWORD *))v19)(v2, v21);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v2 + 40))(v2, (char *)this + 12);
  *(_DWORD *)(v2 + 8) = *((_DWORD *)this + 2);
  return v2;
}
