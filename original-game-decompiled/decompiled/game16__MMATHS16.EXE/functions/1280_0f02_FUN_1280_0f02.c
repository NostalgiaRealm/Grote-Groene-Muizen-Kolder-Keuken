
/* ==== FUN_1280_0f02 @ 1280:0f02 ==== 
 * signature: undefined __stdcall16far FUN_1280_0f02(void)
 * body: 1280:0f02-1280:0f38;1280:0f3a-1280:0f64
 */

void __stdcall16far FUN_1280_0f02(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_6;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined4 *)((int)param_3 + 6);
  local_6 = (undefined4 *)CONCAT22(uVar3,puVar1);
  *puVar1 = CONCAT22(uVar3,(int)param_3 + 0x24);
  if (*(char *)0x913c == '\0') {
    FUN_1368_035a(*local_6);
  }
  else {
    FUN_10f0_15ec(*local_6);
  }
  uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar2 = (int)*local_6;
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined4 *)(iVar2 + 0x14) = param_1[1];
  return;
}


