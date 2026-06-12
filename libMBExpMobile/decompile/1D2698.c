/*
 * func-name: _ZN7Request10SendStringEiRK9rglString
 * func-address: 0x1d2698
 * export-type: decompile
 * callers: none
 * callees: 0x51e14, 0x20dff4
 */

ssize_t __fastcall Request::SendString(Request *this, size_t *a2, const rglString *a3)
{
  const void *v5; // r0

  v5 = (const void *)rglString::char_p((rglString *)a2);
  return send((int)this, v5, a2[3], 0);
}
