/*
 * func-name: _Z29append_to_string_with_xml_tagIbEvR9rglStringRKS0_RKT_
 * func-address: 0x149f1c
 * export-type: decompile
 * callers: 0x14a0c8
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c
 */

int __fastcall append_to_string_with_xml_tag<bool>(rglString *a1, const rglString *a2, _BYTE *a3)
{
  rglString *v6; // r6
  const char *v7; // r1
  _BYTE v9[144]; // [sp+8h] [bp-360h] BYREF
  _BYTE v10[144]; // [sp+98h] [bp-2D0h] BYREF
  _BYTE v11[144]; // [sp+128h] [bp-240h] BYREF
  char v12; // [sp+1B8h] [bp-1B0h] BYREF
  char v13; // [sp+248h] [bp-120h] BYREF
  _BYTE v14[144]; // [sp+2D8h] [bp-90h] BYREF
  _BYTE v15[148]; // [sp+368h] [bp+0h] BYREF

  rglString::rglString((rglString *)v15, "<");
  rglString::append(a1, (const rglString *)v15);
  rglString::~rglString((rglString *)v15);
  rglString::append(a1, a2);
  rglString::rglString((rglString *)v14, ">");
  rglString::append(a1, (const rglString *)v14);
  rglString::~rglString((rglString *)v14);
  if ( *a3 )
  {
    v6 = (rglString *)&v13;
    v7 = "Yes";
  }
  else
  {
    v6 = (rglString *)&v12;
    v7 = "No";
  }
  rglString::rglString(v6, v7);
  rglString::append(a1, v6);
  rglString::~rglString(v6);
  rglString::rglString((rglString *)v11, "</");
  rglString::append(a1, (const rglString *)v11);
  rglString::~rglString((rglString *)v11);
  rglString::append(a1, a2);
  rglString::rglString((rglString *)v10, ">");
  rglString::append(a1, (const rglString *)v10);
  rglString::~rglString((rglString *)v10);
  rglString::rglString((rglString *)v9, "\n");
  rglString::append(a1, (const rglString *)v9);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
