/*
 * func-name: _ZN19rglGraphics_context19set_alpha_test_modeEi
 * func-address: 0x1db2dc
 * export-type: decompile
 * callers: 0x1edfec, 0x1f1100
 * callees: none
 */

int __fastcall rglGraphics_context::set_alpha_test_mode(int this, int a2)
{
  int v2; // r2
  bool v3; // zf
  int v4; // r2

  v2 = *(_DWORD *)(this + 88);
  v3 = v2 == a2;
  if ( v2 != a2 )
    v3 = a2 == 0;
  if ( !v3 )
  {
    if ( a2 == 2 )
    {
      v4 = 1057488896;
    }
    else if ( a2 == 1 )
    {
      v4 = 1023410176;
    }
    else
    {
      v4 = 1065025536;
    }
    *(_DWORD *)(this + 728) = v4;
  }
  *(_DWORD *)(this + 88) = a2;
  return this;
}
