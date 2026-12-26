
/* ==== FUN_0047a8a4 @ 0047a8a4 ==== 
 * signature: undefined __stdcall FUN_0047a8a4(undefined2 * param_1, uint3 * param_2)
 * body: 0047a8a4-0047a91a
 */

void FUN_0047a8a4(undefined2 *param_1,uint3 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  
  uVar2 = DAT_005137f0;
  uVar1 = DAT_005137c0;
  if (DAT_005137b0 != 0) {
    sVar5 = DAT_005137b0 * 3;
    while( true ) {
      uVar3 = (uint)*param_2;
      uVar4 = uVar2;
      if ((uVar3 != 0) && (uVar4 = uVar3, uVar3 == 0xffffff)) {
        uVar4 = uVar1;
      }
      *param_1 = (short)uVar4;
      *(char *)(param_1 + 1) = (char)(uVar4 >> 0x10);
      sVar5 = sVar5 + -3;
      if (sVar5 == 0) break;
      param_2 = (uint3 *)((int)param_2 + 3);
      param_1 = (undefined2 *)((int)param_1 + 3);
    }
  }
  return;
}


