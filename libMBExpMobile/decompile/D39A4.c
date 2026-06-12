/*
 * func-name: _ZN7Missile20replace_missile_meshEv
 * func-address: 0xd39a4
 * export-type: decompile
 * callers: 0xd2aec, 0xd31ec
 * callees: 0x512bc, 0x84bc8, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e318
 */

int __fastcall Missile::replace_missile_mesh(Missile *this)
{
  int v2; // r0
  char *v3; // r2
  _DWORD *v4; // r1
  int v5; // r0
  int v6; // r9
  unsigned int v7; // r7
  int v8; // r3
  int v9; // lr
  int v10; // r2
  unsigned int v11; // r6
  int v12; // r5
  _DWORD *v13; // r4
  int v14; // r7
  int i; // r2
  unsigned int v16; // r8
  const rglString *v17; // r1
  int v18; // r5
  int v19; // r0
  char *v21; // [sp+0h] [bp-C0h]
  rglString *v22; // [sp+4h] [bp-BCh]
  _BYTE v23[144]; // [sp+8h] [bp-B8h] BYREF

  v3 = (char *)this + 8220;
  v2 = *((_DWORD *)this + 2055);
  if ( !v2 )
    return _stack_chk_guard;
  v4 = *(_DWORD **)(v2 + 256);
  if ( *(_DWORD **)(v2 + 260) == v4 )
    return _stack_chk_guard;
  v21 = v3;
  v5 = *((_DWORD *)this + 2064);
  if ( v5 < 0 )
  {
    v22 = (rglString *)(*v4 + 4);
  }
  else
  {
    if ( *(_BYTE *)(item_kinds + 3120 * v5 + 3016) != 0xA )
    {
      v7 = *((_DWORD *)this + 2067);
      v6 = *((_DWORD *)this + 2066);
    }
    else
    {
      v6 = *((_DWORD *)this + 2064);
      v7 = *((_DWORD *)this + 2065);
    }
    v22 = (rglString *)(*v4 + 4);
    if ( v6 >= 0 && v6 < num_item_kinds )
    {
      v8 = 1 << SHIBYTE(v7);
      v9 = item_kinds + 3120 * v6;
      v10 = HIBYTE(v7) - 32;
      v11 = 1u >> (32 - HIBYTE(v7));
      v12 = *(_DWORD *)(v9 + 516);
      if ( v10 >= 0 )
        v11 = 1 << v10;
      if ( v12 < 1 )
        goto LABEL_28;
      v13 = (_DWORD *)(v9 + 728);
      v14 = -1;
      for ( i = 0; i != v12; ++i )
      {
        v16 = v13[1];
        if ( !(v16 >> 28) )
        {
          if ( v14 == -1 )
            v14 = i;
          if ( *v13 & v8 | v16 & v11 )
            v14 = i;
        }
        v13 += 38;
      }
      if ( v14 < 0 )
LABEL_28:
        v17 = (const rglString *)(v9 + 288);
      else
        v17 = (const rglString *)(item_kinds + 3120 * v6 + 152 * v14 + 584);
      rglString::rglString((rglString *)v23, v17);
      goto LABEL_23;
    }
  }
  rglString::rglString((rglString *)v23, "Error: Invalid item");
LABEL_23:
  v18 = rglString::same_as(v22, (const rglString *)v23);
  rglString::~rglString((rglString *)v23);
  if ( !v18 )
  {
    v19 = **(_DWORD **)(*(_DWORD *)v21 + 256);
    if ( v19 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v19 + 4))(v19);
    **(_DWORD **)(*(_DWORD *)v21 + 244) = Missile::create_missile_meta_mesh(this);
  }
  return _stack_chk_guard;
}
