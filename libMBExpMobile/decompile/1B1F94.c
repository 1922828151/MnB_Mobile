/*
 * func-name: _ZN9Inventory4packEi
 * func-address: 0x1b1f94
 * export-type: decompile
 * callers: 0x1a5200, 0x1a5520, 0x1a5768
 * callees: none
 */

int __fastcall Inventory::pack(int this, int a2)
{
  int v2; // r2
  int v3; // lr
  int v4; // r3
  _DWORD *v5; // r12
  _DWORD *v6; // r7
  int v7; // r6
  int v8; // r1
  int v9; // r9
  int v10; // r8
  int v11; // r6
  int v12; // r7
  int v13; // r3
  int v14; // r5
  int v15; // r4
  int v16; // r2
  bool v17; // nf
  __int16 v18; // r2
  __int16 v19; // r7
  float v20; // s0
  float *v21; // r2
  int v22; // r2
  int *v23; // r3
  int *v24; // r4
  int v25; // r5
  int v26; // r7

  v2 = 0;
  if ( a2 < 1 )
    a2 = 96;
  while ( 1 )
  {
    v3 = v2;
    if ( v2 >= a2 )
      break;
    v4 = *(_DWORD *)(this + 8 * v2++);
    if ( v4 == -1 )
      goto LABEL_7;
  }
  ++v2;
LABEL_7:
  if ( v2 < a2 )
  {
    while ( 1 )
    {
      while ( v2 >= a2 )
      {
LABEL_10:
        if ( v2 >= a2 )
          goto LABEL_14;
      }
      if ( *(_DWORD *)(this + 8 * v2) != -1 )
      {
        v5 = (_DWORD *)(this + 8 * v3);
        v6 = (_DWORD *)(this + 8 * v2++);
        v7 = v6[1];
        *v5 = *v6;
        ++v3;
        v5[1] = v7;
        *v6 = -1;
        goto LABEL_10;
      }
      ++v2;
    }
  }
LABEL_14:
  v8 = v3 - 1;
  if ( v3 - 1 >= 1 )
  {
    v9 = 0;
    do
    {
      v10 = v9 + 1;
      v11 = v9;
      v12 = v9;
      if ( v9 + 1 < v3 )
      {
        do
        {
          v13 = this + 8 * v11;
          v14 = v12;
          v15 = *(_DWORD *)(this + 8 * v12);
          ++v11;
          v16 = *(_DWORD *)(v13 + 8);
          v12 = v11;
          if ( v16 <= v15 )
          {
            if ( v16 >= v15 )
            {
              v17 = v16 < 0;
              v18 = 0;
              if ( !v17 )
                v18 = *(unsigned __int8 *)(v13 + 15);
              v19 = 0;
              v20 = item_modifiers[74 * v18 + 72];
              if ( v15 >= 0 )
                v19 = *(unsigned __int8 *)(this + 8 * v14 + 7);
              v21 = &item_modifiers[74 * v19];
              v12 = v11;
              if ( v20 <= v21[72] )
                v12 = v14;
            }
            else
            {
              v12 = v14;
            }
          }
        }
        while ( v8 != v11 );
      }
      v23 = (int *)(this + 8 * v9);
      v22 = *v23;
      ++v9;
      v24 = (int *)(this + 8 * v12);
      v25 = v23[1];
      v26 = v24[1];
      *v23 = *v24;
      v23[1] = v26;
      *v24 = v22;
      v24[1] = v25;
    }
    while ( v10 != v8 );
  }
  return this;
}
