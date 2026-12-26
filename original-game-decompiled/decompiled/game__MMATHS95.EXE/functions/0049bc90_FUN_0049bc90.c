
/* ==== FUN_0049bc90 @ 0049bc90 ==== 
 * signature: undefined __stdcall FUN_0049bc90(int * param_1)
 * body: 0049bc90-0049bd3a
 */

void FUN_0049bc90(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  byte local_41;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [12];
  
  local_41 = 0;
  uVar2 = *(ushort *)(param_1[4] + 0x1454 + *(short *)((int)param_1 + 0x1a) * 0xc);
  if ((uVar2 & 0x1000) == 0) {
    if ((uVar2 & 1) == 0) {
      FUN_0049b0a0(param_1,local_30);
      piVar5 = local_30;
      piVar6 = param_1;
      piVar4 = (int *)FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
      FUN_004ba020(piVar4,piVar5,piVar6);
    }
  }
  else {
    psVar3 = (short *)param_1[2];
    local_40 = (int)*psVar3;
    local_3c = (int)psVar3[1];
    local_38 = (int)psVar3[2];
    local_34 = (int)psVar3[3];
    local_41 = FUN_004b8050(&local_40,param_1);
    puVar1 = (ushort *)(param_1[4] + 0x1454 + *(short *)((int)param_1 + 0x1a) * 0xc);
    *puVar1 = *puVar1 & 0xefff;
  }
  param_1[7] = (uint)local_41;
  return;
}


