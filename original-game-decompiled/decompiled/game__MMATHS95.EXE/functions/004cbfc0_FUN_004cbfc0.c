
/* ==== FUN_004cbfc0 @ 004cbfc0 ==== 
 * signature: undefined __stdcall FUN_004cbfc0(char param_1, uint * param_2, int * param_3)
 * body: 004cbfc0-004cc026
 */

void FUN_004cbfc0(char param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short local_8;
  
  puVar1 = (undefined4 *)*param_2;
  sVar3 = (short)puVar1[3] - (short)puVar1[2];
  sVar4 = ((-(ushort)(param_1 == '\0') & 0xfffe) + 1) * sVar3 + (short)puVar1[2] + 2;
  local_8 = (short)*puVar1;
  if (param_1 != '\0') {
    sVar4 = sVar3 + 2 + sVar4;
  }
  if (sVar4 < local_8) {
    sVar4 = local_8;
  }
  uVar2 = FUN_004cbeb0(sVar4,param_2);
  FUN_004cbf50((int)(short)uVar2,param_2,param_3);
  return;
}


