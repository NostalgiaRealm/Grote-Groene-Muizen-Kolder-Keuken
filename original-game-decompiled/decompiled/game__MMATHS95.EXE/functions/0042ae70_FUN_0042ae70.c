
/* ==== FUN_0042ae70 @ 0042ae70 ==== 
 * signature: undefined __stdcall FUN_0042ae70(int * param_1, short param_2)
 * body: 0042ae70-0042aef3
 */

void FUN_0042ae70(int *param_1,short param_2)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  puVar1 = *(uint **)(*DAT_0051a670 + -0x1e +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + param_2 * 0x18) * 0x166);
  if (puVar1 == (uint *)0x0) {
    piVar4 = &DAT_00512bf0;
    piVar5 = param_1;
    for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    *(short *)piVar5 = (short)*piVar4;
    FUN_004294d0(param_1);
    return;
  }
  pbVar2 = (byte *)FUN_00401360(puVar1);
  FUN_00427cc0(param_1,pbVar2,2);
  FUN_00401390(puVar1);
  return;
}


