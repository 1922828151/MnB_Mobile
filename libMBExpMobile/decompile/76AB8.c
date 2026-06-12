/*
 * func-name: _ZNK4Item8get_nameEPc
 * func-address: 0x76ab8
 * export-type: decompile
 * callers: 0x766c0, 0xa2378, 0xeeba0, 0x19c450, 0x2dd700
 * callees: 0x512bc, 0x517fc, 0xadc5c, 0xadd90, 0x20de90, 0x20df1c, 0x20dff4, 0x20fe30
 */

int __fastcall Item::get_name(Item *this, char *a2)
{
  unsigned int v3; // r6
  const rglString *name; // r0
  rglString *text; // r0
  const char *v6; // r5
  int v7; // r3
  int v8; // r3
  _BYTE v10[148]; // [sp+0h] [bp-A8h] BYREF

  if ( *(int *)this < 0 )
  {
    strcpy(a2, "ERROR: INVALID ITEM");
  }
  else
  {
    v3 = *((_DWORD *)this + 1);
    name = (const rglString *)Item_kind::get_name((Item_kind *)(item_kinds + 3120 * *(_DWORD *)this));
    rglString::rglString((rglString *)v10, name);
    rglString::replace_underscores_with_spaces((rglString *)v10);
    if ( HIBYTE(v3) )
    {
      text = (rglString *)Item_modifier::get_text((Item_modifier *)((char *)&item_modifiers + 296 * HIBYTE(v3)));
      v6 = (const char *)rglString::char_p(text);
      v7 = rglString::char_p((rglString *)v10);
      snprintf(a2, 0x80u, v6, v7);
    }
    else
    {
      v8 = rglString::char_p((rglString *)v10);
      snprintf(a2, 0x80u, "%s", v8);
    }
    rglString::~rglString((rglString *)v10);
  }
  return _stack_chk_guard;
}
