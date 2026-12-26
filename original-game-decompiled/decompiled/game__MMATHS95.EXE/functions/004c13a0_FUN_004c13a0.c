
/* ==== FUN_004c13a0 @ 004c13a0 ==== 
 * signature: undefined __stdcall FUN_004c13a0(char param_1, undefined4 * param_2)
 * body: 004c13a0-004c13fe
 */

void FUN_004c13a0(char param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  
  if (param_1 != '\0') {
    FUN_0042b110(param_2);
    FUN_00421910((undefined1 *)(param_2 + 5));
  }
  sVar2 = 0;
  if (0 < (int)param_2[2]) {
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_00421870((undefined1 *)((int)param_2 + iVar1 * 6 + 0x18));
      FUN_00421910((undefined1 *)((int)param_2 + iVar1 * 6 + 0x1a));
    } while ((int)sVar2 < (int)param_2[2]);
  }
  if (param_1 == '\0') {
    FUN_0042b110(param_2);
  }
  return;
}


