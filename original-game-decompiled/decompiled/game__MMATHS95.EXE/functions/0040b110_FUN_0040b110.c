
/* ==== FUN_0040b110 @ 0040b110 ==== 
 * signature: int __stdcall FUN_0040b110(void)
 * body: 0040b110-0040b16c
 */

int FUN_0040b110(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sStack_2;
  
  iVar4 = 0;
  if (DAT_005125f0 != 0) {
    uVar2 = FUN_0040b220(10);
    sStack_2 = (short)((uint)uVar2 >> 0x10);
    while (sStack_2 != 0) {
      iVar3 = FUN_004010c0(uVar2);
      cVar1 = FUN_004a07e0(iVar3);
      if (cVar1 != '\0') {
        iVar4 = iVar4 + *(int *)(iVar3 + 0x26);
      }
      uVar2 = FUN_004c6fe0(uVar2,10);
      sStack_2 = (short)((uint)uVar2 >> 0x10);
    }
  }
  return iVar4;
}


