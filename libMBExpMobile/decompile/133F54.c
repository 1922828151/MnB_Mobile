/*
 * func-name: _ZN14rglWidget_base13set_text_sizeERK7rglVec2
 * func-address: 0x133f54
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::set_text_size(float *a1, int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r1
  void (__fastcall *v6)(int, _DWORD *); // r2
  float *v7; // r5
  void (__fastcall *v8)(int, float *); // r2
  int v9; // [sp+0h] [bp-30h] BYREF
  float v10[2]; // [sp+8h] [bp-28h] BYREF
  _BYTE v11[4]; // [sp+10h] [bp-20h] BYREF
  float v12; // [sp+14h] [bp-1Ch]
  _DWORD v13[6]; // [sp+18h] [bp-18h] BYREF

  result = *((_DWORD *)a1 + 167);
  if ( (result & 2) != 0 )
  {
    result &= ~2u;
    *((_DWORD *)a1 + 167) = result;
  }
  v4 = *a2;
  v5 = a2[1];
  *((_DWORD *)a1 + 164) = v4;
  *((_DWORD *)a1 + 165) = v5;
  if ( (result & 0x300) == 0x200 )
  {
    v6 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 120);
    v13[0] = 1065353216;
    v13[1] = 1061158912;
    v6((int)a1, v13);
    result = *((_DWORD *)a1 + 167);
  }
  if ( (result & 0x200) != 0 )
  {
    v7 = (float *)v11;
    (*(void (__fastcall **)(_BYTE *, float *))(*(_DWORD *)a1 + 188))(v11, a1);
    if ( ((_DWORD)a1[167] & 0x100) != 0 )
      v7 = a1 + 107;
    v8 = *(void (__fastcall **)(int, float *))(*(_DWORD *)a1 + 120);
    v10[0] = *v7;
    v10[1] = v12;
    v8((int)a1, v10);
    a1[163] = v12 + (float)(a1[165] * -0.63);
    return (*(int (__fastcall **)(int *, float *))(*(_DWORD *)a1 + 188))(&v9, a1);
  }
  return result;
}
