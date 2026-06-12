/*
 * func-name: _ZlsR12rglIO_StreamR7rglBody
 * func-address: 0x1fbc34
 * export-type: decompile
 * callers: 0x1faf1c
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x2131cc
 */

int *__fastcall operator<<(int *a1, int a2)
{
  int v4; // r0
  char *v5; // r1
  _BYTE v7[148]; // [sp+0h] [bp-A8h] BYREF

  rglString::rglString((rglString *)v7);
  (*(void (__fastcall **)(int *, int))(*a1 + 12))(a1, a2 + 4);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 160) + 8))(*(_DWORD *)(a2 + 160)) == 3 )
  {
    v4 = *a1;
    v5 = "composite";
  }
  else if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 160) + 8))(*(_DWORD *)(a2 + 160)) )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 160) + 8))(*(_DWORD *)(a2 + 160)) == 1 )
    {
      v4 = *a1;
      v5 = "capsule";
    }
    else if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 160) + 8))(*(_DWORD *)(a2 + 160)) == 2 )
    {
      v4 = *a1;
      v5 = "face";
    }
    else
    {
      if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 160) + 8))(*(_DWORD *)(a2 + 160)) != 4 )
        rgl_error("unrecognized body part");
      v4 = *a1;
      v5 = "manifold";
    }
  }
  else
  {
    v4 = *a1;
    v5 = "sphere";
  }
  (*(void (__fastcall **)(int *, char *))(v4 + 16))(a1, v5);
  (*(void (__fastcall **)(_DWORD, int *))(**(_DWORD **)(a2 + 160) + 20))(*(_DWORD *)(a2 + 160), a1);
  rglString::~rglString((rglString *)v7);
  return a1;
}
