
/* ==== FUN_10c8_0cee @ 10c8:0cee ==== 
 * signature: undefined __stdcall16far FUN_10c8_0cee(void)
 * body: 10c8:0cee-10c8:0d3d
 */

undefined4 __stdcall16far FUN_10c8_0cee(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x16) >> 0x10);
  iVar3 = (int)*(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined4 *)(iVar3 + 0xc);
  iVar3 = *(int *)(iVar3 + 0xe);
  iVar2 = (int)uVar1;
  if ((iVar2 != -1) || (iVar3 != -1)) {
    uVar5 = FUN_1078_0f16(iVar2,iVar3,param_1,param_2);
    *(undefined4 *)((int)*(undefined4 *)(param_1 + 0x16) + 0xc) = *(undefined4 *)((int)uVar5 + 0x10)
    ;
  }
  return uVar1;
}


