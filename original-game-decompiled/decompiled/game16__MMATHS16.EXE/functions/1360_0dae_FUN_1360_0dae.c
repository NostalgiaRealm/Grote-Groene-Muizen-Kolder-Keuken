
/* ==== FUN_1360_0dae @ 1360:0dae ==== 
 * signature: undefined __stdcall16far FUN_1360_0dae(void)
 * body: 1360:0dae-1360:0e74
 */

void __stdcall16far FUN_1360_0dae(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  if ((param_1 == (int)local_6) && (param_2 == local_6._2_2_)) {
    local_6 = 0x16086da8;
  }
  FUN_1010_0592(param_1,param_2);
  if ((((-1 < *(int *)(param_1 + 6)) && (*(int *)(param_1 + 4) == 0)) &&
      (*(long *)(param_1 + 2) != 0x7fff)) &&
     ((*(int *)(param_1 + 4) != 0 || ((*(byte *)(param_1 + 3) & 0x80) == 0)))) {
    FUN_1328_02b6(1,*(undefined4 *)(param_1 + 2),param_1,param_2);
  }
  if (*(long *)(param_1 + 0x1c) != 0) {
    FUN_1060_0d84(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    FUN_1060_0d84(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_1250_0000(param_1,param_2);
  FUN_1010_0592(local_6);
  return;
}


