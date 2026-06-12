/*
 * func-name: _Z29append_to_string_with_xml_tagIxEvR9rglStringRKS0_RKT_
 * func-address: 0x14aac8
 * export-type: decompile
 * callers: 0x14a0c8
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c, 0x20ef50
 */

int __fastcall append_to_string_with_xml_tag<long long>(rglString *a1, const rglString *a2, const __int64 *a3)
{
  _BYTE v7[144]; // [sp+8h] [bp-240h] BYREF
  _BYTE v8[144]; // [sp+98h] [bp-1B0h] BYREF
  _BYTE v9[144]; // [sp+128h] [bp-120h] BYREF
  _BYTE v10[144]; // [sp+1B8h] [bp-90h] BYREF
  _BYTE v11[148]; // [sp+248h] [bp+0h] BYREF

  rglString::rglString((rglString *)v11, "<");
  rglString::append(a1, (const rglString *)v11);
  rglString::~rglString((rglString *)v11);
  rglString::append(a1, a2);
  rglString::rglString((rglString *)v10, ">");
  rglString::append(a1, (const rglString *)v10);
  rglString::~rglString((rglString *)v10);
  rglString::append(a1, a3);
  rglString::rglString((rglString *)v9, "</");
  rglString::append(a1, (const rglString *)v9);
  rglString::~rglString((rglString *)v9);
  rglString::append(a1, a2);
  rglString::rglString((rglString *)v8, ">");
  rglString::append(a1, (const rglString *)v8);
  rglString::~rglString((rglString *)v8);
  rglString::rglString((rglString *)v7, "\n");
  rglString::append(a1, (const rglString *)v7);
  rglString::~rglString((rglString *)v7);
  return _stack_chk_guard;
}
