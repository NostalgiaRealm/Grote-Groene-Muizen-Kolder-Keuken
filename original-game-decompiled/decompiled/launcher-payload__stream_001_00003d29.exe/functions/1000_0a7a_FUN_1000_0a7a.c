
/* ==== FUN_1000_0a7a @ 1000:0a7a ==== 
 * signature: undefined __stdcall16far FUN_1000_0a7a(void)
 * body: 1000:0a7a-1000:0a9b
 */

void __stdcall16far FUN_1000_0a7a(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_0abe(*param_1,puVar1[1],param_2,param_3);
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  *puVar1 = (int)uVar3;
  return;
}


