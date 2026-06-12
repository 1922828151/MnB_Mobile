/*
 * func-name: _ZN13Yes_no_window24setup_edit_profile_inputERK9rglStringS2_S2_S2_S2_S2_PS0_RKiPiS3_S6_
 * func-address: 0x27e4d8
 * export-type: decompile
 * callers: 0x27c070
 * callees: 0xb28d4, 0x20e0d8
 */

int __fastcall Yes_no_window::setup_edit_profile_input(
        Yes_no_window *this,
        const rglString *a2,
        const rglString *a3,
        const rglString *a4,
        const rglString *a5,
        const rglString *a6,
        const rglString *a7,
        rglString *a8,
        const int *a9,
        int *a10,
        rglString *a11,
        int *a12)
{
  int result; // r0

  rglString::operator=((int *)this + 202, (int *)a2);
  rglString::operator=((int *)this + 7, (int *)a3);
  rglString::operator=((int *)this + 238, (int *)a4);
  rglString::operator=((int *)this + 274, (int *)a5);
  if ( byte_44F2C0 )
  {
    Basic_game::subprocess_text_for_ru();
    Basic_game::subprocess_text_for_ru();
    Basic_game::subprocess_text_for_ru();
    Basic_game::subprocess_text_for_ru();
  }
  *((_DWORD *)this + 126) = a12;
  *((_DWORD *)this + 122) = a10;
  *((_DWORD *)this + 123) = a11;
  rglString::operator=((int *)this + 127, (int *)a6);
  rglString::operator=((int *)this + 163, (int *)a7);
  *((_DWORD *)this + 199) = a8;
  result = *a9;
  *((_DWORD *)this + 200) = *a9;
  *((_DWORD *)this + 1) = 4;
  return result;
}
