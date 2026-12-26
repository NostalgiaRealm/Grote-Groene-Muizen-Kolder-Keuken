
/* ==== FUN_004b0000 @ 004b0000 ==== 
 * signature: undefined4 __stdcall FUN_004b0000(void)
 * body: 004b0000-004b004f
 */

undefined4 FUN_004b0000(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 *local_4;
  
  uVar2 = *DAT_005124ac;
  sVar1 = (*DAT_005124a8)(uVar2,&local_4);
  if (sVar1 == 0) {
    *local_4 = (short)uVar2;
    return 1;
  }
  *local_4 = *(undefined2 *)((int)DAT_005124ac + 0x92a);
  return 1;
}


