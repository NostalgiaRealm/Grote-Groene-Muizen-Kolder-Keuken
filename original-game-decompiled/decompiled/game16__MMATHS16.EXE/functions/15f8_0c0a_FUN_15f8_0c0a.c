
/* ==== FUN_15f8_0c0a @ 15f8:0c0a ==== 
 * signature: undefined __stdcall16near FUN_15f8_0c0a(void)
 * body: 15f8:0c0a-15f8:0c36;15f8:0c38-15f8:0c59
 */

void FUN_15f8_0c0a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar1 = *(int *)(iVar4 + 4);
  iVar2 = *(int *)(iVar4 + 6);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if (iVar3 < iVar1) {
        FUN_15f8_0ae6(1,iVar4,uVar5);
      }
      else {
        FUN_15f8_085c(iVar4,uVar5);
        if (iVar3 < iVar2 + -1) {
          FUN_15f8_0b6e(iVar4,uVar5);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}


