
/* ==== FUN_1388_0644 @ 1388:0644 ==== 
 * signature: undefined __stdcall16far FUN_1388_0644(void)
 * body: 1388:0644-1388:0693
 */

undefined4 __stdcall16far FUN_1388_0644(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0x16);
  iVar2 = (int)uVar1;
  if ((iVar2 != -1) || (iVar3 != -1)) {
    uVar5 = FUN_1078_0f16(iVar2,iVar3,param_1,param_2);
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0x14) =
         *(undefined4 *)((int)uVar5 + 0x10);
  }
  return uVar1;
}


