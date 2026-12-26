
/* ==== FUN_004e5270 @ 004e5270 ==== 
 * signature: undefined __stdcall FUN_004e5270(void)
 * body: 004e5270-004e52a8
 */

void FUN_004e5270(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_004e8260(0xd);
  if ((int)uVar1 < 1) {
    puVar3 = (undefined4 *)FUN_00410fa0(1,1);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)*puVar3 = 0;
    }
  }
  else {
    piVar2 = (int *)FUN_00410fa0(2,1);
    if (piVar2 != (int *)0x0) {
      *(char *)*piVar2 = (char)uVar1;
      *(undefined1 *)(*piVar2 + 1) = 0;
      return;
    }
  }
  return;
}


