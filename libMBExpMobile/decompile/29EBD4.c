/*
 * func-name: _ZN9Game_keys22get_control_assignmentEiR9rglStringRb
 * func-address: 0x29ebd4
 * export-type: decompile
 * callers: 0x29e548, 0x2d3970
 * callees: 0x512bc, 0x76c70, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x29ecb4
 */

int __fastcall Game_keys::get_control_assignment(Game_keys *this, int a2, rglString *a3, bool *a4)
{
  bool v6; // r0
  int *text; // r0
  int v9[36]; // [sp+0h] [bp-148h] BYREF
  _BYTE v10[148]; // [sp+90h] [bp-B8h] BYREF

  if ( *((int *)this + 2 * a2) < 0 )
  {
    rglString::rglString((rglString *)v10, "ui_no_key_assigned");
    text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v10);
    rglString::operator=((int *)a3, text);
    rglString::~rglString((rglString *)v10);
    v6 = 1;
  }
  else
  {
    rglKeys::get_key_description((rglKeys *)v9, a2);
    rglString::operator=((int *)a3, v9);
    rglString::~rglString((rglString *)v9);
    v6 = 0;
  }
  *a4 = v6;
  return _stack_chk_guard;
}
