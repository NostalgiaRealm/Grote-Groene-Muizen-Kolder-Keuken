
/* ==== FUN_004c5260 @ 004c5260 ==== 
 * signature: undefined __stdcall FUN_004c5260(uint * param_1, short param_2)
 * body: 004c5260-004c52a3
 */

void FUN_004c5260(uint *param_1,short param_2)

{
  short sVar1;
  uint uVar2;
  
  DAT_0050fc48 = param_1;
  sVar1 = FUN_004f49b0((int *)&DAT_0050fc48);
  if (sVar1 == 0) {
    uVar2 = FUN_004c7c00((int *)&DAT_0050fc48,param_2);
    if ((short)uVar2 == 0) {
      return;
    }
    FUN_0041bb60(DAT_0050fc48);
  }
  DAT_0050fc48 = (uint *)0x0;
  return;
}


