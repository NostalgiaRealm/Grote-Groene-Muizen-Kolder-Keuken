
/* ==== FUN_00495bb0 @ 00495bb0 ==== 
 * signature: undefined2 __stdcall FUN_00495bb0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00495bb0-00495be9
 */

undefined2 FUN_00495bb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00495b50(param_1);
  if (*(short *)(param_1 + 0x66) == 0) {
    iVar2 = FUN_00412990(param_1,iVar1);
    *(undefined4 *)(iVar2 + 8) = param_2;
    *(undefined4 *)(iVar2 + 4) = param_3;
    FUN_00495b10(param_1,iVar1);
  }
  return *(undefined2 *)(param_1 + 0x66);
}


