
/* ==== FUN_00495da0 @ 00495da0 ==== 
 * signature: int __stdcall FUN_00495da0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00495da0-00495dec
 */

int FUN_00495da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_004129d0(param_1);
  iVar2 = FUN_00495d20(param_1,param_3);
  sVar1 = *(short *)(param_1 + 0x66);
  if (sVar1 == 0) {
    iVar3 = FUN_00412990(param_1,iVar2);
    *(undefined4 *)(iVar3 + 0x10) = param_2;
  }
  *(short *)(param_1 + 0x66) = sVar1;
  if (sVar1 != 0) {
    iVar2 = -1;
  }
  FUN_00412a00(param_1);
  return iVar2;
}


