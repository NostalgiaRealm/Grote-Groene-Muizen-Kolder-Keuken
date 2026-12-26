
/* ==== FUN_0049b180 @ 0049b180 ==== 
 * signature: undefined4 __stdcall FUN_0049b180(int * param_1)
 * body: 0049b180-0049b305
 */

undefined4 FUN_0049b180(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  undefined *local_74;
  int local_70;
  undefined4 local_6c;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  uint local_60 [2];
  uint local_58 [2];
  int local_50 [8];
  int local_30 [12];
  
  iVar1 = FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
  if (iVar1 != 0) {
    FUN_0049afc0((int)param_1,local_58);
    FUN_0049aff0((int)param_1,local_50);
    FUN_0049b0a0(param_1,local_30);
    piVar6 = local_50;
    puVar5 = local_58;
    piVar4 = local_30;
    piVar2 = (int *)FUN_00402eb0(param_1[4],*(short *)((int)param_1 + 0x1a),'\x0f');
    uVar3 = FUN_004ba090(piVar2,piVar4,puVar5,piVar6);
    FUN_00466d30(local_50);
    return uVar3;
  }
  local_66 = 0;
  local_64 = 0;
  local_68 = 0xffff;
  FUN_00476c60(&local_74,&local_70);
  if ((*(byte *)(param_1[4] + 0x1455 + *(short *)((int)param_1 + 0x1a) * 0xc) & 0x80) == 0) {
    FUN_00476c80(DAT_00512aec,0);
  }
  else {
    FUN_00401750(DAT_00512ac6);
  }
  FUN_0048ef80((undefined2 *)local_60);
  FUN_00407dd0((uint *)&local_68);
  FUN_0041e880();
  FUN_0041cb30(2,2);
  FUN_004156d0(((short *)param_1[2])[1] + 2,*(short *)param_1[2] + 2);
  FUN_0043b340(*(short *)(param_1[2] + 6) + -2,*(short *)(param_1[2] + 4) + -2);
  FUN_004156d0(*(short *)(param_1[2] + 2) + 2,*(short *)(param_1[2] + 4) + -2);
  FUN_0043b340(((short *)param_1[2])[3] + -2,*(short *)param_1[2] + 2);
  FUN_004237a0((short *)param_1[2]);
  FUN_0041e880();
  FUN_00407dd0(local_60);
  FUN_00476c80(local_74,local_70);
  return local_6c;
}


