
/* ==== FUN_00497090 @ 00497090 ==== 
 * signature: undefined2 __stdcall FUN_00497090(int param_1, int param_2, undefined4 param_3)
 * body: 00497090-004970e9
 */

undefined2 FUN_00497090(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = 0;
  FUN_004129d0(param_1);
  iVar2 = FUN_00412990(param_1,param_2);
  if ((*(int *)(iVar2 + 8) != -1) && ((*(ushort *)(iVar2 + 0xc) & 0x60) == 0)) {
    *(ushort *)(iVar2 + 0xc) = *(ushort *)(iVar2 + 0xc) & 0xff7f;
    uVar1 = FUN_00495750(DAT_0050f47c,0,param_2,param_3,param_1);
  }
  FUN_00412a00(param_1);
  return uVar1;
}


