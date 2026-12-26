
/* ==== FUN_0049bdc0 @ 0049bdc0 ==== 
 * signature: undefined __stdcall FUN_0049bdc0(int * param_1)
 * body: 0049bdc0-0049be65
 */

void FUN_0049bdc0(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  local_3c = 0;
  iVar4 = FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
  if (iVar4 == 0) {
    param_1[7] = 1;
  }
  else {
    FUN_0049b0a0(param_1,local_30);
    psVar1 = (short *)param_1[1];
    sVar2 = DAT_005126d0;
    sVar3 = DAT_005126d2;
    if (psVar1 != (short *)0x0) {
      sVar2 = *psVar1;
      sVar3 = psVar1[1];
    }
    local_34 = (int)sVar3;
    local_38 = (int)sVar2;
    piVar8 = &local_3c;
    piVar7 = &local_38;
    piVar6 = local_30;
    piVar5 = (int *)FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
    iVar4 = FUN_004ba060(piVar5,piVar6,piVar7,piVar8);
    if (iVar4 == 0) {
      param_1[7] = (uint)(local_3c != 0);
      return;
    }
  }
  return;
}


