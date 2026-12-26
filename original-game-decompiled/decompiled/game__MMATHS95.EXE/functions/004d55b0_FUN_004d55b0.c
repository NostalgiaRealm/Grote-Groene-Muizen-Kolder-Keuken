
/* ==== FUN_004d55b0 @ 004d55b0 ==== 
 * signature: undefined __stdcall FUN_004d55b0(short param_1)
 * body: 004d55b0-004d562b
 */

void FUN_004d55b0(short param_1)

{
  char cVar1;
  
  if (DAT_005107e8 == 0) {
    DAT_0051086a = 0;
    DAT_005107e8 = param_1;
    if (param_1 == 1) {
      FUN_004c8af0();
      return;
    }
    if (((DAT_005105d0 != (code *)0x0) && (DAT_005107f0 != (int *)0x0)) &&
       ((*(byte *)(*DAT_005107f0 + 0x26) & 0x40) == 0)) {
      cVar1 = (*DAT_005105d0)(DAT_005107f0,DAT_00510810,DAT_005107ea,param_1);
      DAT_0051086a = cVar1 == '\0';
    }
  }
  return;
}


