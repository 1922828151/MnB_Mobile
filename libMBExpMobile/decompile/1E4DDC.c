/*
 * func-name: _ZN16rglOpenGL_effect19get_attrib_locationEi
 * func-address: 0x1e4ddc
 * export-type: decompile
 * callers: 0x1eaef8, 0x1eb544
 * callees: 0x514e4
 */

int __fastcall rglOpenGL_effect::get_attrib_location(rglOpenGL_effect *this, int a2)
{
  int result; // r0

  result = -1;
  switch ( a2 )
  {
    case 0:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 192);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 192) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 192);
      }
      break;
    case 1:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 196);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 196) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 196);
      }
      break;
    case 2:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 200);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 200) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 200);
      }
      break;
    case 3:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 204);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 204) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 204);
      }
      break;
    case 4:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 208);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 208) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 208);
      }
      break;
    case 5:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 212);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 212) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 212);
      }
      break;
    case 6:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 216);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 216) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 216);
      }
      break;
    case 7:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 220);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 220) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 220);
      }
      break;
    case 8:
      result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 224);
      if ( result == -2 )
      {
        *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 224) = glGetAttribLocation();
        result = *(_DWORD *)(*((_DWORD *)this + 18) + 36 * *((_DWORD *)this + 19) + 224);
      }
      break;
    default:
      return result;
  }
  return result;
}
