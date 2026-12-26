
/* ==== FUN_004e9610 @ 004e9610 ==== 
 * signature: int __stdcall FUN_004e9610(undefined4 * param_1)
 * body: 004e9610-004e9636
 */

int FUN_004e9610(undefined4 *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = (uint3)(CONCAT22((short)((uint)iVar1 >> 0x10),*(ushort *)(iVar1 + 0xc)) >> 8);
  if ((*(ushort *)(iVar1 + 0xc) & 0xc) == 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}


