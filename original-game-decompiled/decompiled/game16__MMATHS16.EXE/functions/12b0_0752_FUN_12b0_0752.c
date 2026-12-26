
/* ==== FUN_12b0_0752 @ 12b0:0752 ==== 
 * signature: undefined __stdcall16far FUN_12b0_0752(void)
 * body: 12b0:0752-12b0:0774;12b0:0776-12b0:0782
 */

uint __stdcall16far FUN_12b0_0752(int *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_1610_05c4 != 0) {
    do {
      if (*param_1 == 0) {
        return uVar1;
      }
      param_1 = param_1 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_1610_05c4);
  }
  return 0xffff;
}


