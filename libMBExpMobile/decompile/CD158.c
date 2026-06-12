/*
 * func-name: _ZN11Game_sounds4readER12rglIO_StreamRKiiRK9rglString
 * func-address: 0xcd158
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x20d7d8, 0x20ddcc, 0x20df1c, 0x20e270, 0x2131cc, 0x352714, 0x352dec
 */

int __fastcall Game_sounds::read(Game_sounds *this, rglIO_Stream *a2, const int *a3, int a4, const rglString *a5)
{
  int v8; // r4
  int v9; // r0
  int v10; // r5
  int i; // r4
  int v12; // r4
  int v13; // r5
  __int64 v14; // kr00_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r7
  int v18; // r4
  rglString *v19; // r5
  int v20; // r0
  int v21; // r11
  _DWORD *v22; // r5
  _DWORD *v23; // r7
  int v24; // r0
  _DWORD *v25; // r5
  int v26; // r4
  int v27; // r10
  int v28; // r0
  int v29; // r6
  int j; // r4
  int v31; // r0
  int v32; // r0
  char *v33; // r0
  _BYTE v35[148]; // [sp+0h] [bp-C0h] BYREF
  int v36; // [sp+94h] [bp-2Ch] BYREF

  v8 = *((_DWORD *)this + 1);
  if ( v8 )
  {
    v9 = *(_DWORD *)(v8 - 4);
    if ( v9 )
    {
      v10 = 408 * v9;
      do
      {
        rglString::~rglString((rglString *)(v8 - 408 + v10));
        v10 -= 408;
      }
      while ( v10 );
    }
    operator delete[]((void *)(v8 - 8));
    *((_DWORD *)this + 1) = 0;
  }
  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v36);
  rglString::rglString((rglString *)v35);
  if ( v36 >= 1 )
  {
    for ( i = 0; i < v36; ++i )
      rglSound_manager::read_sound((rglSound_manager *)&rgl_sound_manager, a2, a5, a3);
  }
  (*(void (__fastcall **)(rglIO_Stream *, Game_sounds *))(*(_DWORD *)a2 + 64))(a2, this);
  v12 = *(_DWORD *)this;
  v13 = 0;
  v14 = 408LL * *(unsigned int *)this;
  v15 = v14 + 8;
  if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
    v15 = -1;
  v16 = (_DWORD *)operator new[](v15);
  v17 = v16 + 2;
  *v16 = 408;
  v16[1] = v12;
  if ( v12 )
  {
    v18 = 408 * v12;
    v19 = (rglString *)(v16 + 2);
    do
    {
      rglString::rglString(v19);
      v18 -= 408;
      v19 = (rglString *)((char *)v19 + 408);
    }
    while ( v18 );
    v20 = *(_DWORD *)this;
    v13 = 0;
    *((_DWORD *)this + 1) = v17;
    if ( v20 >= 1 )
    {
      v21 = 0;
      while ( 1 )
      {
        v22 = &v17[102 * v21];
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 56))(a2, v22);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v22 + 36);
        v23 = v22 + 101;
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v22 + 101);
        v24 = v22[101];
        if ( v24 >= 33 )
          rgl_error("more than %d samples per sound.", 32);
        if ( v24 >= 1 )
        {
          v25 = v22 + 69;
          v26 = 0;
          do
          {
            v27 = *a3;
            v28 = (*(int (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v25 - 32);
            if ( v27 >= 3 )
              (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v28 + 76))(v28, v25);
            ++v25;
            ++v26;
          }
          while ( v26 < *v23 );
        }
        ++v21;
        v13 = 0;
        if ( v21 >= *(_DWORD *)this )
          break;
        v17 = (_DWORD *)*((_DWORD *)this + 1);
      }
    }
  }
  else
  {
    *((_DWORD *)this + 1) = v17;
  }
  do
  {
    v29 = 0;
    for ( j = 0; j < *(_DWORD *)this; ++j )
    {
      if ( rglString::operator==(*((_DWORD *)this + 1) + v29, off_3D0BF0[v13]) )
        goto LABEL_31;
      v29 += 408;
    }
    v31 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "WARNING: UNABLE TO MAP SOUND CODE: ");
    v32 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v31 + 16))(v31, off_3D0BF0[v13]);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v32 + 16))(v32, "\n");
    j = -1;
LABEL_31:
    v33 = (char *)this + 4 * v13++;
    *((_DWORD *)v33 + 2) = j;
  }
  while ( v13 != 130 );
  rglString::~rglString((rglString *)v35);
  return _stack_chk_guard;
}
