
/* ==== FUN_004a14c0 @ 004a14c0 ==== 
 * signature: int __stdcall FUN_004a14c0(void)
 * body: 004a14c0-004a152a
 */

int FUN_004a14c0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short sStack_2;
  
  iVar5 = 0;
  uVar2 = FUN_0040b220(10);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  while (sStack_2 != 0) {
    iVar3 = FUN_004010c0(uVar2);
    cVar1 = FUN_004a07e0(iVar3);
    if (cVar1 != '\0') {
      iVar3 = *(int *)(iVar3 + 0x26);
      iVar4 = FUN_00407c40(uVar2,0xd,0,0);
      if (iVar4 != 0) {
        iVar5 = iVar5 + iVar3;
      }
    }
    uVar2 = FUN_004c6fe0(uVar2,10);
    sStack_2 = (short)((uint)uVar2 >> 0x10);
  }
  return iVar5;
}


