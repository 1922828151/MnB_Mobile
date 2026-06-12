/*
 * func-name: _ZN15Network_manager17send_http_requestERK9rglString
 * func-address: 0x1487ec
 * export-type: decompile
 * callers: 0x1446b0, 0x148618, 0x1488dc
 * callees: 0x512bc, 0x1d2718, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0
 */

int __fastcall Network_manager::send_http_request(Network_manager *this, const rglString *a2, rglString *a3)
{
  const char *v5; // r0
  int v6; // r5
  _BYTE v8[144]; // [sp+8h] [bp-140h] BYREF
  _BYTE v9[148]; // [sp+98h] [bp-B0h] BYREF

  rglString::rglString(this);
  rglString::rglString((rglString *)v9);
  v5 = (const char *)rglString::char_p(a3);
  rglString::rglString((rglString *)v8, v5);
  v6 = Request::SendHTTP(v8, 0, 0, v9, 0);
  rglString::~rglString((rglString *)v8);
  if ( v6 )
    rglString::operator=((int)this, "ERROR");
  else
    rglString::operator=(this, v9);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
