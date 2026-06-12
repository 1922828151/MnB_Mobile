/*
 * func-name: _ZN5Agent24set_ai_move_target_pointERK7rglVec3P15rglAI_mesh_face
 * func-address: 0x5e22c
 * export-type: decompile
 * callers: 0x57c10
 * callees: 0x516b8, 0x5d5f0
 */

int __fastcall Agent::set_ai_move_target_point(int a1, float *a2, int a3)
{
  int v4; // r0
  float *v7; // r0
  float v8; // s16
  float v9; // s18
  _DWORD *v10; // r7
  __int64 v11; // d17
  int result; // r0

  v4 = *(_DWORD *)(a1 + 22028);
  if ( v4 < 1 )
  {
    v8 = 1.0;
    v9 = 0.0;
  }
  else
  {
    v7 = (float *)(a1 + 16 * v4);
    v8 = sqrtf(
           (float)((float)((float)(v7[1405] - *a2) * (float)(v7[1405] - *a2))
                 + (float)((float)(v7[1406] - a2[1]) * (float)(v7[1406] - a2[1])))
         + (float)((float)(v7[1407] - a2[2]) * (float)(v7[1407] - a2[2])));
    v9 = sqrtf(
           (float)((float)((float)(*a2 - *(float *)(a1 + 64)) * (float)(*a2 - *(float *)(a1 + 64)))
                 + (float)((float)(a2[1] - *(float *)(a1 + 68)) * (float)(a2[1] - *(float *)(a1 + 68))))
         + (float)((float)(a2[2] - *(float *)(a1 + 72)) * (float)(a2[2] - *(float *)(a1 + 72))))
       * 0.12;
  }
  v10 = (_DWORD *)(a1 + 22020);
  if ( Agent::get_ai_face((Agent *)a1) != a3 )
  {
    if ( *v10 && (v8 < v9 || *(_DWORD *)(a1 + 1316) == a3) )
    {
      *(_DWORD *)(a1 + 1324) = 0;
      goto LABEL_11;
    }
    *(_DWORD *)(a1 + 1324) = 1;
  }
  *v10 = 0;
LABEL_11:
  *(_DWORD *)(a1 + 1528) = -1;
  v11 = *((_QWORD *)a2 + 1);
  *(_QWORD *)(a1 + 1284) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 1292) = v11;
  result = 0;
  *(_DWORD *)(a1 + 1300) = 0;
  *(_DWORD *)(a1 + 1304) = 0;
  *(_DWORD *)(a1 + 1308) = 0;
  *(_DWORD *)(a1 + 1316) = a3;
  *(_DWORD *)(a1 + 22040) = 1;
  *(_BYTE *)(a1 + 22032) = 0;
  return result;
}
