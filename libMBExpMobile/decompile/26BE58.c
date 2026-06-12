/*
 * func-name: _ZN13Yes_no_window19setup_textbox_inputERK9rglStringS2_S2_S2_PiPS0_
 * func-address: 0x26be58
 * export-type: decompile
 * callers: 0x26af54, 0x29aa38
 * callees: 0xb28d4, 0x20e0d8, 0x20ea7c
 */

int __fastcall Yes_no_window::setup_textbox_input(
        Yes_no_window *this,
        const rglString *a2,
        const rglString *a3,
        const rglString *a4,
        const rglString *a5,
        int *a6,
        rglString *a7)
{
  int result; // r0

  rglString::clear((Yes_no_window *)((char *)this + 808));
  rglString::operator=((int *)this + 7, (int *)a2);
  rglString::operator=((int *)this + 238, (int *)a3);
  rglString::operator=((int *)this + 274, (int *)a4);
  if ( byte_44F2C0 )
  {
    Basic_game::subprocess_text_for_ru();
    Basic_game::subprocess_text_for_ru();
    Basic_game::subprocess_text_for_ru();
  }
  *((_DWORD *)this + 122) = a6;
  *((_DWORD *)this + 123) = a7;
  *((_DWORD *)this + 126) = 0;
  *((_DWORD *)this + 199) = 0;
  rglString::operator=((int *)this + 127, (int *)a5);
  result = 3;
  *((_DWORD *)this + 1) = 3;
  return result;
}
