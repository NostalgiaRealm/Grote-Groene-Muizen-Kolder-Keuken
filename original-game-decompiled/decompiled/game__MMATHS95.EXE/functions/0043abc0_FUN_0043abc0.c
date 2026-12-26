
/* ==== FUN_0043abc0 @ 0043abc0 ==== 
 * signature: undefined __stdcall FUN_0043abc0(byte * param_1, short * param_2)
 * body: 0043abc0-0043abf6
 */

void FUN_0043abc0(byte *param_1,short *param_2)

{
  undefined4 uVar1;
  
  if (*param_2 == 0) {
    uVar1 = FUN_0043a970(param_1);
  }
  else {
    uVar1 = FUN_0043a6a0(*param_2,param_1);
  }
  *(undefined4 *)param_2 = uVar1;
  if (param_2[1] == 0) {
    param_2[1] = -1;
    *param_2 = 0;
  }
  return;
}


