/*
 * func-name: _ZN24rglInventory_slot_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x307714
 * export-type: decompile
 * callers: none
 * callees: 0x1ddd80
 */

int __fastcall rglInventory_slot_widget::render(int a1, int a2, float *a3)
{
  int result; // r0
  int v7; // r7
  int v8; // r5
  float v9; // s2
  float v10; // s4
  float v11; // s0
  float v12[14]; // [sp+0h] [bp-68h] BYREF
  float v13; // [sp+38h] [bp-30h]

  result = *(unsigned __int8 *)(a1 + 444);
  if ( (result & 1) == 0 )
  {
    v7 = 0;
    v12[0] = 1.0;
    v12[1] = 0.0;
    v8 = a1 + 448;
    v12[2] = 0.0;
    v12[4] = 0.0;
    v12[5] = 1.0;
    v12[6] = 0.0;
    v12[8] = 0.0;
    v12[9] = 0.0;
    v12[10] = 1.0;
    v9 = *(float *)(a1 + 416);
    v10 = *a3;
    v12[12] = *(float *)(a1 + 412);
    v12[13] = v9;
    v13 = v10;
    do
    {
      result = *(_DWORD *)(v8 - 4 * v7);
      if ( result )
      {
        result = *(unsigned __int8 *)(v8 - v7 + 40);
        if ( *(_BYTE *)(v8 - v7 + 40) )
        {
          v11 = *a3 + 1.0;
          *a3 = v11;
          v13 = v11 + *(float *)(a1 + 712);
          result = rglMesh::render(*(rglMesh **)(v8 - 4 * v7), a2, v12);
        }
      }
      --v7;
    }
    while ( v7 != -10 );
  }
  return result;
}
