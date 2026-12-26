
/* ==== FUN_004cce80 @ 004cce80 ==== 
 * signature: undefined __stdcall FUN_004cce80(void)
 * body: 004cce80-004cceff
 */

void FUN_004cce80(void)

{
  undefined4 uVar1;
  int *piVar2;
  short sVar3;
  short sStack_2;
  
  FUN_00405260(4);
  uVar1 = FUN_004c6f10();
  sStack_2 = (short)((uint)uVar1 >> 0x10);
  while ((sStack_2 != 0 && (piVar2 = (int *)FUN_004010c0(uVar1), piVar2 != (int *)0x0))) {
    if (*(char *)((int)piVar2 + 0xe) != '\0') {
      sVar3 = 4;
      if (*(char *)((int)piVar2 + 0xe) == '\v') {
        sVar3 = (short)piVar2[6];
      }
      FUN_004a1ec0(piVar2,0xb,(void *)0x0,0);
      FUN_004ccdb0(sVar3,uVar1,(int *)*piVar2);
    }
    uVar1 = FUN_004c6f70(uVar1);
    sStack_2 = (short)((uint)uVar1 >> 0x10);
  }
  FUN_00405260(0);
  return;
}


