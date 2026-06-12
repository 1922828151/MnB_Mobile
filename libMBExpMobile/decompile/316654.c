/*
 * func-name: _ZN5Quest10load_stateER12rglIO_Stream
 * func-address: 0x316654
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x1be0e8
 */

int __fastcall Quest::load_state(Quest *this, rglIO_Stream *a2)
{
  char *v4; // r5
  int i; // r7
  int v6; // r1
  int result; // r0
  unsigned int v8; // r2
  int v9; // r5
  signed int v10; // r7
  unsigned int v11; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 868);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3260);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3256);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, (char *)this + 3264);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 576);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + 288);
  v4 = (char *)this + 872;
  for ( i = 0; i != 2304; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + i + 936);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v4);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3240);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 3244);
    v4 += 4;
  }
  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v11);
  v6 = *((_DWORD *)this + 819);
  result = v11;
  v8 = (*((_DWORD *)this + 820) - v6) >> 3;
  if ( v8 >= v11 )
  {
    if ( v8 > v11 )
      *((_DWORD *)this + 820) = v6 + 8 * v11;
  }
  else
  {
    std::vector<long long>::_M_default_append((int)this + 3276, v11 - v8);
    result = v11;
  }
  if ( result >= 1 )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *((_DWORD *)this + 819) + v9);
      v9 += 8;
      ++v10;
      result = v11;
    }
    while ( v10 < (int)v11 );
  }
  return result;
}
