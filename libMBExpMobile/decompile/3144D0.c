/*
 * func-name: _ZN4Game29load_state_of_party_templatesER12rglIO_Stream
 * func-address: 0x3144d0
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x2131cc, 0x31623c, 0x352e0c
 */

int __fastcall Game::load_state_of_party_templates(Game *this, rglIO_Stream *a2)
{
  int v3; // r7
  int i; // r4
  _BYTE v6[144]; // [sp+0h] [bp-1D8h] BYREF
  _BYTE v7[272]; // [sp+90h] [bp-148h] BYREF
  void *v8; // [sp+1A0h] [bp-38h]
  int v9; // [sp+1A4h] [bp-34h]
  int v10; // [sp+1A8h] [bp-30h]
  int v11; // [sp+1B0h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v11);
  if ( v11 > num_party_templates )
    rgl_error("Load error: Number of party_templates in file: %d, exceeds %d", v11, num_party_templates);
  if ( v11 >= 1 )
  {
    v3 = 0;
    for ( i = 0; i < v11; ++i )
    {
      if ( i >= num_party_templates )
      {
        rglString::rglString((rglString *)v6);
        rglString::rglString((rglString *)v7);
        v8 = 0;
        v9 = 0;
        v10 = 0;
        Party_template::load_state((Party_template *)v6, a2);
        if ( v8 )
          operator delete(v8);
        rglString::~rglString((rglString *)v7);
        rglString::~rglString((rglString *)v6);
      }
      else
      {
        Party_template::load_state((Party_template *)(party_templates + v3), a2);
      }
      v3 += 432;
    }
  }
  return _stack_chk_guard;
}
