/*
 * func-name: _ZN9rglStringixEj
 * func-address: 0x20e020
 * export-type: decompile
 * callers: 0xb14cc, 0xb28dc, 0xdc478, 0xe6180, 0x13920c, 0x1ae830, 0x1f75d4, 0x1f7cb4, 0x1f826c, 0x1fe61c, 0x200624, 0x2331f4, 0x241a08, 0x251540, 0x256518, 0x267758
 * callees: 0x51cd0
 */

unsigned int __fastcall rglString::operator[](int a1, unsigned int a2)
{
  if ( *(_DWORD *)(a1 + 12) <= a2 )
    _assert2();
  return *(_DWORD *)(a1 + 4) + a2;
}
