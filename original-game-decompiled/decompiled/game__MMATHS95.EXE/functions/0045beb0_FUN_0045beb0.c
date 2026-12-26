
/* ==== FUN_0045beb0 @ 0045beb0 ==== 
 * signature: undefined __stdcall FUN_0045beb0(undefined2 param_1, undefined4 param_2, int * param_3)
 * body: 0045beb0-0045c083
 */

void FUN_0045beb0(undefined2 param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *extraout_EAX;
  undefined4 *puVar6;
  short sVar7;
  int *local_4;
  
  *(undefined2 *)*param_3 = param_1;
  *(undefined4 *)(*param_3 + 0x2a) = param_2;
  *(undefined2 *)(*param_3 + 2) = 0;
  *(undefined2 *)(*param_3 + 4) = 0;
  *(undefined4 *)(*param_3 + 0xc) = 0;
  *(undefined4 *)(*param_3 + 0x10) = 0;
  *(undefined2 *)(*param_3 + 0x14) = 0xa800;
  if (1 < DAT_00513788) {
    *(byte *)(*param_3 + 0x14) = *(byte *)(*param_3 + 0x14) | 1;
  }
  if (*(uint **)(*param_3 + 0x16) != (uint *)0x0) {
    FUN_00413ed0(*(uint **)(*param_3 + 0x16));
  }
  puVar5 = thunk_FUN_0040de60();
  *(uint **)(*param_3 + 0x16) = puVar5;
  sVar7 = 0xb6;
  piVar2 = (int *)*DAT_005145e0;
  if (*(short *)(**(int **)(*param_3 + 0x16) + 0x20) == 4) {
    sVar7 = 0x8d;
  }
  puVar5 = FUN_0041b880(0x53595554,sVar7);
  local_4 = extraout_EAX;
  FUN_00415230((int *)&local_4);
  if (piVar2 == param_3) {
    if (local_4 != (int *)0x0) {
      FUN_00415230((int *)&local_4);
      goto LAB_0045bf69;
    }
  }
  else {
LAB_0045bf69:
    if (local_4 != (int *)0x0) {
      FUN_0041bb60(*(uint **)(**(int **)(*puVar5 + 0x16) + 0x2a));
      *(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) = local_4;
      *(ushort *)(*local_4 + 4) = *(ushort *)(*local_4 + 4) | 0x8000;
      goto LAB_0045bfc5;
    }
  }
  FUN_0045d6f0(*(undefined4 **)(**(int **)(*puVar5 + 0x16) + 0x2a),0x100,0);
  puVar1 = (ushort *)(**(int **)(**(int **)(*puVar5 + 0x16) + 0x2a) + 4);
  *puVar1 = *puVar1 | 0x8000;
LAB_0045bfc5:
  if (((uint *)*DAT_005145d0 == puVar5) && (local_4 != (int *)0x0)) {
    FUN_00439db0(0,*(short *)(*local_4 + 6),(short *)(*local_4 + 8));
  }
  *(undefined2 *)(*puVar5 + 10) = 3;
  puVar6 = FUN_0040ac10(7);
  *(undefined4 **)(*puVar5 + 6) = puVar6;
  piVar2 = *(int **)(*puVar5 + 6);
  if (piVar2 != (int *)0x0) {
    FUN_0042a200(*(int **)(**(int **)(*puVar5 + 0x16) + 0x2a),piVar2);
  }
  uVar3 = *puVar5;
  if (*(short *)(**(int **)(uVar3 + 0x16) + 0x20) < 9) {
    if (DAT_005192d8 == 0) {
      *(undefined2 *)(uVar3 + 4) = 1;
    }
  }
  else {
    *(undefined2 *)(uVar3 + 4) = 2;
  }
  *(undefined4 *)(*puVar5 + 0x1a) = 0;
  uVar3 = *puVar5;
  uVar4 = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 10);
  *(undefined4 *)(uVar3 + 0x22) = *(undefined4 *)(**(int **)(uVar3 + 0x16) + 6);
  *(undefined4 *)(uVar3 + 0x26) = uVar4;
  *(undefined2 *)(*puVar5 + 0x2e) = 0;
  *(undefined2 *)(*puVar5 + 0x30) = 0;
  *(undefined4 *)(*puVar5 + 0x32) = 0;
  *(undefined4 *)(*puVar5 + 0x36) = 0;
  *(undefined4 *)(*puVar5 + 0x3a) = 0;
  return;
}


