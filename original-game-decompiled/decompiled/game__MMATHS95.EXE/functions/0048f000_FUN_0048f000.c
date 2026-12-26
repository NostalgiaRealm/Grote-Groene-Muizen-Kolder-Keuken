
/* ==== FUN_0048f000 @ 0048f000 ==== 
 * signature: undefined __stdcall FUN_0048f000(undefined2 * param_1)
 * body: 0048f000-0048f05d
 */

void FUN_0048f000(undefined2 *param_1)

{
  ushort uVar1;
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar1 = FUN_0044ccd0(DAT_005193e0);
  FUN_00480170((int)param_1,uVar1 & 0x7fff | 0x8000,0,(undefined4 *)(DAT_00514570 + 6));
  *(undefined4 *)(param_1 + 0x28) = 0x21;
  *(undefined4 *)(param_1 + 0x2a) = 0x1e;
  FUN_0044b620((int)param_1);
  return;
}


