/*
 * func-name: _ZN19rglResource_manager5resetEv
 * func-address: 0x1f3fe0
 * export-type: decompile
 * callers: 0x5347c, 0x1f3f18, 0x1fc9d8, 0x2505ac
 * callees: 0x51be0, 0xab188, 0x20df1c, 0x352dec, 0x352e0c
 */

int __fastcall rglResource_manager::reset(rglResource_manager *this)
{
  int v2; // r0
  int v3; // r0
  rglMeta_mesh **i; // r9
  rglMeta_mesh *v5; // r10
  int v6; // r4
  unsigned int v7; // r7
  _DWORD *v8; // r6
  int v9; // r1
  int *v10; // r6
  int v11; // t1
  int v12; // r0
  _DWORD *v13; // r5
  _BYTE *v14; // r0
  int *j; // r0
  int v16; // t1
  _DWORD *v17; // r5
  _DWORD **v18; // r9
  int v19; // r10
  int v20; // r0
  int v21; // r1
  _DWORD *v22; // r0
  int v23; // r6
  _DWORD *v24; // r7
  _DWORD *v25; // r4
  rglString *v26; // r4
  rglString *v27; // r6
  rglString *v28; // r5
  int result; // r0

  v2 = *((_DWORD *)this + 316);
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    *((_DWORD *)this + 316) = 0;
  }
  v3 = *((_DWORD *)this + 317);
  if ( v3 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 4))(v3);
    *((_DWORD *)this + 317) = 0;
  }
  for ( i = (rglMeta_mesh **)*((_DWORD *)this + 6); (unsigned int)i < *((_DWORD *)this + 7); ++i )
  {
    v5 = *i;
    v6 = 0;
    if ( *((int *)*i + 28) >= 1 )
    {
      do
      {
        v7 = 0;
        v8 = (_DWORD *)((char *)v5 + 12 * v6);
        v11 = v8[13];
        v10 = v8 + 13;
        v9 = v11;
        v13 = v10 + 1;
        v12 = v10[1];
        if ( v12 != v11 )
        {
          do
          {
            v14 = *(_BYTE **)(v9 + 4 * v7);
            if ( v14 && !v14[780] )
            {
              (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v14 + 4))(v14);
              v9 = *v10;
            }
            *(_DWORD *)(v9 + 4 * v7++) = 0;
            v9 = *v10;
            v12 = *v10;
          }
          while ( v7 < (*v13 - *v10) >> 2 );
        }
        *v13 = v12;
        ++v6;
      }
      while ( v6 < *((_DWORD *)v5 + 28) );
      v5 = *i;
    }
    if ( v5 )
    {
      rglMeta_mesh::~rglMeta_mesh(v5);
      operator delete(v5);
    }
  }
  for ( j = (int *)*((_DWORD *)this + 9); (unsigned int)j < *((_DWORD *)this + 10); *(_DWORD *)(v16 + 308) = 0 )
    v16 = *j++;
  v18 = (_DWORD **)((char *)this + 1196);
  v17 = (_DWORD *)*((_DWORD *)this + 299);
  if ( v17 != (_DWORD *)((char *)this + 1196) )
  {
    do
    {
      v19 = v17[2];
      if ( v19 )
      {
        v20 = *(_DWORD *)(v19 - 4);
        if ( v20 )
        {
          v21 = -5 * v20;
          v22 = (_DWORD *)(v19 + 160 * v20 - 160);
          v23 = 32 * v21;
          do
          {
            v24 = v22;
            *v22 = off_3D1898;
            rglString::~rglString((rglString *)(v22 + 1));
            v23 += 160;
            v22 = v24 - 40;
          }
          while ( v23 );
        }
        operator delete[]((void *)(v19 - 8));
      }
      v17 = (_DWORD *)*v17;
    }
    while ( v17 != v18 );
    v17 = *v18;
  }
  *((_DWORD *)this + 7) = *((_DWORD *)this + 6);
  *((_DWORD *)this + 10) = *((_DWORD *)this + 9);
  *((_DWORD *)this + 13) = *((_DWORD *)this + 12);
  *((_BYTE *)this + 1084) = 1;
  memset((char *)this + 60, 0, 0x400u);
  *((_DWORD *)this + 273) = *((_DWORD *)this + 272);
  *((_DWORD *)this + 276) = *((_DWORD *)this + 275);
  *((_DWORD *)this + 279) = *((_DWORD *)this + 278);
  *((_DWORD *)this + 282) = *((_DWORD *)this + 281);
  *((_DWORD *)this + 285) = *((_DWORD *)this + 284);
  *((_DWORD *)this + 288) = *((_DWORD *)this + 287);
  *((_DWORD *)this + 291) = *((_DWORD *)this + 290);
  *((_DWORD *)this + 294) = *((_DWORD *)this + 293);
  *((_DWORD *)this + 297) = *((_DWORD *)this + 296);
  if ( v17 != v18 )
  {
    do
    {
      v25 = (_DWORD *)*v17;
      operator delete(v17);
      v17 = v25;
    }
    while ( v25 != v18 );
  }
  *((_DWORD *)this + 299) = v18;
  *((_DWORD *)this + 300) = v18;
  *((_DWORD *)this + 302) = *((_DWORD *)this + 301);
  v26 = (rglString *)*((_DWORD *)this + 3);
  v27 = (rglString *)*((_DWORD *)this + 4);
  if ( v27 != v26 )
  {
    v28 = (rglString *)*((_DWORD *)this + 3);
    do
    {
      rglString::~rglString(v28);
      v28 = (rglString *)((char *)v28 + 144);
    }
    while ( v27 != v28 );
  }
  *((_DWORD *)this + 4) = v26;
  *((_QWORD *)this + 158) = 0;
  *((_QWORD *)this + 159) = 0;
  *((_QWORD *)this + 156) = 0;
  *((_QWORD *)this + 157) = 0;
  *((_QWORD *)this + 154) = 0;
  *((_QWORD *)this + 155) = 0;
  *((_QWORD *)this + 152) = 0;
  *((_QWORD *)this + 153) = 0;
  result = 0;
  *((_DWORD *)this + 320) = 0;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 1;
  return result;
}
