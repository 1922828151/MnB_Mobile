/*
 * func-name: _ZN16rglSimple_button6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x13a7cc
 * export-type: decompile
 * callers: none
 * callees: 0x1369ec
 */

int __fastcall rglSimple_button::render(int a1, int a2, float *a3)
{
  int v3; // r3

  if ( (*(_BYTE *)(a1 + 724) & 1) != 0 )
    v3 = *(_DWORD *)(a1 + 688);
  else
    v3 = *(unsigned __int8 *)(a1 + 720);
  if ( v3 )
  {
    *(_DWORD *)(a1 + 716) = 0;
    *(_WORD *)(a1 + 491) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 716) = 1;
    *(_BYTE *)(a1 + 492) = 1;
    *(_BYTE *)(a1 + 491) = 0;
  }
  *(_BYTE *)(a1 + 493) = 0;
  return rglWidget_base::render(a1, a2, a3);
}
