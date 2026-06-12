/*
 * func-name: _ZNK5Quest10save_stateER12rglIO_Stream
 * func-address: 0x263110
 * export-type: decompile
 * callers: 0x260a80
 * callees: none
 */

int __fastcall Quest::save_state(Quest *this, rglIO_Stream *a2)
{
  char *v4; // r6
  int i; // r7
  void (__fastcall *v6)(rglIO_Stream *, int *); // r2
  int result; // r0
  int v8; // r6
  unsigned int v9; // r7
  int v10; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 868);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3260);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3256);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 3264);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 576);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 288);
  v4 = (char *)this + 872;
  for ( i = 0; i != 2304; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + i + 936);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, v4);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3240);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 3244);
    v4 += 4;
  }
  v6 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v10 = (*((_DWORD *)this + 820) - *((_DWORD *)this + 819)) >> 3;
  v6(a2, &v10);
  result = *((_DWORD *)this + 819);
  if ( *((_DWORD *)this + 820) != result )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, result + v8);
      result = *((_DWORD *)this + 819);
      v8 += 8;
      ++v9;
    }
    while ( v9 < (*((_DWORD *)this + 820) - result) >> 3 );
  }
  return result;
}
