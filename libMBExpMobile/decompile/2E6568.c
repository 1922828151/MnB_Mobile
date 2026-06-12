/*
 * func-name: _ZN21rglProgressbar_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x2e6568
 * export-type: decompile
 * callers: none
 * callees: 0x1369ec
 */

int __fastcall rglProgressbar_widget::render(_BYTE *a1, int a2, float *a3)
{
  a1[492] = 1;
  a1[488] = 1;
  (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 244))(a1);
  return rglWidget_base::render((int)a1, a2, a3);
}
