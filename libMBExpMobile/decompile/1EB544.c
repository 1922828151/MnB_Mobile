/*
 * func-name: _ZN19rglGraphics_context22set_vertex_declarationEjP16rglOpenGL_effect
 * func-address: 0x1eb544
 * export-type: decompile
 * callers: 0x1ef870
 * callees: 0x5146c, 0x51490, 0x518c8, 0x1e4ddc
 */

int __fastcall rglGraphics_context::set_vertex_declaration(
        rglGraphics_context *this,
        unsigned int a2,
        rglOpenGL_effect *a3)
{
  rglOpenGL_effect *v4; // r4

  v4 = (rglOpenGL_effect *)g_pEffect;
  switch ( a2 )
  {
    case 0u:
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 0) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 1) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 2) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 3) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 4) >= 0 )
        goto LABEL_61;
      break;
    case 1u:
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 0) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 1) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 2) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 3) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 4) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 5) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 6) >= 0 )
        goto LABEL_61;
      break;
    case 2u:
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 0) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 1) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 2) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 4) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 7) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 8) >= 0 )
        goto LABEL_61;
      break;
    case 3u:
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 0) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 1) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 2) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 4) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 5) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 6) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 7) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 8) >= 0 )
        goto LABEL_61;
      break;
    case 4u:
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 0) >= 0 )
      {
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      if ( rglOpenGL_effect::get_attrib_location((rglOpenGL_effect *)g_pEffect, 1) >= 0 )
        goto LABEL_61;
      break;
    case 5u:
      glBindBuffer();
      if ( a3 )
        v4 = a3;
      if ( rglOpenGL_effect::get_attrib_location(v4, 0) >= 0 )
      {
LABEL_61:
        glEnableVertexAttribArray();
        glVertexAttribPointer();
      }
      break;
    default:
      return 0;
  }
  return 0;
}
