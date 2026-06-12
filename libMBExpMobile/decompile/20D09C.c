/*
 * func-name: _ZN16rglSound_manager10read_trackER12rglIO_StreamRK9rglString
 * func-address: 0x20d09c
 * export-type: decompile
 * callers: 0x318278
 * callees: 0x50dac, 0x51be0, 0x20d1cc, 0x20ddcc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglSound_manager::read_track(rglSound_manager *this, rglIO_Stream *a2, const rglString *a3)
{
  int v5; // r10
  int v6; // r4
  char *v7; // r0
  char *v8; // r7
  char *v9; // r4
  _BYTE *v10; // r11
  signed int v11; // r7
  __int64 v12; // r0
  unsigned int v13; // r5
  char *v14; // r8

  v5 = operator new(0xA4u);
  v6 = 0;
  memset((void *)v5, 0, 0xA4u);
  rglString::rglString((rglString *)(v5 + 16));
  v7 = (char *)*((_DWORD *)this + 2);
  if ( v7 == *((char **)this + 3) )
  {
    v10 = (_BYTE *)*((_DWORD *)this + 1);
    v9 = 0;
    v11 = v7 - v10;
    v12 = 0x100000001LL;
    if ( v11 >> 2 )
      HIDWORD(v12) = v11 >> 2;
    v13 = HIDWORD(v12) + (v11 >> 2);
    if ( !(v13 >> 30) )
      LODWORD(v12) = v13 >> 30;
    HIDWORD(v12) = v13 < v11 >> 2;
    if ( v12 )
      v13 = 0x3FFFFFFF;
    if ( v13 )
    {
      if ( v13 >= 0x40000000 )
        sub_3890B0();
      v9 = (char *)operator new(4 * v13);
    }
    v14 = &v9[4 * (v11 >> 2)];
    if ( v14 )
      *(_DWORD *)v14 = v5;
    if ( v11 >> 2 )
      memmove(v9, v10, v11);
    v8 = v14 + 4;
    if ( v10 )
      operator delete(v10);
    *((_DWORD *)this + 1) = v9;
    *((_DWORD *)this + 2) = v8;
    *((_DWORD *)this + 3) = &v9[4 * v13];
  }
  else
  {
    if ( v7 )
    {
      *(_DWORD *)v7 = v5;
      v6 = *((_DWORD *)this + 2);
    }
    v8 = (char *)(v6 + 4);
    *((_DWORD *)this + 2) = v6 + 4;
    v9 = (char *)*((_DWORD *)this + 1);
  }
  return rglMusic_track::read(*(rglMusic_track **)&v9[((v8 - v9) & 0xFFFFFFFC) - 4], a2, a3);
}
