
/* ==== FUN_10f0_01f0 @ 10f0:01f0 ==== 
 * signature: undefined __stdcall16far FUN_10f0_01f0(void)
 * body: 10f0:01f0-10f0:0204;10f0:0206-10f0:0225
 */

void __stdcall16far FUN_10f0_01f0(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    uVar2 = (undefined2)((ulong)DAT_1610_2904 >> 0x10);
    puVar1 = (undefined2 *)DAT_1610_2904;
  }
  else {
    uVar2 = (undefined2)((ulong)DAT_1610_2900 >> 0x10);
    puVar1 = (undefined2 *)DAT_1610_2900;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  DAT_1610_2d18._1_1_ = DAT_1610_2d18._1_1_ | 1;
  DAT_1610_01c0 = 0xffff;
  return;
}


