/*
 * func-name: _ZN16Character_window28adjust_character_image_ratioEP14rglWidget_baseRKib
 * func-address: 0x2bc4dc
 * export-type: decompile
 * callers: 0x2ba560, 0x2bf210
 * callees: 0x11f068, 0x1e03a8
 */

void __fastcall Character_window::adjust_character_image_ratio(
        Character_window *this,
        rglWidget_base *a2,
        const int *a3,
        int a4)
{
  float *v6; // r0
  float v7; // s2
  float v8; // s16
  float v9; // s0
  float v10; // s4
  float v11; // s2
  float v12; // s6
  int v13; // r0
  int v14; // r0
  float v15[4]; // [sp+0h] [bp-40h] BYREF
  float v16[2]; // [sp+10h] [bp-30h] BYREF
  float v17[10]; // [sp+18h] [bp-28h] BYREF

  if ( a2 )
  {
    if ( *a3 >= 0 )
    {
      v6 = (float *)(tableau_manager + 356 * *a3);
      v7 = v6[42];
      if ( v7 == 0.0 )
      {
        if ( (v8 = v6[44], v9 = v6[43], v10 = v8 - v7, v11 = v6[45] - v9, (_BYTE)word_3EA918)
          && ((v12 = 1.3333, (unsigned __int16)word_3EA918 > 0xFFu) || *(float *)&dword_3F35B0 <= 0.5)
          || (v12 = (float)(v10 * (float)SLODWORD(flt_3E6C38))
                  / (float)((float)(v10 / v11) * (float)(v11 * (float)SLODWORD(flt_3E6C3C))),
              v12 > 1.0) )
        {
          v13 = *((_DWORD *)a2 + 112);
          v17[0] = 0.0;
          v17[1] = v9;
          v16[0] = v10 / (float)(v12 * 0.75);
          v16[1] = v11;
          rglMesh::rescale_mesh_2d(v13, v17, v16);
          if ( a4 == 1 )
          {
            v14 = *((_DWORD *)a2 + 112);
            v15[0] = (float)(v8 * 0.5) - (float)((float)(v10 / (float)(v12 * 0.75)) * 0.5);
            v15[1] = 0.0;
            v15[2] = 0.0;
            rglMesh::translate_vertices(v14, v15);
          }
        }
      }
    }
  }
}
