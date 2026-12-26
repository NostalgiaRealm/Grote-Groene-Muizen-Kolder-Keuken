
/* ==== FUN_004e9d00 @ 004e9d00 ==== 
 * signature: undefined4 __stdcall FUN_004e9d00(undefined4 * param_1, short param_2, short param_3)
 * body: 004e9d00-004e9d70
 */

undefined4 FUN_004e9d00(undefined4 *param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0040b790(iVar1,1);
    if (iVar2 != 0) {
      local_4 = CONCAT22(*(short *)(iVar1 + 0x20) + param_3,*(short *)(iVar1 + 0x1e) + param_2);
      *(undefined4 *)(iVar1 + 0x2e) = local_4;
      FUN_0043ec20((byte *)(iVar1 + 0xf),0,'\0');
      uVar3 = FUN_004e8f40(*param_1,8);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return 0;
}


