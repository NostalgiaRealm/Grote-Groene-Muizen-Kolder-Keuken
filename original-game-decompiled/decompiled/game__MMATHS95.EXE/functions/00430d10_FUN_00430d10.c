
/* ==== FUN_00430d10 @ 00430d10 ==== 
 * signature: undefined __stdcall FUN_00430d10(char param_1, undefined4 * param_2)
 * body: 00430d10-00430d42
 */

void FUN_00430d10(char param_1,undefined4 *param_2)

{
  if (param_1 != '\0') {
    FUN_0042b110(param_2);
  }
  FUN_0042f250((undefined1 *)(param_2 + 5),param_2[2] << 2);
  if (param_1 == '\0') {
    FUN_0042b110(param_2);
  }
  return;
}


