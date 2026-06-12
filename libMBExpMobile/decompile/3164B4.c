/*
 * func-name: _ZN7Faction10load_stateER12rglIO_Streami
 * func-address: 0x3164b4
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x1be0e8
 */

int __fastcall Faction::load_state(Faction *this, rglIO_Stream *a2, int a3)
{
  int v6; // r1
  int v7; // r0
  unsigned int v8; // r2
  int v9; // r5
  signed int v10; // r7
  char *v11; // r7
  char *v12; // r5
  int i; // r7
  int result; // r0
  unsigned int v15; // [sp+4h] [bp-24h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v15);
  v6 = *((_DWORD *)this + 210);
  v7 = v15;
  v8 = (*((_DWORD *)this + 211) - v6) >> 3;
  if ( v8 >= v15 )
  {
    if ( v8 > v15 )
      *((_DWORD *)this + 211) = v6 + 8 * v15;
  }
  else
  {
    std::vector<long long>::_M_default_append((int)this + 840, v15 - v8);
    v7 = v15;
  }
  if ( v7 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *((_DWORD *)this + 210) + v9);
      v9 += 8;
      ++v10;
    }
    while ( v10 < (int)v15 );
  }
  if ( a3 >= 1 )
  {
    v11 = (char *)this + 300;
    do
    {
      (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 84))(a2, v11);
      v11 += 4;
      --a3;
    }
    while ( a3 );
  }
  (*(void (__fastcall **)(rglIO_Stream *, Faction *))(*(_DWORD *)a2 + 56))(a2, this);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 76))(a2, (char *)this + 296);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 816);
  v12 = (char *)this + 852;
  for ( i = 0; i != 2304; i += 144 )
  {
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 56))(a2, (char *)this + i + 916);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, v12);
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 64))(a2, (char *)this + 3220);
    result = (*(int (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 80))(a2, (char *)this + 3224);
    v12 += 4;
  }
  return result;
}
