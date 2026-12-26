
/* ==== FUN_004eeb60 @ 004eeb60 ==== 
 * signature: undefined __stdcall FUN_004eeb60(uint * param_1)
 * body: 004eeb60-004eeb9b
 */

void FUN_004eeb60(uint *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  uVar1 = FUN_00448380((int *)param_1);
  sVar3 = (short)uVar1 + -1;
  if (-1 < sVar3) {
    do {
      puVar2 = (uint *)FUN_004eebc0((int *)param_1,sVar4);
      if (puVar2 != (uint *)0x0) {
        FUN_004eec90(puVar2);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= sVar3);
  }
  FUN_004f3fb0(param_1);
  return;
}


