/*
 * func-name: _ZN18Terrain_gen_window10deactivateEv
 * func-address: 0x2937c4
 * export-type: decompile
 * callers: none
 * callees: 0x121220, 0x21da90, 0x352e0c
 */

void __fastcall Terrain_gen_window::deactivate(Terrain_gen_window *this)
{
  rglScene *v2; // r4

  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  v2 = (rglScene *)*((_DWORD *)this + 208);
  if ( v2 )
  {
    rglScene::~rglScene(v2);
    operator delete(v2);
  }
}
