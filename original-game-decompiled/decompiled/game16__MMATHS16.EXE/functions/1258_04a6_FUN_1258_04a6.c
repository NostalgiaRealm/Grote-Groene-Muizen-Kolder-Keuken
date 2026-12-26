
/* ==== FUN_1258_04a6 @ 1258:04a6 ==== 
 * signature: undefined __stdcall16far FUN_1258_04a6(void)
 * body: 1258:04a6-1258:0557
 */

void __stdcall16far FUN_1258_04a6(int param_1,undefined2 param_2)

{
  if (*(long *)(param_1 + 0x3a6) != 0) {
    FUN_12e0_4728(*(undefined4 *)(param_1 + 0x3a6));
    *(undefined4 *)(param_1 + 0x3a6) = 0;
  }
  if (*(int *)(param_1 + 0x3b6) == DAT_1610_2d94) {
    if (DAT_1610_2e1b != '\0') {
      FUN_1288_0ae4();
    }
    if (DAT_1610_2ad4 != 0) {
      FUN_1420_0874(1,DAT_1610_2ad4);
    }
    DAT_1610_2e1b = '\0';
    DAT_1610_2d94 = 0;
  }
  FUN_10c8_0372(param_1 + 0x9a,param_2);
  if (*(long *)(param_1 + 0x9e) != 0) {
    FUN_15a0_0c7a(param_1 + 0x9e,param_2);
  }
  if (*(long *)(param_1 + 0x8a) != 0) {
    FUN_11d8_15ba(*(undefined4 *)(param_1 + 0x8a));
    *(undefined4 *)(param_1 + 0x8a) = 0;
  }
  return;
}


