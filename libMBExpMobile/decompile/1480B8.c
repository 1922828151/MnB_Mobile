/*
 * func-name: _Z28send_https_message_to_serverRK9rglStringS1_
 * func-address: 0x1480b8
 * export-type: decompile
 * callers: 0x143870
 * callees: 0x512bc, 0x14819c, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e70c
 */

int __fastcall send_https_message_to_server(const rglString *a1, const rglString *a2, int *a3)
{
  const rglString *v6; // r1
  _BYTE v8[144]; // [sp+0h] [bp-90h] BYREF
  _BYTE v9[148]; // [sp+90h] [bp+0h] BYREF

  rglString::rglString((rglString *)v9, (const rglString *)&unk_7B1998);
  rglString::rglString((rglString *)v8, "handlerservers.ashx?type=");
  rglString::append((rglString *)v9, (const rglString *)v8);
  rglString::~rglString((rglString *)v8);
  rglString::append((rglString *)v9, a2);
  if ( a3[3] >= 1 )
    rglString::append((rglString *)v9, (const rglString *)a3);
  Network_manager::send_https_request(a1, v6);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
