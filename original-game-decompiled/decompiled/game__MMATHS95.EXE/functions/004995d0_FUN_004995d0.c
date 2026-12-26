
/* ==== FUN_004995d0 @ 004995d0 ==== 
 * signature: undefined __stdcall FUN_004995d0(int * param_1)
 * body: 004995d0-0049961b
 */

void FUN_004995d0(int *param_1)

{
  char cVar1;
  uint *puVar2;
  
  puVar2 = (uint *)FUN_00410fa0(0x24,1);
  FUN_00401360(puVar2);
  cVar1 = FUN_004414b0(*puVar2,param_1[3],param_1);
  if (cVar1 != '\0') {
    FUN_00401390(puVar2);
    param_1[7] = (int)puVar2;
    return;
  }
  FUN_0040eb00(puVar2);
  param_1[7] = 0;
  return;
}


