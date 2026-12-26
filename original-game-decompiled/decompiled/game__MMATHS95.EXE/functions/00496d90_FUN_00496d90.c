
/* ==== FUN_00496d90 @ 00496d90 ==== 
 * signature: short __stdcall FUN_00496d90(int param_1, int param_2, int param_3)
 * body: 00496d90-00496df0
 */

short FUN_00496d90(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = 0;
  FUN_004129d0(param_2);
  iVar2 = FUN_00412990(param_2,param_3);
  if (*(int *)(iVar2 + 8) != -1) {
    if ((*(byte *)(iVar2 + 0xc) & 0x20) == 0) {
      uVar3 = FUN_00495710(DAT_0050f47c,param_1);
      sVar1 = (short)uVar3;
    }
    else {
      sVar1 = FUN_00496e00(param_2,param_3,iVar2,'\x01');
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xdf;
    }
  }
  FUN_00412a00(param_2);
  return sVar1;
}


