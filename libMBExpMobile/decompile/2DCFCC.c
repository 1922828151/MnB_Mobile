/*
 * func-name: _ZN7Mission26copy_ground_paint_to_sceneEv
 * func-address: 0x2dcfcc
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0xc5ee0, 0x2e2d74
 */

int __fastcall Mission::copy_ground_paint_to_scene(Mission *this)
{
  int v2; // r8
  char *v3; // r4
  int v4; // r7
  rglIO_binary_stream *v5; // r8
  void (__fastcall **v6)(rglIO_binary_stream *); // t1

  v2 = *(_DWORD *)(cur_game + 82216) + 17576 * *((_DWORD *)this + 11509);
  if ( (*(_BYTE *)(v2 + 321) & 1) != 0 )
  {
    (**(void (__fastcall ***)(int))(v2 + 16800))(v2 + 16800);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)(v2 + 16800) + 24))(v2 + 16800, (char *)this + 47540);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)(v2 + 16800) + 24))(v2 + 16800, (char *)this + 49528);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)(v2 + 16800) + 24))(v2 + 16800, (char *)this + 49532);
    if ( *((int *)this + 11885) >= 1 )
    {
      v3 = (char *)this + 47552;
      v4 = 0;
      do
      {
        Ground_paint_layer::dump_to_stream(v3, v2 + 16800, (char *)this + 49528);
        v3 += 152;
        ++v4;
      }
      while ( v4 < *((_DWORD *)this + 11885) );
    }
  }
  v6 = *(void (__fastcall ***)(rglIO_binary_stream *))(v2 + 17108);
  v5 = (rglIO_binary_stream *)(v2 + 17108);
  (*v6)(v5);
  return rglAI_mesh::dump_to_stream((Mission *)((char *)this + 49996), v5);
}
