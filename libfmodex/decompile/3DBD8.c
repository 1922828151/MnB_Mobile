/*
 * func-name: sub_3DBD8
 * func-address: 0x3dbd8
 * export-type: decompile
 * callers: 0x2fc4c, 0x2fedc, 0xa3b78
 * callees: 0xaac24
 */

int __fastcall sub_3DBD8(int a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  float v10; // s16
  int result; // r0
  float v12[11]; // [sp+4h] [bp-2Ch] BYREF

  if ( sub_AAC24(a1 + 1956, v12) )
  {
    v10 = 0.0;
  }
  else
  {
    v10 = v12[0];
    if ( a2 )
      *a2 = v12[0];
  }
  if ( !sub_AAC24(a1 + 23560, v12) )
  {
    v10 = v10 + v12[0];
    if ( a3 )
      *a3 = v12[0];
  }
  if ( !sub_AAC24(a1 + 24808, v12) )
  {
    v10 = v10 + v12[0];
    if ( a4 )
      *a4 = v12[0];
  }
  if ( !sub_AAC24(a1 + 22076, v12) )
  {
    v10 = v10 + v12[0];
    if ( a5 )
      *a5 = v12[0];
  }
  result = 0;
  if ( a6 )
    *a6 = v10;
  return result;
}
