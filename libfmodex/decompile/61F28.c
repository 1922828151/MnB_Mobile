/*
 * func-name: sub_61F28
 * func-address: 0x61f28
 * export-type: decompile
 * callers: 0x49ba4, 0x50024, 0x61f78
 * callees: 0x61d40, 0x64d08
 */

int sub_61F28()
{
  int result; // r0

  dword_1080B0 = (unsigned int)&unk_1077FF & 0xFFFFFFF0;
  result = sub_61D40(1);
  if ( !result )
  {
    result = sub_64D08();
    if ( !result )
      return sub_67848(32);
  }
  return result;
}
