
/* ==== FUN_12e8_0372 @ 12e8:0372 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0372(void)
 * body: 12e8:0372-12e8:03ce
 */

undefined4 __stdcall16far FUN_12e8_0372(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  local_6 = 0xffffffff;
  iVar1 = FUN_10a0_0706(param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar1 = *(int *)(iVar2 + 6);
    if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar2 + 4) != 0)))) {
      uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar1 = (int)*param_1;
      local_6 = *(undefined4 *)(iVar1 + 0x1a);
      FUN_11d8_0cd2(0,(int)local_6,*(undefined2 *)(iVar1 + 0x1c),param_1,param_2);
    }
  }
  return local_6;
}


