/*
 * func-name: _ZN15rglCombo_button6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x1b97f0
 * export-type: decompile
 * callers: none
 * callees: 0x1369ec
 */

int __fastcall rglCombo_button::render(int a1, int a2, float *a3)
{
  int v3; // r12

  v3 = *(unsigned __int8 *)(a1 + 720);
  *(_DWORD *)(a1 + 716) = v3 ^ 1;
  if ( v3 == 1 )
  {
    *(_WORD *)(a1 + 491) = 1;
  }
  else
  {
    *(_BYTE *)(a1 + 492) = 1;
    *(_BYTE *)(a1 + 491) = 0;
  }
  *(_BYTE *)(a1 + 493) = 0;
  return rglWidget_base::render(a1, a2, a3);
}
