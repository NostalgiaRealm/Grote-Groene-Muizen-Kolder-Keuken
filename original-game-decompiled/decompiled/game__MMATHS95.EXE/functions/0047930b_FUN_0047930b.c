
/* ==== FUN_0047930b @ 0047930b ==== 
 * signature: undefined __stdcall FUN_0047930b(uint * param_1, uint * param_2)
 * body: 0047930b-0047935c
 */

void FUN_0047930b(uint *param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  if (DAT_005137b0 != 0) {
    uVar2 = DAT_005137b0 & 3;
    for (uVar1 = DAT_005137b0 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = *param_1 & ~*param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(byte *)param_1 = (byte)*param_1 & ~(byte)*param_2;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
  }
  return;
}


