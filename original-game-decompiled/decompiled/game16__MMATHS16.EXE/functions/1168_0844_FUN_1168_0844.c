
/* ==== FUN_1168_0844 @ 1168:0844 ==== 
 * signature: undefined __stdcall16far FUN_1168_0844(void)
 * body: 1168:0844-1168:08b0
 */

void __stdcall16far FUN_1168_0844(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_1010_0474(param_1 + 0x1a,param_2,*(undefined4 *)(param_1 + 0x10));
    puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 0x20);
    DAT_1610_2a20._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
    DAT_1610_2a20._0_2_ = (undefined4 *)puVar1;
    DAT_1610_29f8 = *puVar1;
  }
  if (*(long *)(param_1 + 0x14) != 0) {
    FUN_1168_0986(DAT_1610_29f0);
    DAT_1610_29f0 = *(undefined4 *)(param_1 + 0x1c);
    FUN_1010_0474(param_1 + 0x18,param_2,*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


