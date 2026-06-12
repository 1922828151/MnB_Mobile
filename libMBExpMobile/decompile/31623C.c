/*
 * func-name: _ZN14Party_template10load_stateER12rglIO_Stream
 * func-address: 0x31623c
 * export-type: decompile
 * callers: 0x3144d0
 * callees: 0x1be0e8
 */

int __fastcall Party_template::load_state(Party_template *this, rglIO_Stream *a2)
{
  int v4; // r1
  _DWORD *v5; // r5
  int result; // r0
  unsigned int v7; // r2
  int v8; // r6
  signed int v9; // r7
  unsigned int v10; // [sp+4h] [bp-1Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 308);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 312);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 316);
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v10);
  v5 = (_DWORD *)((char *)this + 416);
  v4 = *((_DWORD *)this + 104);
  result = v10;
  v7 = (*((_DWORD *)this + 105) - v4) >> 3;
  if ( v7 >= v10 )
  {
    if ( v7 > v10 )
      *((_DWORD *)this + 105) = v4 + 8 * v10;
  }
  else
  {
    std::vector<long long>::_M_default_append((int)this + 416, v10 - v7);
    result = v10;
  }
  if ( result >= 1 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *v5 + v8);
      v8 += 8;
      ++v9;
      result = v10;
    }
    while ( v9 < (int)v10 );
  }
  return result;
}
