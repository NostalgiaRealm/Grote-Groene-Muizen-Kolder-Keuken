
/* ==== FUN_00450fc0 @ 00450fc0 ==== 
 * signature: undefined __stdcall FUN_00450fc0(int param_1, undefined1 * param_2)
 * body: 00450fc0-0045102a
 */

void FUN_00450fc0(int param_1,undefined1 *param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  
  psVar1 = (short *)(param_2 + 6);
  sVar5 = *psVar1;
  FUN_00421910(param_2);
  FUN_00421870(param_2 + 4);
  FUN_00421870((undefined1 *)psVar1);
  if (param_1 != 0) {
    sVar5 = *psVar1;
  }
  sVar4 = 0;
  if (-1 < sVar5) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      puVar2 = param_2 + iVar3 * 8 + 8;
      FUN_00421870(puVar2);
      FUN_00421870(puVar2 + 2);
      FUN_00421870(puVar2 + 4);
      FUN_00421870(puVar2 + 6);
    } while (sVar4 <= sVar5);
  }
  return;
}


