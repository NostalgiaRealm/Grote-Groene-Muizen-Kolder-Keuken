
/* ==== FUN_0043bc80 @ 0043bc80 ==== 
 * signature: undefined __stdcall FUN_0043bc80(char param_1, short * param_2, int param_3)
 * body: 0043bc80-0043bd23
 */

void FUN_0043bc80(char param_1,short *param_2,int param_3)

{
  short *psVar1;
  uint uVar2;
  
  psVar1 = param_2 + 3;
  uVar2 = (param_3 - 6U) / 0x4d2;
  FUN_00421870((undefined1 *)param_2);
  FUN_00421870((undefined1 *)(param_2 + 2));
  if ((param_1 == '\0') || ((*param_2 == 7 && (param_2[2] == 1)))) {
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      FUN_00421910((undefined1 *)psVar1);
      FUN_00421910((undefined1 *)(psVar1 + 2));
      FUN_00429390(psVar1 + 4);
      FUN_00421870((undefined1 *)(psVar1 + 8));
      FUN_00421870((undefined1 *)(psVar1 + 9));
      FUN_00421870((undefined1 *)(psVar1 + 0x10));
      FUN_00429070(psVar1 + 0x11);
      psVar1 = psVar1 + 0x269;
    }
  }
  return;
}


