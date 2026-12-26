
/* ==== FUN_004a1c40 @ 004a1c40 ==== 
 * signature: int __stdcall FUN_004a1c40(undefined4 param_1, ushort * param_2)
 * body: 004a1c40-004a1c77
 */

int FUN_004a1c40(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint3 uVar3;
  
  iVar2 = FUN_00407c40(param_1,0x17,0,param_2);
  uVar1 = FUN_004016d0(param_2);
  uVar3 = (uint3)(CONCAT22(extraout_var,uVar1) >> 8);
  if ((iVar2 == 0) && ((char)uVar1 == '\0')) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


