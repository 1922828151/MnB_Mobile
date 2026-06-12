/*
 * func-name: sub_94584
 * func-address: 0x94584
 * export-type: decompile
 * callers: 0x1bcc4
 * callees: 0x11b04
 */

int __fastcall sub_94584(int a1, float a2)
{
  float v2; // s15
  float v3; // s14

  v2 = a2;
  if ( a2 >= 0.0 )
  {
    if ( *(_DWORD *)(a1 + 324) && (*(_DWORD *)(*(_DWORD *)(a1 + 320) + 36) & 4) == 0 )
      *(_DWORD *)(a1 + 312) = 0;
  }
  else
  {
    v2 = -a2;
    *(_DWORD *)(a1 + 312) = 1;
  }
  v3 = (float)*(int *)(a1 + 84);
  *(float *)(a1 + 316) = v2;
  *(_QWORD *)(a1 + 304) = (__int64)(float)((float)(v2 / v3) * 4295000000.0);
  return 0;
}
