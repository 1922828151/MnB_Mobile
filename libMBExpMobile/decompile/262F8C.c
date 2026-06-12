/*
 * func-name: _ZN7Faction10save_stateER12rglIO_Streami
 * func-address: 0x262f8c
 * export-type: decompile
 * callers: 0x260a80
 * callees: none
 */

int __fastcall Faction::save_state(Faction *this, rglIO_Stream *a2, int a3)
{
  void (__fastcall *v6)(rglIO_Stream *, int *); // r2
  int v7; // r0
  int v8; // r7
  unsigned int v9; // r5
  char *v10; // r7
  char *v11; // r5
  int i; // r7
  int result; // r0
  int v14; // [sp+4h] [bp-24h] BYREF

  v6 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 28);
  v14 = (*((_DWORD *)this + 211) - *((_DWORD *)this + 210)) >> 3;
  v6(a2, &v14);
  v7 = *((_DWORD *)this + 210);
  if ( *((_DWORD *)this + 211) != v7 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 32))(a2, v7 + v8);
      v7 = *((_DWORD *)this + 210);
      v8 += 8;
      ++v9;
    }
    while ( v9 < (*((_DWORD *)this + 211) - v7) >> 3 );
  }
  if ( a3 >= 1 )
  {
    v10 = (char *)this + 300;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, v10);
      v10 += 4;
      --a3;
    }
    while ( a3 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, Faction *))(*(_DWORD *)a2 + 12))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 28))(a2, (char *)this + 296);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 816);
  v11 = (char *)this + 852;
  for ( i = 0; i != 2304; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + i + 916);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, v11);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 3220);
    result = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 3224);
    v11 += 4;
  }
  return result;
}
