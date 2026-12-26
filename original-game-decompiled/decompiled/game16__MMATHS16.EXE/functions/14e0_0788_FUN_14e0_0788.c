
/* ==== FUN_14e0_0788 @ 14e0:0788 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0788(void)
 * body: 14e0:0788-14e0:07ef
 */

void __stdcall16far FUN_14e0_0788(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  
  lVar5 = FUN_1010_02c0(param_3);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  iVar3 = (int)lVar5;
  if (lVar5 != 0) {
    iVar1 = *(int *)(iVar3 + 0x10);
    iVar2 = *(int *)(iVar3 + 0x12);
    if (iVar2 != 0 || iVar1 != 0) {
      *(undefined2 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x14) = param_1;
      *(undefined2 *)(iVar3 + 0x16) = param_2;
      FUN_1150_14ee(iVar1,iVar2,param_1,param_2);
      FUN_10d8_04aa(0x10001,param_3);
    }
  }
  FUN_11e0_03f6(param_3);
  return;
}


