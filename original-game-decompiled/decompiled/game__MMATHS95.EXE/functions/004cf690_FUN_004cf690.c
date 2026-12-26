
/* ==== FUN_004cf690 @ 004cf690 ==== 
 * signature: undefined __stdcall FUN_004cf690(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 004cf690-004cf7fa
 */

void FUN_004cf690(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  uint local_8;
  int local_4;
  
  local_4 = (int)param_3;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = *param_1;
  local_1c = param_1[1];
  FUN_00401700(&local_2c);
  FUN_00401750(DAT_00512ac6);
  local_8 = FUN_00401340();
  local_12 = (undefined2)
             ((int)(((int)local_24._2_2_ - (int)local_1c._2_2_) +
                   ((int)local_24._2_2_ - (int)local_1c._2_2_ >> 0x1f & 7U)) >> 3);
  local_14 = (undefined2)
             ((int)(((int)local_28._2_2_ - (int)local_20._2_2_) +
                   ((int)local_28._2_2_ - (int)local_20._2_2_ >> 0x1f & 7U)) >> 3);
  local_16 = (undefined2)
             ((int)(((int)(short)local_28 - (int)(short)local_20) +
                   ((int)(short)local_28 - (int)(short)local_20 >> 0x1f & 7U)) >> 3);
  local_18 = (undefined2)
             ((int)(((int)(short)local_24 - (int)(short)local_1c) +
                   ((int)(short)local_24 - (int)(short)local_1c >> 0x1f & 7U)) >> 3);
  FUN_00408000(10);
  FUN_0041d1b0(&DAT_00510f02);
  sVar1 = 1;
  do {
    sVar2 = sVar1 + 1;
    FUN_004cf620(sVar1,(int)&local_28);
    sVar1 = sVar2;
  } while (sVar2 < 5);
  FUN_004cf620(1,(int)&local_28);
  FUN_004cf620(5,(int)&local_28);
  FUN_004cf620(2,(int)&local_28);
  FUN_004cf620(6,(int)&local_28);
  FUN_004cf620(3,(int)&local_28);
  FUN_004cf620(7,(int)&local_28);
  FUN_004cf620(4,(int)&local_28);
  FUN_004cf620(8,(int)&local_28);
  sVar1 = 5;
  do {
    sVar2 = sVar1 + 1;
    FUN_004cf620(sVar1,(int)&local_28);
    sVar1 = sVar2;
  } while (sVar2 < 9);
  FUN_0041e880();
  FUN_00401750(local_2c);
  return;
}


