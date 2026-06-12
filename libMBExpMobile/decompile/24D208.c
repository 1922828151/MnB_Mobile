/*
 * func-name: _ZN20Presentation_manager4readER12rglIO_Stream
 * func-address: 0x24d208
 * export-type: decompile
 * callers: 0x24a1c4
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20e270, 0x266c8c, 0x352714, 0x352dec
 */

int __fastcall Presentation_manager::read(Presentation_manager *this, rglIO_Stream *a2)
{
  int *v4; // r10
  rglString *v5; // r6
  int v6; // r0
  rglString *v7; // r7
  int v8; // r4
  int v9; // r0
  int v10; // r11
  void **v11; // r8
  int v12; // r7
  int v13; // r6
  __int64 v14; // kr00_8
  unsigned int v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r4
  _DWORD *v18; // r5
  _DWORD *v19; // r7
  int v20; // r0
  int v21; // r7
  int v22; // r5
  int v23; // r7
  int i; // r4
  int v25; // r0
  int v26; // r0
  char *v27; // r0
  char v30[4]; // [sp+Ch] [bp-94h] BYREF
  _BYTE v31[132]; // [sp+10h] [bp-90h] BYREF
  _BYTE v32[148]; // [sp+A0h] [bp+0h] BYREF

  rglString::rglString((rglString *)v32);
  rglString::rglString((rglString *)v31);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v32);
  (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v31);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v30);
  v4 = (int *)((char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 4);
  v5 = *(rglString **)this;
  if ( *(_DWORD *)this )
  {
    v6 = *((_DWORD *)v5 - 1);
    if ( v6 )
    {
      v7 = (rglString *)((char *)v5 + 164 * v6);
      do
      {
        v8 = *((_DWORD *)v7 - 3);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 - 4);
          if ( v9 )
          {
            v10 = -176 * v9;
            v11 = (void **)(v8 + 176 * v9 - 172);
            do
            {
              if ( *v11 )
                operator delete[](*v11);
              rglString::~rglString((rglString *)(v11 + 3));
              v10 += 176;
              v11 -= 44;
            }
            while ( v10 );
          }
          operator delete[]((void *)(v8 - 8));
          *((_DWORD *)v7 - 3) = 0;
        }
        v7 = (rglString *)((char *)v7 - 164);
        rglString::~rglString(v7);
      }
      while ( v7 != v5 );
    }
    operator delete[]((char *)v5 - 8);
    *(_DWORD *)this = 0;
  }
  v12 = *v4;
  v13 = 0;
  v14 = 164LL * (unsigned int)*v4;
  v15 = v14 + 8;
  if ( HIDWORD(v14) != 0 || (int)v14 + 8 < (unsigned int)v14 )
    v15 = -1;
  v16 = (_DWORD *)operator new[](v15);
  v17 = v16 + 2;
  *v16 = 164;
  v16[1] = v12;
  if ( v12 )
  {
    v18 = &v17[41 * v12];
    v19 = v16 + 2;
    do
    {
      rglString::rglString((rglString *)v19);
      *(_QWORD *)(v19 + 37) = 0;
      v19[39] = 0;
      v19 += 41;
    }
    while ( v19 != v18 );
    v13 = 0;
    v20 = *((_DWORD *)this + 1);
    *(_DWORD *)this = v17;
    if ( v20 >= 1 )
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        Presentation::read((Presentation *)&v17[v21], a2);
        if ( ++v22 >= *v4 )
          break;
        v21 += 41;
        v17 = *(_DWORD **)this;
      }
    }
  }
  else
  {
    *(_DWORD *)this = v17;
  }
  do
  {
    v23 = 0;
    for ( i = 0; i < *v4; ++i )
    {
      if ( rglString::operator==(*(_DWORD *)this + v23, off_3D0EE0[v13]) )
        goto LABEL_28;
      v23 += 164;
    }
    v25 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
            &rgl_log,
            "WARNING: UNABLE TO MAP GAME PRESENTATION CODE: ");
    v26 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v25 + 16))(v25, off_3D0EE0[v13]);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v26 + 16))(v26, "\n");
    i = -1;
LABEL_28:
    v27 = (char *)this + 4 * v13++;
    *((_DWORD *)v27 + 2) = i;
  }
  while ( v13 != 7 );
  rglString::~rglString((rglString *)v31);
  rglString::~rglString((rglString *)v32);
  return _stack_chk_guard;
}
