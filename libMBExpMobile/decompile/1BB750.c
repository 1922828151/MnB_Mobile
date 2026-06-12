/*
 * func-name: _ZN16rglSlider_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x1bb750
 * export-type: decompile
 * callers: none
 * callees: 0x1369ec
 */

int __fastcall rglSlider_widget::render(int a1, int a2, float *a3)
{
  int v3; // r12

  *(_BYTE *)(a1 + 492) = 1;
  *(_BYTE *)(a1 + 488) = 1;
  v3 = *(_DWORD *)(a1 + 464);
  if ( v3 )
    *(float *)(v3 + 4 * *(_DWORD *)(a1 + 716) + 492) = *(float *)(a1 + 720)
                                                     + (float)((float)((float)(*(float *)(a1 + 700)
                                                                             - *(float *)(a1 + 704))
                                                                     / (float)(*(float *)(a1 + 708)
                                                                             - *(float *)(a1 + 704)))
                                                             * (float)(*(float *)(a1 + 4 * *(_DWORD *)(a1 + 716) + 428)
                                                                     + (float)(*(float *)(a1 + 720) * -2.0)));
  return rglWidget_base::render(a1, a2, a3);
}
