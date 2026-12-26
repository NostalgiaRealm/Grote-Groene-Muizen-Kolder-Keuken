
/* ==== FUN_1050_08c2 @ 1050:08c2 ==== 
 * signature: undefined __stdcall16far FUN_1050_08c2(void)
 * body: 1050:08c2-1050:090e;1050:0910-1050:0934
 */

void __stdcall16far FUN_1050_08c2(char param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = *(int *)((int)param_2 + 0xc);
  iVar1 = *(int *)((int)param_2 + 0xe);
  if (iVar1 != 0 || iVar2 != 0) {
    uVar4 = FUN_1050_05e8(1,iVar2,iVar1);
    uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
    if ((int)uVar4 != 0) {
      iVar2 = FUN_1050_061c();
      if (*(char *)0x913c != '\0') {
        FUN_1050_06b8(iVar2,uVar3,param_1,param_2);
        return;
      }
      if (param_1 == '\0') {
        iVar2 = iVar2 + 2;
      }
      else {
        uVar3 = 0x1608;
        iVar2 = -0x6e78;
      }
      FUN_1168_0f3e(iVar2,uVar3,param_2);
    }
  }
  return;
}


