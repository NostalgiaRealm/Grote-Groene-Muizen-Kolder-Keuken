
/* ==== FUN_12e0_17be @ 12e0:17be ==== 
 * signature: undefined __stdcall16far FUN_12e0_17be(void)
 * body: 12e0:17be-12e0:17ee
 */

void __stdcall16far FUN_12e0_17be(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar1 = (int)*param_2;
  FUN_1058_0a96(*(undefined4 *)(iVar1 + (int)param_1 * 8 + 0x14),
                *(undefined4 *)(iVar1 + (int)param_1 * 8 + 0x18));
  FUN_10c8_040a(param_1,param_2);
  return;
}


