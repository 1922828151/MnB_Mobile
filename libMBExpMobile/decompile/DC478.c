/*
 * func-name: _ZN17Terrain_generator7set_keyERK9rglString
 * func-address: 0xdc478
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20e020, 0x20e07c, 0x20e0d8, 0x210340
 */

int __fastcall Terrain_generator::set_key(Terrain_generator *this, const rglString *a2)
{
  int v4; // r4
  int v5; // r0
  int i; // r8
  int v7; // r0
  int v8; // r5
  int v9; // r9
  int v10; // r1
  int v11; // r1
  unsigned __int8 v12; // r2
  _BYTE v14[148]; // [sp+8h] [bp-158h] BYREF
  int v15; // [sp+9Ch] [bp-C4h] BYREF
  _BYTE v16[12]; // [sp+A0h] [bp-C0h] BYREF
  int v17; // [sp+ACh] [bp-B4h]
  int v18; // [sp+134h] [bp-2Ch]

  v4 = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v18 = *((_DWORD *)a2 + 3);
  rglString::rglString((rglString *)v16);
  if ( *(_BYTE *)rglString::operator[](a2, 0) == 48 )
  {
    if ( *(_BYTE *)rglString::operator[](a2, 1) == 120 )
    {
      v4 = 2;
    }
    else if ( *(_BYTE *)rglString::operator[](a2, 1) == 88 )
    {
      v4 = 2;
    }
  }
  v5 = v18;
  if ( v18 > v4 )
  {
    for ( i = 0; i < 6; ++i )
    {
      v7 = v5 - 8;
      if ( v7 < v4 )
        v7 = v4;
      v15 = v7;
      rglString::get_substring((rglString *)v14, (const int *)a2, &v15);
      rglString::operator=(v16, v14);
      rglString::~rglString((rglString *)v14);
      v8 = 0;
      v9 = 0;
      if ( v17 >= 1 )
      {
        do
        {
          v10 = *(unsigned __int8 *)rglString::operator[](v16);
          if ( (unsigned __int8)(v10 - 48) > 9u )
          {
            if ( (unsigned __int8)(v10 - 97) > 5u )
            {
              v12 = v10 - 65;
              v11 = v10 - 55;
              if ( v12 >= 6u )
                v11 = 0;
            }
            else
            {
              v11 = v10 - 87;
            }
          }
          else
          {
            v11 = v10 - 48;
          }
          ++v8;
          v9 = v11 + 16 * v9;
        }
        while ( v8 < v17 );
      }
      *((_DWORD *)this + i) = v9;
      v5 = v18 - 8;
      v18 = v5;
      if ( v5 <= v4 )
        break;
    }
  }
  rglString::~rglString((rglString *)v16);
  return _stack_chk_guard;
}
