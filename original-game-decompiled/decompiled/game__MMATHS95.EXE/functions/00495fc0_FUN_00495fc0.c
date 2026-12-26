
/* ==== FUN_00495fc0 @ 00495fc0 ==== 
 * signature: short __stdcall FUN_00495fc0(int param_1)
 * body: 00495fc0-00495ff5
 */

short FUN_00495fc0(int param_1)

{
  short sVar1;
  int iVar2;
  
  FUN_004129d0(param_1);
  iVar2 = FUN_00497460(param_1);
  sVar1 = FUN_00495f50(param_1,2,iVar2);
  FUN_00412a00(param_1);
  *(short *)(param_1 + 0x66) = sVar1;
  return sVar1;
}


