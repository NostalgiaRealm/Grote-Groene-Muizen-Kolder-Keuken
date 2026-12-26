
/* ==== FUN_13e8_1862 @ 13e8:1862 ==== 
 * signature: undefined __stdcall16far FUN_13e8_1862(void)
 * body: 13e8:1862-13e8:18d5
 */

undefined2 __stdcall16far FUN_13e8_1862(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  char local_7;
  undefined2 local_6;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar3 = (int)*param_2;
  uVar2 = *(undefined4 *)(iVar3 + 4);
  local_6 = (undefined2)uVar2;
  local_7 = FUN_13e8_17b2(local_6,*(undefined2 *)(iVar3 + 6),param_2[1],param_2,param_3);
  uVar1 = *(undefined2 *)(iVar3 + 0x3c);
  if (local_7 != '\0') {
    iVar3 = FUN_1410_0144(1,uVar1,*(undefined2 *)(iVar3 + 0x3e),uVar2,0x4f4c4544,param_1);
    local_7 = iVar3 == 0;
    uVar1 = CONCAT11((char)((uint)iVar3 >> 8),local_7);
  }
  return CONCAT11((char)((uint)uVar1 >> 8),local_7);
}


