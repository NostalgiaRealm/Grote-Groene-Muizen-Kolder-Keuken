
/* ==== FUN_00496ff0 @ 00496ff0 ==== 
 * signature: uint __stdcall FUN_00496ff0(int param_1, int param_2)
 * body: 00496ff0-00497042
 */

uint FUN_00496ff0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  
  uVar1 = FUN_0042bd10(param_1,param_2);
  if ((short)uVar1 == 0) {
    FUN_004129d0(param_1);
    iVar2 = FUN_00412990(param_1,param_2);
    if ((*(int *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x40) != 0)) {
      FUN_00410cf0((undefined4 *)(iVar2 + 0x10));
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
    }
  }
  FUN_00412a00(param_1);
  return CONCAT22(extraout_var,(short)uVar1);
}


