/*
 * func-name: _ZN4Game18save_state_of_gameER12rglIO_Stream
 * func-address: 0x2616d4
 * export-type: decompile
 * callers: 0x260a80
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20fe6c
 */

int __fastcall Game::save_state_of_game(Game *this, rglIO_Stream *a2)
{
  _DWORD v5[37]; // [sp+0h] [bp-A8h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 32))(a2, (char *)this + 82808);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82816);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82820);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82824);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82828);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82832);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 83000);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 82836);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 82840);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 82844);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 82848);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 82256);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 40))(a2, (char *)this + 82432);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82760);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82164);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82144);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82148);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82764);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82772);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82776);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82780);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82752);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82756);
  rglString::rglString((rglString *)v5, (Game *)((char *)this + 82856));
  rglString::replace_spaces_with_underscores((int)v5);
  if ( v5[3] )
    (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 12))(a2, v5);
  else
    (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 16))(a2, "-1");
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103648);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103652);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103656);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103660);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103664);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 103668);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 32))(a2, (char *)this + 82408);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 44))(a2, (char *)this + 82736);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82748);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82744);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 82740);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 440);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 584);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 728);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 872);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 1016);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 1160);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 1304);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 1448);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 12))(a2, (char *)this + 1592);
  rglString::~rglString((rglString *)v5);
  return 0;
}
