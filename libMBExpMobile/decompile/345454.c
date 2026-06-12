/*
 * func-name: sub_345454
 * func-address: 0x345454
 * export-type: decompile
 * callers: 0x345068, 0x345446, 0x345a2c, 0x345b00, 0x345f30, 0x345f6c, 0x345fa2, 0x346094, 0x3460ee, 0x346740, 0x346844
 * callees: 0x344c80
 */

int sub_345454()
{
  int *v0; // r11

  if ( *v0 )
  {
    Curl_disconnect(*v0, 0);
    *v0 = 0;
  }
  return sub_345466();
}
