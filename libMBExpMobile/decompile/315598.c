/*
 * func-name: _ZN4Game20load_state_of_troopsER12rglIO_Stream
 * func-address: 0x315598
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x512bc, 0x1afac4, 0x20df1c, 0x2131cc, 0x3159d4, 0x315fec, 0x352e0c
 */

int __fastcall Game::load_state_of_troops(Game *this, rglIO_Stream *a2)
{
  int v4; // r8
  int v5; // r9
  signed __int32 i; // r10
  _DWORD *v7; // r7
  _BYTE v9[4]; // [sp+20h] [bp-FF8h] BYREF
  int v10; // [sp+24h] [bp-FF4h] BYREF
  int v11; // [sp+B4h] [bp-F64h] BYREF
  int v12; // [sp+144h] [bp-ED4h] BYREF
  int v13; // [sp+1D4h] [bp-E44h] BYREF
  int v14; // [sp+640h] [bp-9D8h] BYREF
  void *v15; // [sp+FD8h] [bp-40h]
  int v16; // [sp+FE8h] [bp-30h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v16);
  if ( v16 > *(signed __int32 *)((char *)&stru_140D8.st_name + (_DWORD)this) )
    rgl_error("Load error: Invalid number of troops: %d", v16);
  v4 = 42;
  if ( v16 < 1 )
  {
    v7 = &skills[110];
  }
  else
  {
    v5 = 0;
    for ( i = 0; i < v16; ++i )
    {
      if ( i >= *(signed __int32 *)((char *)&stru_140D8.st_name + (_DWORD)this) )
      {
        Troop::Troop((Troop *)v9);
        Troop::load_state((Troop *)v9, a2);
        if ( v15 )
          operator delete(v15);
        Note::~Note((Note *)&v14);
        rglString::~rglString((rglString *)&v13);
        rglString::~rglString((rglString *)&v12);
        rglString::~rglString((rglString *)&v11);
        rglString::~rglString((rglString *)&v10);
      }
      else
      {
        Troop::load_state((Troop *)(*((_DWORD *)this + 20533) + v5), a2);
      }
      v5 += 4040;
      v7 = &skills[110];
    }
  }
  do
  {
    (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v7);
    v7 += 113;
    --v4;
  }
  while ( v4 );
  return _stack_chk_guard;
}
