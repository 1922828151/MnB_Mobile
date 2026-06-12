/*
 * func-name: sub_2BEAB8
 * func-address: 0x2beab8
 * export-type: decompile
 * callers: 0x2bc66c, 0x2be5f8
 * callees: 0x512bc, 0x51574, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall sub_2BEAB8(int a1, char *a2)
{
  rglString *v3; // r5
  const char *v4; // r1
  char *text; // r0
  char *v6; // r0
  int v8; // [sp+0h] [bp-410h] BYREF
  char v9; // [sp+90h] [bp-380h] BYREF
  char v10; // [sp+120h] [bp-2F0h] BYREF
  char v11; // [sp+1B0h] [bp-260h] BYREF
  char v12; // [sp+240h] [bp-1D0h] BYREF
  char v13; // [sp+2D0h] [bp-140h] BYREF
  char v14; // [sp+360h] [bp-B0h] BYREF

  switch ( a1 )
  {
    case 0:
      v3 = (rglString *)&v14;
      v4 = "ui_one_handed_weapons";
      goto LABEL_9;
    case 1:
      v3 = (rglString *)&v13;
      v4 = "ui_two_handed_weapons";
      goto LABEL_9;
    case 2:
      v3 = (rglString *)&v12;
      v4 = "ui_polearms";
      goto LABEL_9;
    case 3:
      v3 = (rglString *)&v11;
      v4 = "ui_archery";
      goto LABEL_9;
    case 4:
      v3 = (rglString *)&v10;
      v4 = "ui_crossbows";
      goto LABEL_9;
    case 5:
      v3 = (rglString *)&v9;
      v4 = "ui_throwing";
      goto LABEL_9;
    case 6:
      v3 = (rglString *)&v8;
      v4 = "ui_firearms";
LABEL_9:
      rglString::rglString(v3, v4);
      text = Language_Manager::get_text((Language_Manager *)language_manager, v3);
      v6 = rglString::char_p((rglString *)text);
      strcpy(a2, v6);
      rglString::~rglString(v3);
      break;
    default:
      return _stack_chk_guard;
  }
  return _stack_chk_guard;
}
