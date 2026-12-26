
/* ==== FUN_004992c0 @ 004992c0 ==== 
 * signature: undefined4 __stdcall FUN_004992c0(int * param_1)
 * body: 004992c0-004992f2
 */

undefined4 FUN_004992c0(int *param_1)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = FUN_004011d0(*(undefined4 *)(*param_1 + 2));
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((DAT_0051261d != '\0') && (*(char *)(*param_1 + 0xd) != '\0')) &&
     ((*(byte *)(iVar1 + 0x20) & 8) != 0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}


