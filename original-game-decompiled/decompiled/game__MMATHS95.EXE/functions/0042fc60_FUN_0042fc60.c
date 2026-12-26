
/* ==== FUN_0042fc60 @ 0042fc60 ==== 
 * signature: uint __stdcall FUN_0042fc60(undefined4 * param_1, short param_2, undefined2 param_3)
 * body: 0042fc60-0042fcac
 */

uint FUN_0042fc60(undefined4 *param_1,short param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *DAT_0051a670;
  iVar1 = (uVar2 - 0x152) + *(short *)(*(int *)*param_1 + 8 + param_2 * 0x18) * 0x166;
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x160) = param_3;
    return uVar2 & 0xffff0000;
  }
  return CONCAT22((short)(uVar2 >> 0x10),0xffff);
}


