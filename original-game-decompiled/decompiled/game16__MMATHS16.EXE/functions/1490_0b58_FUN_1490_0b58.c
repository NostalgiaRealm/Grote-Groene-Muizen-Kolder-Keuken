
/* ==== FUN_1490_0b58 @ 1490:0b58 ==== 
 * signature: undefined __stdcall16far FUN_1490_0b58(void)
 * body: 1490:0b58-1490:0b9c
 */

void __stdcall16far FUN_1490_0b58(char param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar1 = *(int *)((int)DAT_1610_29f0 + 0x10);
    iVar2 = *(int *)((int)DAT_1610_29f0 + 0x12);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1490_0a60((int)param_2,uVar4,iVar1,iVar2,(int)param_3,uVar5);
      return;
    }
  }
  FUN_1490_08fc((int)param_2,uVar4,(int)param_3,uVar5,0);
  return;
}


