
/* ==== FUN_12d0_11ce @ 12d0:11ce ==== 
 * signature: undefined __stdcall16far FUN_12d0_11ce(void)
 * body: 12d0:11ce-12d0:1213
 */

void __stdcall16far
FUN_12d0_11ce(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  puVar1 = (undefined2 *)*param_4;
  uVar3 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar2 = (undefined2 *)puVar1;
  *puVar1 = 0xb4;
  puVar2[1] = 0x1198;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  FUN_1290_0d84(param_1 | 1,param_3,param_4);
  return;
}


