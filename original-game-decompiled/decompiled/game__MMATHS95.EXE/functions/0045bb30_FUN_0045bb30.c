
/* ==== FUN_0045bb30 @ 0045bb30 ==== 
 * signature: undefined __stdcall FUN_0045bb30(void)
 * body: 0045bb30-0045bc2d
 */

void FUN_0045bb30(void)

{
  CHAR local_100 [256];
  
  if (DAT_00518048 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00518048);
    DAT_00518048 = (HGDIOBJ)0x0;
  }
  if (DAT_00518038 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00518038);
    DAT_00518038 = (HGDIOBJ)0x0;
  }
  if (DAT_00518078 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00518078);
    DAT_00518078 = (HGDIOBJ)0x0;
  }
  if (DAT_00518088 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00518088);
    DAT_00518088 = (HGDIOBJ)0x0;
  }
  if (DAT_00518098 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_00518098);
    DAT_00518098 = (HGDIOBJ)0x0;
  }
  if (DAT_005180a8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005180a8);
    DAT_005180a8 = (HGDIOBJ)0x0;
  }
  if (DAT_005180b8 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_005180b8);
    DAT_005180b8 = (HGDIOBJ)0x0;
  }
  if (DAT_005180c8 != 0) {
    FUN_0044e5a0(local_100,s_ASIFONT_FON_00518128);
    RemoveFontResourceA(local_100);
  }
  return;
}


