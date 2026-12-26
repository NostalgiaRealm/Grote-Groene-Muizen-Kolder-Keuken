
/* ==== FUN_00499920 @ 00499920 ==== 
 * signature: undefined __stdcall FUN_00499920(int * param_1, short param_2)
 * body: 00499920-00499980
 */

void FUN_00499920(int *param_1,short param_2)

{
  undefined4 uVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [44];
  
  if (*(int *)(*param_1 + 8) != 0) {
    uVar1 = FUN_0042c040((int)local_2c,param_1);
    if ((char)uVar1 != '\0') {
      local_34 = *(undefined4 *)(DAT_00512ac6 + 0x10);
      local_30 = *(undefined4 *)(DAT_00512ac6 + 0x14);
      FUN_00450900(&local_34);
      if (param_2 != 0) {
        FUN_00405fb0(param_2);
      }
      FUN_0042c110(param_1,(int)local_2c);
    }
  }
  return;
}


