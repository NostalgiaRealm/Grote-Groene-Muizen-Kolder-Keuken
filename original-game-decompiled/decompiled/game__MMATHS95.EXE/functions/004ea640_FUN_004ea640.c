
/* ==== FUN_004ea640 @ 004ea640 ==== 
 * signature: undefined4 __stdcall FUN_004ea640(undefined4 * param_1)
 * body: 004ea640-004ea65f
 */

undefined4 FUN_004ea640(undefined4 *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) == '\x03')) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


