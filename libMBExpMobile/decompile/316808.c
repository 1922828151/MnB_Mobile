/*
 * func-name: _ZN7Faction4readER12rglIO_Streami
 * func-address: 0x316808
 * export-type: decompile
 * callers: 0x30ace8
 * callees: 0x512bc, 0xb39bc, 0x20ddcc, 0x20de90, 0x20df1c, 0x20fe30, 0x31741c
 */

int __fastcall Faction::read(Faction *this, rglIO_Stream *a2, int a3)
{
  char *v6; // r7
  int v7; // r7
  rglString *v8; // r0
  int v9; // r1
  _BYTE v11[148]; // [sp+0h] [bp-B8h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 148);
  (*(void (__fastcall **)(rglIO_Stream *, Faction *))(*(_DWORD *)a2 + 56))(a2, this);
  rglString::replace_underscores_with_spaces((int)this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 292);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 296);
  *((_DWORD *)this + 74) |= 0xFF000000;
  *((float *)this + 209) = (float)(100 - (unsigned __int8)BYTE1(*((_DWORD *)this + 73))) / 100.0;
  if ( a3 >= 1 )
  {
    v6 = (char *)this + 300;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, v6);
      v6 += 4;
      --a3;
    }
    while ( a3 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 812);
  if ( *((_DWORD *)this + 203) )
  {
    rglString::rglString((rglString *)v11);
    std::vector<rglString>::reserve((char *)this + 820, *((_DWORD *)this + 203));
    if ( *((int *)this + 203) >= 1 )
    {
      v7 = 0;
      do
      {
        (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 56))(a2, v11);
        v8 = (rglString *)*((_DWORD *)this + 206);
        if ( v8 == *((rglString **)this + 207) )
        {
          std::vector<rglString>::_M_emplace_back_aux<rglString const&>((int)this + 820, (rglString *)v11);
        }
        else
        {
          v9 = 0;
          if ( v8 )
          {
            rglString::rglString(v8, (const rglString *)v11);
            v9 = *((_DWORD *)this + 206);
          }
          *((_DWORD *)this + 206) = v9 + 144;
        }
        ++v7;
      }
      while ( v7 < *((_DWORD *)this + 203) );
    }
    rglString::~rglString((rglString *)v11);
  }
  return _stack_chk_guard;
}
