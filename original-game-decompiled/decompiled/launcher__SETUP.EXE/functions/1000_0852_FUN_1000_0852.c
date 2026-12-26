
/* ==== FUN_1000_0852 @ 1000:0852 ==== 
 * signature: undefined __stdcall16near FUN_1000_0852(void)
 * body: 1000:0852-1000:086f
 */

void FUN_1000_0852(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_0916();
  *puVar1 = (int)uVar3;
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  return;
}


