
/* ==== FUN_1388_071e @ 1388:071e ==== 
 * signature: undefined __stdcall16far FUN_1388_071e(void)
 * body: 1388:071e-1388:077a
 */

void __stdcall16far FUN_1388_071e(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_1078_0f16(param_1,param_2,param_3);
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  *puVar2 = 0x6a756e6b;
  ((undefined4 *)puVar2)[3] = 4;
  ((undefined4 *)puVar2)[4] = *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x16) + 0xc);
  *(undefined4 *)((int)*(undefined4 *)(param_2 + 0x16) + 0xc) = param_1;
  return;
}


