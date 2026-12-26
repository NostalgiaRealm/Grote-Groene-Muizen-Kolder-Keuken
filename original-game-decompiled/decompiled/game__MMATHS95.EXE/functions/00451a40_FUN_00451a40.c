
/* ==== FUN_00451a40 @ 00451a40 ==== 
 * signature: uint __stdcall FUN_00451a40(int * param_1)
 * body: 00451a40-00451aa6
 */

uint FUN_00451a40(int *param_1)

{
  int iVar1;
  undefined2 extraout_var;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = (ushort)*(byte *)(param_1 + 3);
  uVar3 = uVar4 & 0x7f;
  if ((*(byte *)(param_1 + 3) & 0x7f) == 0) {
    iVar1 = *param_1;
    uVar2 = 0;
    if (iVar1 != 0) {
      if ((DAT_00518034._1_1_ & 2) == 0) {
        iVar1 = (*DAT_0051438c)(iVar1);
      }
      *param_1 = 0;
      return CONCAT22((short)((uint)iVar1 >> 0x10),uVar4) & 0xffff007f;
    }
  }
  else {
    if ((uVar3 != 0x20) && (uVar3 != 0x40)) {
      return (uint)uVar3;
    }
    uVar2 = 0;
    if ((uint *)*param_1 != (uint *)0x0) {
      FUN_0040b0f0((uint *)*param_1);
      *param_1 = 0;
      uVar2 = extraout_var;
    }
  }
  return CONCAT22(uVar2,uVar4) & 0xffff007f;
}


