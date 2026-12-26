
/* ==== FUN_00435310 @ 00435310 ==== 
 * signature: bool __stdcall FUN_00435310(ushort param_1)
 * body: 00435310-00435355
 */

bool FUN_00435310(ushort param_1)

{
  char cVar1;
  
  cVar1 = '\x01';
  if (param_1 < *(ushort *)(DAT_005124ac + 4)) {
    cVar1 = FUN_00434700((uint)param_1 * 0xfe + 6 + DAT_005124ac);
    FUN_004352b0();
  }
  return cVar1 == '\0';
}


