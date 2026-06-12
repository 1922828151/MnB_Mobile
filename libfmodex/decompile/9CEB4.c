/*
 * func-name: sub_9CEB4
 * func-address: 0x9ceb4
 * export-type: decompile
 * callers: 0x9cef8, 0x9cf84, 0x9d04c, 0x9d0ec
 * callees: 0x124e8
 */

int __fastcall sub_9CEB4(int a1, int a2)
{
  float v2; // s14

  v2 = log((float)a2);
  return 1 << ((int)(float)(v2 * 1.4427) + 1);
}
