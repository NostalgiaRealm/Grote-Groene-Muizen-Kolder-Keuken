
/* ==== FUN_004cb540 @ 004cb540 ==== 
 * signature: undefined __stdcall FUN_004cb540(char param_1)
 * body: 004cb540-004cb5a7
 */

void FUN_004cb540(char param_1)

{
  DAT_0051261d = param_1;
  if (param_1 == '\0') {
    FUN_00459c70();
    FUN_00459bf0(0);
  }
  else if (*(char *)(DAT_005125d4 + 0x1701) != '\0') {
    FUN_004223a0(DAT_005125d4,'\0',1);
    FUN_004223a0(DAT_005125d4,'\0',2);
  }
  FUN_00498650(DAT_005125d4);
  FUN_00411470(0x14,(uint)(param_1 != '\0'),DAT_005125d4);
  return;
}


