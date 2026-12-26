
/* ==== FUN_00495f50 @ 00495f50 ==== 
 * signature: short __stdcall FUN_00495f50(int param_1, int param_2, int param_3)
 * body: 00495f50-00495fb9
 */

short FUN_00495f50(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_00495ed0(param_1,param_2);
    if (sVar1 == 0) {
      iVar2 = FUN_00495bf0(param_1,param_3);
      iVar3 = FUN_00412990(param_1,param_2);
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar3 + 4) = param_3;
      *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) | 0x8000;
    }
  }
  FUN_00412a00(param_1);
  *(short *)(param_1 + 0x66) = sVar1;
  return sVar1;
}


