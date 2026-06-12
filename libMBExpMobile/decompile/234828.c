/*
 * func-name: _ZN16Tableau_material24create_material_instanceERKi
 * func-address: 0x234828
 * export-type: decompile
 * callers: 0x2346ec
 * callees: 0x1f6a64, 0x20e0d8
 */

int __fastcall Tableau_material::create_material_instance(Tableau_material *this, const int *a2)
{
  int v4; // r1
  int v5; // r2
  int v6; // r0
  int free_render_target_material; // r6
  int v8; // r0
  __int64 v9; // d17

  if ( dword_4511A4 < 60 )
  {
    v6 = *((_DWORD *)this + 38);
    if ( dword_4511A4 < 25 )
    {
      v4 = v6 / 4;
      *((_DWORD *)this + 40) = v6 / 4;
      v5 = *((_DWORD *)this + 39) / 4;
    }
    else
    {
      v4 = v6 / 2;
      *((_DWORD *)this + 40) = v6 / 2;
      v5 = *((_DWORD *)this + 39) / 2;
    }
  }
  else
  {
    v4 = *((_DWORD *)this + 38);
    *((_DWORD *)this + 40) = v4;
    v5 = *((_DWORD *)this + 39);
  }
  *((_DWORD *)this + 41) = v5;
  free_render_target_material = rglResource_manager::get_free_render_target_material(rgl_rm, v4, v5, 21, 1);
  *(_DWORD *)(free_render_target_material + 364) = 0;
  *(_DWORD *)(free_render_target_material + 360) = *a2;
  *(_DWORD *)(*(_DWORD *)(free_render_target_material + 336) + 228) = 0;
  v8 = *((_DWORD *)this + 88);
  if ( v8 )
  {
    *(_DWORD *)(free_render_target_material + 332) = *(_DWORD *)(v8 + 332);
    rglString::operator=((int *)(free_render_target_material + 168), (int *)(*((_DWORD *)this + 88) + 168));
    *(_DWORD *)(free_render_target_material + 164) = *(_DWORD *)(*((_DWORD *)this + 88) + 164) | 0x20000000;
    rglString::operator=((int *)(free_render_target_material + 4), (int *)(*((_DWORD *)this + 88) + 4));
    v9 = *(_QWORD *)(*((_DWORD *)this + 88) + 320);
    *(_QWORD *)(free_render_target_material + 312) = *(_QWORD *)(*((_DWORD *)this + 88) + 312);
    *(_QWORD *)(free_render_target_material + 320) = v9;
    *(_DWORD *)(free_render_target_material + 328) = *(_DWORD *)(*((_DWORD *)this + 88) + 328);
    *(_DWORD *)(free_render_target_material + 344) = *(_DWORD *)(*((_DWORD *)this + 88) + 344);
    *(_DWORD *)(free_render_target_material + 340) = *(_DWORD *)(*((_DWORD *)this + 88) + 340);
    *(_DWORD *)(free_render_target_material + 348) = *(_DWORD *)(*((_DWORD *)this + 88) + 348);
    *(_DWORD *)(free_render_target_material + 352) = *(_DWORD *)(*((_DWORD *)this + 88) + 352);
  }
  return free_render_target_material;
}
