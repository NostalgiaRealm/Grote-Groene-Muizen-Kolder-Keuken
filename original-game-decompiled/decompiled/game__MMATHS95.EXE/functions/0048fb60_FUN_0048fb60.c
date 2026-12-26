
/* ==== FUN_0048fb60 @ 0048fb60 ==== 
 * signature: undefined4 __stdcall FUN_0048fb60(uint param_1, int param_2)
 * body: 0048fb60-0048fc22
 */

undefined4 FUN_0048fb60(uint param_1,int param_2)

{
  uint uVar1;
  
  while( true ) {
    if ((int)param_1 < 1) {
      return 1;
    }
    uVar1 = param_1;
    if (0x6fff < (int)param_1) {
      uVar1 = 0x7000;
    }
    FUN_00442170(*(short *)(DAT_00519524 + 0x8a),*(int *)(DAT_00519524 + 0x1b8) + param_2,0);
    uVar1 = FUN_00442070(*(short *)(DAT_00519524 + 0x8a),(LPVOID)*DAT_00519514,uVar1);
    param_2 = param_2 + uVar1;
    if ((int)uVar1 < 1) break;
    param_1 = param_1 - uVar1;
    FUN_00442170(DAT_0050f24c,*(int *)(DAT_00519524 + 0x1b8) + DAT_0050f240,0);
    FUN_00476f70(DAT_0050f24c,(LPCCH)*DAT_00519514,uVar1);
    DAT_0050f240 = DAT_0050f240 + uVar1;
  }
  return 0;
}


