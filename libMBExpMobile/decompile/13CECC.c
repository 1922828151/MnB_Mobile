/*
 * func-name: _ZN15rglTable_widget14scroll_up_downERKi
 * func-address: 0x13cecc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglTable_widget::scroll_up_down(rglTable_widget *this, const int *a2)
{
  int v2; // r2
  float v3; // s2
  float v4; // s0
  float v5; // s12
  float v6; // s4

  v2 = *(_DWORD *)(*((_DWORD *)this + 219) + 1852);
  if ( v2 )
  {
    v3 = *(float *)(v2 + 704);
    v4 = *(float *)(v2 + 708);
    v5 = *(float *)(v2 + 4 * *(_DWORD *)(v2 + 1584) + 428);
    v6 = v3
       + (float)((float)(v4 - v3)
               * (float)((float)((float)((float)((float)((float)*a2 * 0.0005) * *(float *)(v2 + 1588)) / v5)
                               + (float)((float)((float)(*(float *)(v2 + 700) - v3) / (float)(v4 - v3))
                                       * (float)(v5 - *(float *)(v2 + 1588))))
                       / (float)(v5 - *(float *)(v2 + 1588))));
    *(float *)(v2 + 700) = v6;
    if ( v6 >= v3 )
    {
      if ( v6 > v4 )
        *(float *)(v2 + 700) = v4;
    }
    else
    {
      *(float *)(v2 + 700) = v3;
    }
  }
  return (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*((_DWORD *)this + 219) + 1852) + 96))(
           *(_DWORD *)(*((_DWORD *)this + 219) + 1852),
           0x10000);
}
