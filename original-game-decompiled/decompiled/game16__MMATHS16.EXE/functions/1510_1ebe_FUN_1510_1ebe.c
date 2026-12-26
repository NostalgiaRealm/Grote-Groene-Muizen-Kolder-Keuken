
/* ==== FUN_1510_1ebe @ 1510:1ebe ==== 
 * signature: undefined __stdcall16far FUN_1510_1ebe(void)
 * body: 1510:1ebe-1510:1f3f
 */

void __stdcall16far FUN_1510_1ebe(undefined4 *param_1,undefined2 param_2)

{
  if (*(long *)((int)*param_1 + 0x1a) != 0) {
    FUN_1058_0a5e(*(undefined4 *)((int)*param_1 + 0x1a));
  }
  if (*(int *)((int)*param_1 + 0xe) < 0) {
    FUN_1080_0e30(*(undefined4 *)((int)*param_1 + 8));
  }
  else {
    FUN_1590_027c(*(undefined4 *)((int)*param_1 + 8));
  }
  FUN_1168_09c0(*(undefined4 *)((int)*param_1 + 0x12));
  FUN_1058_0a5e(*(undefined4 *)((int)*param_1 + 0x16));
  FUN_1058_0a5e(param_1,param_2);
  return;
}


