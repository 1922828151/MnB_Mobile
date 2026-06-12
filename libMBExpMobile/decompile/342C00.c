/*
 * func-name: sub_342C00
 * func-address: 0x342c00
 * export-type: decompile
 * callers: 0x342640, 0x342bf8
 * callees: 0x34a728
 */

int sub_342C00()
{
  int v0; // r7
  int v1; // r0

  v1 = Curl_setup_transfer(v0, 0, -1, -1);
  return sub_342C18(v1);
}
