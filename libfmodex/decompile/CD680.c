/*
 * func-name: DSP_Saturate
 * func-address: 0xcd680
 * export-type: decompile
 * callers: 0x11ad4
 * callees: none
 */

int __fastcall DSP_Saturate(float *a1)
{
  int result; // r0

  if ( *a1 < 0.99997 )
  {
    if ( *a1 <= -1.0 )
    {
      result = -4;
      *a1 = -1.0;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a1 = 0.99997;
    return -3;
  }
  return result;
}
