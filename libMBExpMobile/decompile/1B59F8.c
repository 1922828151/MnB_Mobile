/*
 * func-name: _ZN10rglListbox6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x1b59f8
 * export-type: decompile
 * callers: none
 * callees: 0x133bf0, 0x1b5fc0
 */

int __fastcall rglListbox::render(rglListbox *a1, int a2, float *a3, float *a4, float *a5)
{
  if ( !*((_BYTE *)a1 + 964) )
    rglListbox::create_child_meshes(a1);
  return rglContainer_widget::render((int)a1, a2, a3, a4, a5);
}
