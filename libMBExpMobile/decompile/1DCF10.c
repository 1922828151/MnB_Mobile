/*
 * func-name: _ZN7rglKeys20set_controller_stateE19rglController_state
 * func-address: 0x1dcf10
 * export-type: decompile
 * callers: 0x12f06c, 0x26a898, 0x26c880, 0x274a68, 0x279904, 0x27a310, 0x27adc0, 0x27f6b4, 0x27fa44, 0x27ff44, 0x280c40, 0x28ba28, 0x28dfd4, 0x290b2c, 0x299cd0, 0x29c8b0, 0x29f534, 0x2a9a18, 0x2af904, 0x2b54ac, 0x2c0464, 0x2c3f78, 0x2e6790, 0x2e8180, 0x2fad9c, 0x307b2c, 0x308d3c, 0x318fdc, 0x31ac84, 0x31d050, 0x31daec, 0x31fe68, 0x324274, 0x325d90
 * callees: 0x214e94
 */

int __fastcall rglKeys::set_controller_state(int result, int a2)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  __int64 v5; // r2

  *(_DWORD *)(result + 3072) = a2;
  if ( a2 == 1 )
  {
    if ( cur_game )
    {
      v3 = *(_DWORD *)(cur_game + 104632);
      if ( v3 )
        *(_DWORD *)(**(_DWORD **)(v3 + 256) + 508) = 0;
    }
    result = dword_3E6C58;
    if ( dword_3E6C58 )
      *(_DWORD *)(dword_3E6C58 + 184) = 1;
  }
  else
  {
    if ( a2 == 2 )
    {
      if ( cur_game )
      {
        v2 = *(_DWORD *)(cur_game + 104632);
        if ( v2 )
          *(_DWORD *)(**(_DWORD **)(v2 + 256) + 508) = 0;
      }
      if ( dword_3E6C58 )
        *(_DWORD *)(dword_3E6C58 + 184) = 1;
    }
    else
    {
      if ( a2 != 3 )
        return result;
      if ( cur_game )
      {
        v4 = *(_DWORD *)(cur_game + 104632);
        if ( v4 )
          *(_DWORD *)(**(_DWORD **)(v4 + 256) + 508) = 1;
      }
      HIDWORD(v5) = 1051931443;
      if ( dword_3E6C58 )
        *(_DWORD *)(dword_3E6C58 + 184) = 0;
      LODWORD(v5) = 1056964608;
      *(_QWORD *)&dword_3E6198 = v5;
    }
    return rglWindow_manager::set_active_widget_to_highlight((rglWindow_manager *)rgl_window_manager, 0);
  }
  return result;
}
