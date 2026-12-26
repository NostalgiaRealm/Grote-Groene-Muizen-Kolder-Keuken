
/* ==== FUN_00495ed0 @ 00495ed0 ==== 
 * signature: short __stdcall FUN_00495ed0(int param_1, int param_2)
 * body: 00495ed0-00495f4a
 */

short FUN_00495ed0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 == 0) {
    iVar2 = FUN_00412990(param_1,param_2);
    if ((*(int *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xd) & 0x80) == 0)) {
      sVar1 = FUN_00495bb0(param_1,*(int *)(iVar2 + 8),*(undefined4 *)(iVar2 + 4));
      if (sVar1 == 0) {
        iVar2 = FUN_00412990(param_1,param_2);
        *(undefined4 *)(iVar2 + 8) = 0xffffffff;
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
        iVar2 = FUN_00412990(param_1,2);
        *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
      }
    }
  }
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


