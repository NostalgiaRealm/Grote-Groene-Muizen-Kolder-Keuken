
/* ==== FUN_00471c10 @ 00471c10 ==== 
 * signature: undefined __stdcall FUN_00471c10(short param_1, undefined1 * param_2)
 * body: 00471c10-00471c33
 */

void FUN_00471c10(short param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  
  if (0 < param_1) {
    do {
      uVar1 = *param_2;
      *param_2 = param_2[2];
      param_1 = param_1 + -1;
      param_2[2] = uVar1;
      param_2 = param_2 + 4;
    } while (param_1 != 0);
  }
  return;
}


