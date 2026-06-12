/*
 * func-name: _ZN25Multiplayer_client_window12apply_filterEP12rglTable_row
 * func-address: 0x13ea98
 * export-type: decompile
 * callers: 0x12ac18
 * callees: 0x512bc, 0x1ad754, 0x20de90, 0x20df1c, 0x20e2d8, 0x20e318
 */

int __fastcall Multiplayer_client_window::apply_filter(Multiplayer_client_window *this, rglTable_row *a2)
{
  int v4; // r8
  int v5; // r5
  _DWORD *v6; // r5
  int v7; // r7
  int v8; // r0
  int v9; // r1
  _BYTE v11[148]; // [sp+8h] [bp-140h] BYREF
  int v12; // [sp+9Ch] [bp-ACh] BYREF
  __int64 v13; // [sp+A0h] [bp-A8h] BYREF
  int v14; // [sp+A8h] [bp-A0h]
  int v15; // [sp+ACh] [bp-9Ch]

  rglString::rglString((rglString *)v11, (const rglString *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 32) + 716));
  if ( rglString::operator!=(v11, "Native") )
  {
    rglString::~rglString((rglString *)v11);
    return 1;
  }
  v5 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 8) + 716);
  rglString::~rglString((rglString *)v11);
  v4 = 1;
  if ( v5 != 1157 )
    return v4;
  if ( !(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 206) + 72))(*((_DWORD *)this + 206)) )
    return 0;
  if ( (!(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 208) + 72))(*((_DWORD *)this + 208))
     || *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 44) + 716))
    && (!(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 209) + 72))(*((_DWORD *)this + 209))
     || !*(_BYTE *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 56) + 716)) )
  {
    if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 213) + 72))(*((_DWORD *)this + 213)) < 1 )
      goto LABEL_16;
    v6 = (_DWORD *)cur_game;
    v7 = -1;
    v13 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 213) + 72))(*((_DWORD *)this + 213)) - 1;
    v15 = 0;
    v14 = 0;
    v12 = 2;
    if ( v6[25744]
      && rglString::same_as((rglString *)(LODWORD(script_manager) + 14172), (const rglString *)(v6 + 25745)) == 1 )
    {
      v7 = v6[25781] | 0x2E0000;
    }
    if ( dword_7BACC0 >= 0 )
      Statement_block::run_aux(
        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACC0 + 152),
        0x200000,
        0,
        &v12,
        &v13,
        v7);
    if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 16) + 716) == qword_7B2120 )
    {
LABEL_16:
      if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 212) + 72))(*((_DWORD *)this + 212)) >= 1 )
      {
        v8 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 212) + 72))(*((_DWORD *)this + 212));
        v9 = 75;
        if ( v8 != 1 )
        {
          if ( v8 == 2 )
          {
            v9 = 100;
          }
          else
          {
            v9 = 200;
            if ( v8 == 3 )
              v9 = 150;
          }
        }
        if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a2 + 215) + 48) + 716) <= v9 )
          return 0;
        return v4;
      }
      return 0;
    }
  }
  return v4;
}
