/*
 * func-name: sub_876B0
 * func-address: 0x876b0
 * export-type: decompile
 * callers: 0x877c0
 * callees: 0x12adc, 0xaa1a8
 */

int __fastcall sub_876B0(int a1, int a2, float *a3, char *s)
{
  int v4; // r1

  if ( !a2 )
  {
    v4 = *(_DWORD *)(a1 + 300);
    *a3 = (float)v4;
    switch ( v4 )
    {
      case 0:
        sub_AA1A8(s, "sine");
        break;
      case 1:
        sub_AA1A8(s, "square");
        break;
      case 2:
        sub_AA1A8(s, "saw up");
        break;
      case 3:
        sub_AA1A8(s, "saw down");
        break;
      case 4:
        sub_AA1A8(s, "triangle");
        break;
      case 5:
        sub_AA1A8(s, "noise");
        break;
      default:
        return 0;
    }
    return 0;
  }
  if ( a2 != 1 )
    return 0;
  *a3 = *(float *)(a1 + 304);
  sprintf(s, "%.02f", *(float *)(a1 + 304));
  return 0;
}
