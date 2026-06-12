/*
 * func-name: _ZN14Combat_message34append_listening_classes_to_stringEPcRKi
 * func-address: 0xc9204
 * export-type: decompile
 * callers: 0xc8b9c
 * callees: 0x512bc, 0x51574, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Combat_message::append_listening_classes_to_string(Combat_message *this, char *a2, int *a3)
{
  int v3; // r9
  int v4; // r0
  char *v5; // r0
  const char *v6; // r0
  rglString *v7; // r0
  const char *v8; // r0
  char *text; // r0
  const char *v10; // r0
  char *v11; // r0
  const char *v12; // r0
  rglString *v13; // r0
  char *v14; // r0
  const char *v15; // r0
  _BYTE v20[144]; // [sp+18h] [bp-668h] BYREF
  _BYTE v21[144]; // [sp+A8h] [bp-5D8h] BYREF
  _BYTE v22[144]; // [sp+138h] [bp-548h] BYREF
  _BYTE v23[144]; // [sp+1C8h] [bp-4B8h] BYREF
  char v24[424]; // [sp+258h] [bp-428h] BYREF
  char v25[512]; // [sp+458h] [bp-228h] BYREF

  v3 = *a3;
  if ( (unsigned int)*a3 < *((_DWORD *)this + 35) )
  {
    while ( 1 )
    {
      v4 = *((_DWORD *)this + v3 + 3);
      if ( v4 < 0 )
        break;
      if ( v4 > 8 )
      {
        rglString::rglString((rglString *)v22, "ui_everyone_around_me");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v22);
        v10 = (const char *)rglString::char_p((rglString *)text);
        strcpy(v25, v10);
        v7 = (rglString *)v22;
        goto LABEL_7;
      }
      v8 = (const char *)rglString::char_p((rglString *)(cur_game + 144 * v4 + 440));
      strcpy(v25, v8);
LABEL_8:
      if ( v3 == *a3 )
      {
        strcpy(a2, v25);
      }
      else
      {
        strcpy(v24, a2);
        if ( v3 == *((_DWORD *)this + 35) - 1 )
        {
          rglString::rglString((rglString *)v21, "ui_str_and_str");
          v11 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v21);
          v12 = (const char *)rglString::char_p((rglString *)v11);
          rgl_snprintf(a2, 0x200u, v12, v24, v25);
          v13 = (rglString *)v21;
        }
        else
        {
          rglString::rglString((rglString *)v20, "ui_str_comma_str");
          v14 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v20);
          v15 = (const char *)rglString::char_p((rglString *)v14);
          rgl_snprintf(a2, 0x200u, v15, v24, v25);
          v13 = (rglString *)v20;
        }
        rglString::~rglString(v13);
      }
      if ( (unsigned int)++v3 >= *((_DWORD *)this + 35) )
        return _stack_chk_guard;
    }
    rglString::rglString((rglString *)v23, "ui_everyone");
    v5 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
    v6 = (const char *)rglString::char_p((rglString *)v5);
    strcpy(v25, v6);
    v7 = (rglString *)v23;
LABEL_7:
    rglString::~rglString(v7);
    goto LABEL_8;
  }
  return _stack_chk_guard;
}
