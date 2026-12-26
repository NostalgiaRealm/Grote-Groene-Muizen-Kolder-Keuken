
/* ==== FUN_004d5da0 @ 004d5da0 ==== 
 * signature: undefined4 __stdcall FUN_004d5da0(int * param_1, short * param_2, short * param_3, undefined4 * param_4)
 * body: 004d5da0-004d5e08
 */

uint FUN_004d5da0(int *param_1,short *param_2,short *param_3,undefined4 *param_4)

{
  short *psVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  sVar4 = *param_2;
  uVar2 = *param_1;
  while( true ) {
    if (*(short *)(uVar2 + 0xc) <= sVar4) {
      return uVar2 & 0xffffff00;
    }
    psVar1 = (short *)(uVar2 + 0x14 + sVar4 * 0xc);
    if (*psVar1 != -1) break;
    sVar4 = sVar4 + 1;
  }
  if (param_3 != (short *)0x0) {
    *param_3 = *psVar1;
  }
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(psVar1 + 4);
    *param_4 = *(undefined4 *)(psVar1 + 2);
    param_4[1] = uVar3;
  }
  *param_2 = sVar4 + 1;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}


