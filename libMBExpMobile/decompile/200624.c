/*
 * func-name: _ZN11rglMaterial5writeER12rglIO_Stream
 * func-address: 0x200624
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e020, 0x20ea94
 */

int __fastcall rglMaterial::write(rglMaterial *this, rglIO_Stream *a2)
{
  int i; // r4
  char *v5; // r5
  char *v6; // r5
  int v7; // t1
  int v8; // r0
  int v9; // r7
  char *v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  _BYTE v15[148]; // [sp+0h] [bp-B8h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 4);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 164);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 168);
  for ( i = 0; i != 5; ++i )
  {
    v5 = (char *)this + 4 * i;
    v7 = *((_DWORD *)v5 + 84);
    v6 = v5 + 336;
    if ( v7 )
    {
      rglString::rglString((rglString *)v15, "");
      v8 = *(_DWORD *)v6;
      v9 = 0;
      if ( *(int *)(*(_DWORD *)v6 + 16) >= 1 )
      {
        do
        {
          if ( *(_BYTE *)rglString::operator[](v8 + 4) == 46 )
            break;
          v10 = (char *)rglString::operator[](*(_DWORD *)v6 + 4);
          rglString::append((rglString *)v15, *v10);
          v8 = *(_DWORD *)v6;
          ++v9;
        }
        while ( v9 < *(_DWORD *)(*(_DWORD *)v6 + 16) );
      }
      (*(void (__fastcall **)(rglIO_Stream *, _BYTE *))(*(_DWORD *)a2 + 12))(a2, v15);
      rglString::~rglString((rglString *)v15);
    }
    else
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "none");
    }
  }
  v11 = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 328);
  v12 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v11 + 44))(v11, (char *)this + 312);
  v13 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v12 + 44))(v12, (char *)this + 316);
  (*(void (__fastcall **)(int, char *))(*(_DWORD *)v13 + 44))(v13, (char *)this + 320);
  return _stack_chk_guard;
}
