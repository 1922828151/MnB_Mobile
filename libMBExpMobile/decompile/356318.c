/*
 * func-name: sub_356318
 * func-address: 0x356318
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x352714, 0x352dec, 0x384a44, 0x385608, 0x385848, 0x386178, 0x39bc44
 */

int *__fastcall sub_356318(int *a1, int a2, int a3, int a4)
{
  size_t v8; // r6
  wchar_t *v9; // r10
  unsigned int v10; // r0
  wchar_t *v11; // r5
  wchar_t *v12; // r4
  int v13; // r3
  int v14; // r2
  int v15; // r8
  unsigned int v16; // r0
  unsigned int v17; // r0
  wchar_t *v18; // r0
  wchar_t *s2; // [sp+8h] [bp-38h]
  _BYTE v21[44]; // [sp+14h] [bp-2Ch] BYREF

  *a1 = (int)&unk_278888C;
  s2 = (wchar_t *)sub_386178(a3, a4, v21, 0);
  v8 = (a4 - a3) >> 1;
  v9 = &s2[*(s2 - 3)];
  if ( v8 > 0x1FC00000 )
    v10 = -1;
  else
    v10 = 4 * v8;
  v11 = (wchar_t *)operator new[](v10);
  v12 = s2;
  while ( 1 )
  {
    v16 = sub_39BC44(a2, v11, v12, v8);
    if ( v8 <= v16 )
    {
      v8 = v16 + 1;
      if ( v11 )
        operator delete[](v11);
      if ( v8 > 0x1FC00000 )
        v17 = -1;
      else
        v17 = 4 * v8;
      v11 = (wchar_t *)operator new[](v17);
      v16 = sub_39BC44(a2, v11, v12, v8);
    }
    sub_385848(a1, v11, v16);
    v18 = &v12[wcslen(v12)];
    if ( v18 == v9 )
      break;
    v13 = *a1;
    v12 = v18 + 1;
    v14 = *(_DWORD *)(*a1 - 12);
    v15 = v14 + 1;
    if ( (unsigned int)(v14 + 1) > *(_DWORD *)(*a1 - 8) || *(int *)(v13 - 4) > 0 )
    {
      sub_385608(a1, v14 + 1);
      v13 = *a1;
      v14 = *(_DWORD *)(*a1 - 12);
    }
    *(_DWORD *)(v13 + 4 * v14) = 0;
    if ( (_UNKNOWN *)(v13 - 12) != &unk_2788880 )
    {
      *(_DWORD *)(v13 - 4) = 0;
      *(_DWORD *)(v13 - 12) = v15;
      *(_DWORD *)(v13 + 4 * v15) = 0;
    }
  }
  if ( v11 )
    operator delete[](v11);
  sub_384A44(s2 - 3, v21);
  return a1;
}
