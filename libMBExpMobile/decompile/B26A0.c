/*
 * func-name: _ZN10Basic_game12process_textERK9rglStringRKb
 * func-address: 0xb26a0
 * export-type: decompile
 * callers: 0xc9ef4, 0xca314, 0x1555e0, 0x2816d0, 0x292d90
 * callees: 0x512bc, 0xb14cc, 0x20ddcc, 0x20df1c, 0x20e07c, 0x20e1a0, 0x20e70c, 0x20ea94, 0x211db8
 */

int __fastcall Basic_game::process_text(Basic_game *this, const rglString *a2, const bool *a3, _BYTE *a4)
{
  int v6; // r11
  int v7; // r9
  int v8; // r8
  char *v9; // r0
  int v10; // r1
  rglString *v11; // r0
  char v12; // r1
  _BYTE v16[144]; // [sp+10h] [bp-1D8h] BYREF
  bool v17[144]; // [sp+A0h] [bp-148h] BYREF
  _BYTE v18[144]; // [sp+130h] [bp-B8h] BYREF

  rglString::rglString(this);
  rglString::rglString((rglString *)v18);
  if ( *((int *)a3 + 3) >= 1 )
  {
    v6 = 0;
    do
    {
      if ( *(_BYTE *)rglString::operator[](a3, v6) == 123 )
      {
        rglString::operator=((int)v18, "");
        v7 = 0;
        v8 = v6;
        if ( v6 + 1 < *((_DWORD *)a3 + 3) )
        {
          while ( 1 )
          {
            v8 = v6 + 1;
            if ( *(_BYTE *)rglString::operator[](a3, v6 + 1) == 125 && v7 < 1 )
              break;
            if ( *(_BYTE *)rglString::operator[](a3, v6 + 1) == 123 )
            {
              ++v7;
            }
            else if ( *(_BYTE *)rglString::operator[](a3, v6 + 1) == 125 )
            {
              --v7;
            }
            v9 = (char *)rglString::operator[](a3, v6 + 1);
            rglString::append((rglString *)v18, *v9);
            v10 = v6 + 2;
            ++v6;
            if ( v10 >= *((_DWORD *)a3 + 3) )
              goto LABEL_14;
          }
          v8 = v6;
        }
LABEL_14:
        Basic_game::process_token((Basic_game *)v17, a2, (rglString *)v18, this);
        if ( *a4 )
        {
          rglString::get_url_encoded((rglString *)v16, v17);
          rglString::append(this, (const rglString *)v16);
          rglString::~rglString((rglString *)v16);
        }
        else
        {
          rglString::append(this, (const rglString *)v17);
        }
        rglString::~rglString((rglString *)v17);
        v6 = v8 + 2;
      }
      else
      {
        if ( *(_BYTE *)rglString::operator[](a3, v6) == 94 )
        {
          v11 = this;
          v12 = 10;
        }
        else
        {
          v12 = *(_BYTE *)rglString::operator[](a3, v6);
          v11 = this;
        }
        rglString::append(v11, v12);
        ++v6;
      }
    }
    while ( v6 < *((_DWORD *)a3 + 3) );
  }
  rglString::~rglString((rglString *)v18);
  return _stack_chk_guard;
}
