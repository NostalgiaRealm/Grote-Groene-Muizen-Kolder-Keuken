
/* ==== FUN_0045d270 @ 0045d270 ==== 
 * signature: uint __stdcall FUN_0045d270(void)
 * body: 0045d270-0045d308
 */

uint FUN_0045d270(void)

{
  int *piVar1;
  short sVar2;
  uint unaff_ESI;
  uint uVar3;
  byte *local_4;
  
  uVar3 = unaff_ESI & 0xffff0000;
  piVar1 = DAT_00518254;
  if (0 < DAT_00518250) {
    do {
      piVar1 = (int *)(int)(short)uVar3;
      local_4 = (byte *)**(undefined4 **)(*DAT_00518254 + (int)piVar1 * 4);
      if ((*local_4 & 1) == 0) break;
      sVar2 = (short)uVar3 + 1;
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),sVar2);
    } while (sVar2 < DAT_00518250);
  }
  sVar2 = (short)uVar3;
  if ((sVar2 == DAT_00518250) &&
     (piVar1 = (int *)FUN_0041ee20(DAT_00518254,DAT_00518250 * 4 + 4), (char)piVar1 != '\0')) {
    DAT_00518250 = DAT_00518250 + 1;
    FUN_0045d0d0(sVar2 + 1);
    piVar1 = (int *)*DAT_00518254;
    local_4 = *(byte **)piVar1[sVar2];
  }
  if (local_4 == (byte *)0x0) {
    return (uint)piVar1 & 0xffff0000;
  }
  *local_4 = *local_4 | 1;
  return uVar3 + 1;
}


