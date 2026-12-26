
/* ==== FUN_1250_00f0 @ 1250:00f0 ==== 
 * signature: undefined __stdcall16far FUN_1250_00f0(void)
 * body: 1250:00f0-1250:022a
 */

void __stdcall16far FUN_1250_00f0(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  if ((param_1 == (int)local_6) && (param_2 == local_6._2_2_)) {
    local_6 = 0x16086da8;
  }
  FUN_1010_0592(param_1,param_2);
  if ((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 0x80) != 0) {
    *(undefined2 *)&DAT_1610_07e6 = 1;
  }
  if (*(long *)(param_1 + 0x1c) != 0) {
    FUN_1060_0d84(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_1060_0d84(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_1130_0c7c(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_10e0_08d6(*(undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_10e0_08d6(*(undefined4 *)(param_1 + 0x3a));
  *(undefined4 *)(param_1 + 0x3a) = 0;
  FUN_10e0_08d6(*(undefined4 *)(param_1 + 0x3e));
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if (*(long *)(param_1 + 2) != 0) {
    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 2) + 0x2a) = 0;
  }
  FUN_1250_0000(param_1,param_2);
  FUN_1080_09e4(*(undefined4 *)(param_1 + 2));
  *(undefined4 *)(param_1 + 2) = 0;
  if ((param_1 != 0x6da8) || (param_2 != 0x1608)) {
    FUN_1010_0592(local_6);
  }
  return;
}


