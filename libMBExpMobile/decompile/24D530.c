/*
 * func-name: _ZN14Script_manager4readER12rglIO_Stream
 * func-address: 0x24d530
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x517fc, 0xca808, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e270, 0x352714, 0x352dec
 */

int __fastcall Script_manager::read(Script_manager *this, rglIO_Stream *a2)
{
  int *v4; // r11
  int v5; // r4
  int v6; // r0
  int v7; // r8
  int v8; // r1
  int v9; // r9
  int v10; // r7
  int v11; // r5
  int v12; // r6
  void *v13; // r0
  unsigned int v14; // r6
  __int64 v15; // kr00_8
  unsigned int v16; // r0
  _DWORD *v17; // r7
  _DWORD *v18; // r9
  int v19; // r6
  unsigned int v20; // r5
  _DWORD *v21; // r8
  int v22; // r0
  int v23; // r6
  int v24; // r8
  int i; // r1
  int v26; // r1
  int *v27; // r7
  rglString *v28; // r6
  int v29; // r9
  char *v30; // r0
  int v31; // r5
  int v32; // r7
  int v33; // r0
  int v34; // r0
  char *v35; // r0
  char v38[4]; // [sp+Ch] [bp-3DCh] BYREF
  _BYTE v39[144]; // [sp+10h] [bp-3D8h] BYREF
  _BYTE v40[144]; // [sp+A0h] [bp-348h] BYREF
  int v41[36]; // [sp+130h] [bp-2B8h] BYREF
  char s[512]; // [sp+1C0h] [bp-228h] BYREF

  rglString::rglString((rglString *)v40);
  rglString::rglString((rglString *)v39);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v40);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v39);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v38);
  v4 = (int *)((char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  v5 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v6 = *(_DWORD *)(v5 - 4);
    if ( v6 )
    {
      v7 = 0;
      v8 = v5 + 308 * v6;
      v9 = 308 * v6;
      v10 = v8 - 156;
      v11 = v8 - 144;
      v12 = v8 - 304;
      do
      {
        v13 = *(void **)(v10 + v7);
        if ( v13 )
          operator delete[](v13);
        rglString::~rglString((rglString *)(v11 + v7));
        rglString::~rglString((rglString *)(v12 + v7));
        v7 -= 308;
      }
      while ( v9 + v7 );
    }
    operator delete[]((void *)(v5 - 8));
    *(_DWORD *)this = 0;
  }
  *((_DWORD *)this + 2) = 0;
  v14 = *((_DWORD *)this + 1);
  v15 = 308LL * v14;
  v16 = v15 + 8;
  if ( HIDWORD(v15) != 0 || (int)v15 + 8 < (unsigned int)v15 )
    v16 = -1;
  v17 = (_DWORD *)operator new[](v16);
  v18 = v17 + 2;
  *v17 = 308;
  v17[1] = v14;
  if ( v14 )
  {
    v19 = 308 * v14;
    v20 = 0;
    do
    {
      v21 = &v17[v20 / 4];
      rglString::rglString((rglString *)&v17[v20 / 4 + 3]);
      rglString::rglString((rglString *)&v17[v20 / 4 + 43]);
      v20 += 308;
      v21[40] = 0;
      v21[41] = 0;
      *((_BYTE *)v21 + 168) = 0;
    }
    while ( v19 != v20 );
    v22 = *((_DWORD *)this + 1);
    v23 = 0;
    *(_DWORD *)this = v18;
    if ( v22 >= 1 )
    {
      v24 = 0;
      for ( i = 148; ; i = v26 + 308 )
      {
        v27 = (_DWORD *)((char *)v18 + i);
        v28 = (rglString *)((char *)v18 + i - 144);
        v29 = i;
        (*(void (__fastcall **)(rglIO_Stream *, rglString *))(*(_DWORD *)a2 + 56))(a2, v28);
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 84))(a2, v27);
        Statement_block::read((Statement_block *)(v27 + 1), a2);
        v30 = rglString::char_p(v28);
        snprintf(s, 0x200u, "script: %s", v30);
        rglString::rglString((rglString *)v41, s);
        rglString::operator=(v27 + 4, v41);
        rglString::~rglString((rglString *)v41);
        ++v24;
        v23 = 0;
        if ( *(float *)v27 >= 0.0 )
          ++*((_DWORD *)this + 2);
        if ( v24 >= *v4 )
          break;
        v26 = v29;
        v18 = *(_DWORD **)this;
      }
    }
  }
  else
  {
    v23 = 0;
    *(_DWORD *)this = v18;
  }
  do
  {
    v31 = 0;
    v32 = 4;
    while ( v31 < *v4 )
    {
      if ( rglString::operator==(*(_DWORD *)this + v32, (const char *)*(&off_3D0E0C + v23)) )
        goto LABEL_25;
      v32 += 308;
      ++v31;
    }
    v33 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
            &rgl_log,
            "WARNING: UNABLE TO MAP GAME SCRIPT CODE: ");
    v34 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v33 + 16))(v33, *(&off_3D0E0C + v23));
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v34 + 16))(v34, "\n");
    v31 = -1;
LABEL_25:
    v35 = (char *)this + 4 * v23++;
    *((_DWORD *)v35 + 3) = v31;
  }
  while ( v23 != 53 );
  rglString::~rglString((rglString *)v39);
  rglString::~rglString((rglString *)v40);
  return _stack_chk_guard;
}
