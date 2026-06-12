/*
 * func-name: _ZN7Mission15enter_edit_modeEv
 * func-address: 0xf105c
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0xac458, 0xacb9c, 0xacce0, 0xdd3c4, 0xef92c, 0xf0190, 0xf09f8, 0xf16b8, 0xf17c4, 0x1f6840, 0x200d6c, 0x20ddf0, 0x20df1c, 0x21a994, 0x352b90
 */

int __fastcall Mission::enter_edit_mode(rglScene **this)
{
  rglEntity **v2; // r7
  rglEntity *v3; // r0
  void (__fastcall *v4)(rglEntity *, int *, int); // r3
  rglMesh *v5; // r6
  rglMesh *v6; // r6
  rglMesh *v7; // r6
  rglEntity *v8; // r0
  void (__fastcall *v9)(rglEntity *, int *, int); // r3
  rglEntity **v10; // r7
  char *v11; // r10
  rglMesh *v12; // r5
  rglScene *v13; // r0
  _DWORD *v14; // r4
  rglScene *v15; // t1
  int v16; // r6
  int v17; // r0
  int v18; // r11
  int v19; // r0
  int v20; // r0
  int v21; // r7
  int v22; // r0
  int v23; // r8
  int v24; // r0
  __int16 v25; // r5
  int v26; // r0
  __int16 v27; // r11
  int v28; // r0
  __int16 v29; // r0
  int v30; // r9
  int *v31; // r6
  int v32; // r0
  int v33; // r2
  unsigned int v34; // r7
  int v35; // r7
  int *v36; // r6
  int v37; // r0
  int v38; // r3
  unsigned int v39; // r4
  int v40; // r1
  int v41; // r0
  void (__fastcall *v42)(int, int *, int); // r3
  int v43; // r0
  int v44; // r2
  __int16 v45; // r0
  int v46; // r1
  int v47; // r2
  int v48; // r3
  int v49; // r2
  int v50; // r2
  int v51; // r3
  int v52; // r2
  int v53; // r0
  int v55; // [sp+Ch] [bp-224h]
  __int16 v56; // [sp+Ch] [bp-224h]
  char *v57; // [sp+10h] [bp-220h]
  __int16 v58; // [sp+14h] [bp-21Ch]
  int v59; // [sp+18h] [bp-218h] BYREF
  int v60; // [sp+1Ch] [bp-214h] BYREF
  _DWORD v61[3]; // [sp+20h] [bp-210h] BYREF
  int v62; // [sp+2Ch] [bp-204h] BYREF
  _DWORD v63[3]; // [sp+30h] [bp-200h] BYREF
  int v64; // [sp+3Ch] [bp-1F4h] BYREF
  _DWORD v65[3]; // [sp+40h] [bp-1F0h] BYREF
  int v66; // [sp+4Ch] [bp-1E4h] BYREF
  _DWORD v67[3]; // [sp+50h] [bp-1E0h] BYREF
  int v68; // [sp+5Ch] [bp-1D4h] BYREF
  _DWORD v69[3]; // [sp+60h] [bp-1D0h] BYREF
  int v70; // [sp+6Ch] [bp-1C4h] BYREF
  _DWORD v71[3]; // [sp+70h] [bp-1C0h] BYREF
  int v72; // [sp+7Ch] [bp-1B4h] BYREF
  _DWORD v73[3]; // [sp+80h] [bp-1B0h] BYREF
  int v74; // [sp+8Ch] [bp-1A4h] BYREF
  _DWORD v75[2]; // [sp+90h] [bp-1A0h] BYREF
  _DWORD v76[4]; // [sp+98h] [bp-198h] BYREF
  _DWORD v77[4]; // [sp+A8h] [bp-188h] BYREF
  _DWORD v78[4]; // [sp+B8h] [bp-178h] BYREF
  _DWORD v79[4]; // [sp+C8h] [bp-168h] BYREF
  _BYTE v80[148]; // [sp+D8h] [bp-158h] BYREF
  int v81; // [sp+16Ch] [bp-C4h] BYREF
  _BYTE v82[148]; // [sp+170h] [bp-C0h] BYREF
  int v83; // [sp+204h] [bp-2Ch] BYREF

  v2 = this + 12535;
  if ( !this[12535] )
  {
    v3 = (rglEntity *)rglScene::add_entity(*this, 9);
    *v2 = v3;
    v4 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)v3 + 28);
    v83 = 1203982336;
    v4(v3, &v83, 1);
    v5 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v5);
    this[12533] = v5;
    v6 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v6);
    this[12534] = v6;
    v7 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v7);
    this[12532] = v7;
    rglString::rglString((rglString *)v82, "vertex_color_blend_mat");
    *((_DWORD *)this[12533] + 77) = rglResource_manager::get_material(
                                      (rglResource_manager *)&rgl_rm,
                                      (const rglString *)v82);
    rglString::~rglString((rglString *)v82);
    *((_DWORD *)this[12534] + 77) = *((_DWORD *)this[12533] + 77);
    *((_DWORD *)this[12532] + 77) = *((_DWORD *)this[12533] + 77);
    rglEntity::add_mesh(*v2, this[12533]);
    rglEntity::add_mesh(*v2, this[12534]);
    rglEntity::add_mesh(*v2, this[12532]);
    rglAI_mesh::build_face_mesh((rglAI_mesh *)(this + 12499), this[12532]);
    rglAI_mesh::build_edge_mesh((rglAI_mesh *)(this + 12499), this[12534]);
    rglAI_mesh::build_vertex_mesh((rglAI_mesh *)(this + 12499), this[12533]);
    v8 = *v2;
    v9 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)*v2 + 28);
    v81 = 1203982336;
    v9(v8, &v81, 1);
    *((_BYTE *)*v2 + 288) = 0;
  }
  v10 = this + 12537;
  if ( !this[12537] )
  {
    v11 = (char *)(this + 12536);
    *v10 = (rglEntity *)rglScene::add_entity(*this, 9);
    v12 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v12);
    this[12536] = v12;
    rglString::rglString((rglString *)v80, "vertex_color_blend_mat");
    *(_DWORD *)(*(_DWORD *)v11 + 308) = rglResource_manager::get_material(
                                          (rglResource_manager *)&rgl_rm,
                                          (const rglString *)v80);
    rglString::~rglString((rglString *)v80);
    v57 = (char *)(this + 12537);
    rglEntity::add_mesh(*v10, this[12536]);
    v13 = this[12536];
    v79[0] = -998637568;
    v79[1] = -998637568;
    v15 = this[12398];
    v14 = this + 12398;
    v79[2] = v15;
    v16 = rglMesh::add_vertex(v13, v79);
    v17 = *(_DWORD *)v11;
    v78[0] = 1148846080;
    v78[1] = -998637568;
    v78[2] = *v14;
    v18 = rglMesh::add_vertex(v17, v78);
    v19 = *(_DWORD *)v11;
    v77[0] = 1148846080;
    v77[1] = 1148846080;
    v77[2] = *v14;
    v55 = rglMesh::add_vertex(v19, v77);
    v20 = *(_DWORD *)v11;
    v76[0] = -998637568;
    v76[1] = 1148846080;
    v76[2] = *v14;
    v21 = rglMesh::add_vertex(v20, v76);
    v22 = *(_DWORD *)v11;
    v23 = 0;
    v75[0] = 0;
    v73[0] = 0;
    v73[1] = 0;
    v75[1] = 0;
    v74 = 1714631679;
    v73[2] = 1065353216;
    v72 = 0;
    v58 = rglMesh::add_face_corner(v22, v16, v75, &v74, v73, &v72);
    v24 = *(_DWORD *)v11;
    v71[0] = 0;
    v69[0] = 0;
    v69[1] = 0;
    v71[1] = 0;
    v70 = 1714631679;
    v69[2] = 1065353216;
    v68 = 0;
    v25 = rglMesh::add_face_corner(v24, v18, v71, &v70, v69, &v68);
    v26 = *(_DWORD *)v11;
    v67[0] = 0;
    v65[0] = 0;
    v65[1] = 0;
    v67[1] = 0;
    v66 = 1714631679;
    v65[2] = 1065353216;
    v64 = 0;
    v27 = rglMesh::add_face_corner(v26, v55, v67, &v66, v65, &v64);
    v28 = *(_DWORD *)v11;
    v63[0] = 0;
    v61[0] = 0;
    v61[1] = 0;
    v63[1] = 0;
    v62 = 1714631679;
    v61[2] = 1065353216;
    v60 = 0;
    v29 = rglMesh::add_face_corner(v28, v21, v63, &v62, v61, &v60);
    v30 = *(_DWORD *)v11;
    v56 = v29;
    v31 = (int *)(*(_DWORD *)v11 + 388);
    if ( !*(_BYTE *)(*(_DWORD *)v11 + 400) )
    {
      std::vector<rglMesh_face>::operator=(v30 + 388, (char **)(*(_DWORD *)(v30 + 160) + 388));
      *(_BYTE *)(v30 + 400) = 1;
    }
    v32 = *(_DWORD *)(v30 + 388);
    v33 = *(_DWORD *)(v30 + 392) - v32;
    v34 = -1431655765 * (v33 >> 1);
    if ( v34 + 1 < v34 )
      v23 = 1;
    if ( v33 == -6 )
    {
      if ( v23 )
        *(_DWORD *)(v30 + 392) = v32 + 6 * (v34 + 1);
    }
    else
    {
      std::vector<rglMesh_face>::_M_default_append(v30 + 388, 1u);
      v32 = *v31;
    }
    *(_WORD *)(v32 + 6 * v34) = v58;
    *(_WORD *)(*v31 + 6 * v34 + 2) = v25;
    *(_WORD *)(*v31 + 6 * v34 + 4) = v27;
    v35 = *(_DWORD *)v11;
    v36 = (int *)(*(_DWORD *)v11 + 388);
    if ( !*(_BYTE *)(*(_DWORD *)v11 + 400) )
    {
      std::vector<rglMesh_face>::operator=(*(_DWORD *)v11 + 388, (char **)(*(_DWORD *)(v35 + 160) + 388));
      *(_BYTE *)(v35 + 400) = 1;
    }
    v37 = *(_DWORD *)(v35 + 388);
    v38 = *(_DWORD *)(v35 + 392) - v37;
    v39 = -1431655765 * (v38 >> 1);
    if ( v38 == -6 )
    {
      if ( v39 + 1 < v39 )
        *(_DWORD *)(v35 + 392) = v37 + 6 * (v39 + 1);
    }
    else
    {
      std::vector<rglMesh_face>::_M_default_append((int)v36, 1u);
      v37 = *v36;
    }
    v40 = 3 * v39;
    *(_WORD *)(v37 + 2 * v40) = v58;
    *(_WORD *)(*v36 + 2 * v40 + 2) = v27;
    *(_WORD *)(*v36 + 2 * v40 + 4) = v56;
    *(_BYTE *)(*(_DWORD *)v11 + 560) = 1;
    *(_BYTE *)(*(_DWORD *)v11 + 528) = 1;
    v41 = *(_DWORD *)v57;
    v42 = *(void (__fastcall **)(int, int *, int))(**(_DWORD **)v57 + 28);
    v59 = 1203982336;
    v42(v41, &v59, 1);
    *(_BYTE *)(*(_DWORD *)v57 + 288) = 1;
  }
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, 1);
  v43 = *(_DWORD *)(cur_mission + 120);
  if ( v43 >= 0 )
  {
    v44 = ((unsigned int)v43 >> 2) & 0x3FFFFFFC;
    v45 = v43 & 0xF;
    v46 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v44);
    v47 = 24240 * v45 + v46;
    v48 = *(_DWORD *)(v47 + 948);
    if ( v48 )
      *(_DWORD *)(v48 + 184) = 0xFFFF;
    v49 = *(_DWORD *)(v47 + 952);
    if ( v49 )
      *(_DWORD *)(v49 + 184) = 0xFFFF;
    v50 = 24240 * v45 + v46;
    v51 = *(_DWORD *)(v50 + 956);
    if ( v51 )
      *(_DWORD *)(v51 + 184) = 0xFFFF;
    v52 = *(_DWORD *)(v50 + 960);
    if ( v52 )
      *(_DWORD *)(v52 + 184) = 0xFFFF;
    v53 = *(_DWORD *)(24240 * v45 + v46 + 1032);
    if ( v53 )
      *(_DWORD *)(v53 + 184) = 0xFFFF;
  }
  return _stack_chk_guard;
}
