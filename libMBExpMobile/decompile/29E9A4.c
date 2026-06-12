/*
 * func-name: _ZN9Game_keys26get_map_control_assignmentEiR9rglString
 * func-address: 0x29e9a4
 * export-type: decompile
 * callers: 0x29e548
 * callees: 0x512bc, 0x76c70, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x29ecb4
 */

int __fastcall Game_keys::get_map_control_assignment(Game_keys *this, int a2, rglString *a3)
{
  rglString *v4; // r5
  int *v5; // r0
  int *text; // r1
  int v8; // [sp+0h] [bp-770h] BYREF
  char v9; // [sp+90h] [bp-6E0h] BYREF
  char v10; // [sp+120h] [bp-650h] BYREF
  char v11; // [sp+1B0h] [bp-5C0h] BYREF
  char v12; // [sp+240h] [bp-530h] BYREF
  char v13; // [sp+2D0h] [bp-4A0h] BYREF
  char v14; // [sp+360h] [bp-410h] BYREF
  char v15; // [sp+3F0h] [bp-380h] BYREF
  char v16; // [sp+480h] [bp-2F0h] BYREF
  char v17; // [sp+510h] [bp-260h] BYREF
  char v18; // [sp+5A0h] [bp-1D0h] BYREF
  char v19; // [sp+630h] [bp-140h] BYREF
  char v20; // [sp+6C0h] [bp-B0h] BYREF

  switch ( a2 )
  {
    case 0:
      if ( *(int *)this >= 0 )
      {
        v4 = (rglString *)&v14;
        goto LABEL_10;
      }
      v4 = (rglString *)&v15;
      goto LABEL_22;
    case 1:
      if ( *((int *)this + 2) >= 0 )
      {
        v4 = (rglString *)&v12;
        goto LABEL_10;
      }
      v4 = (rglString *)&v13;
      goto LABEL_22;
    case 2:
      if ( *((int *)this + 4) >= 0 )
      {
        v4 = (rglString *)&v10;
        goto LABEL_10;
      }
      v4 = (rglString *)&v11;
      goto LABEL_22;
    case 3:
      if ( *((int *)this + 6) < 0 )
      {
        v4 = (rglString *)&v9;
LABEL_22:
        rglString::rglString(v4, "ui_no_key_assigned");
        text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v4);
        v5 = (int *)a3;
      }
      else
      {
        v4 = (rglString *)&v8;
LABEL_10:
        rglKeys::get_key_description(v4, a2);
LABEL_17:
        v5 = (int *)a3;
        text = (int *)v4;
      }
      rglString::operator=(v5, text);
      rglString::~rglString(v4);
      return _stack_chk_guard;
    case 4:
      v4 = (rglString *)&v17;
      goto LABEL_16;
    case 5:
      v4 = (rglString *)&v16;
      goto LABEL_16;
    case 6:
      v4 = (rglString *)&v18;
      goto LABEL_16;
    case 7:
      v4 = (rglString *)&v20;
      goto LABEL_16;
    case 8:
      v4 = (rglString *)&v19;
LABEL_16:
      rglString::rglString(v4, "");
      goto LABEL_17;
    default:
      return _stack_chk_guard;
  }
}
