
/* ==== FUN_00427550 @ 00427550 ==== 
 * signature: undefined4 __stdcall FUN_00427550(int param_1, char * param_2)
 * body: 00427550-0042771f
 */

undefined4 FUN_00427550(int param_1,char *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  if (*(int *)(param_2 + 2) != 0) {
    bVar2 = false;
    if (*(int *)(param_2 + 6) != 0) {
      FUN_004272d0((undefined4 *)(param_2 + 6));
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_00427350((undefined4 *)(param_2 + 0xc));
    }
    if (*(int *)(param_2 + 0x12) != 0) {
      FUN_004272d0((undefined4 *)(param_2 + 0x12));
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      FUN_00427350((undefined4 *)(param_2 + 0x18));
    }
    if (*(int *)(param_2 + 0x1e) != 0) {
      FUN_004272d0((undefined4 *)(param_2 + 0x1e));
    }
    piVar1 = (int *)(param_2 + 0x24);
    if (*piVar1 != 0) {
      FUN_00427350(piVar1);
    }
    if (*(int *)(param_2 + 6) != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[10],param_2[10],param_2[0x16],param_2[0x1c],param_2[0x22]
                           ,param_2[0x28],*param_2);
      if (iVar3 == 0) {
        param_2[6] = '\0';
        param_2[7] = '\0';
        param_2[8] = '\0';
        param_2[9] = '\0';
      }
      else {
        bVar2 = true;
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[0x10],param_2[0x10],param_2[0x16],param_2[0x1c],
                           param_2[0x22],param_2[0x28],*param_2);
      if (iVar3 == 0) {
        param_2[0xc] = '\0';
        param_2[0xd] = '\0';
        param_2[0xe] = '\0';
        param_2[0xf] = '\0';
      }
      else {
        bVar2 = true;
      }
    }
    if (*(int *)(param_2 + 0x12) != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[10],param_2[0x10],param_2[0x16],param_2[0x16],
                           param_2[0x22],param_2[0x28],*param_2);
      if (iVar3 == 0) {
        param_2[0x12] = '\0';
        param_2[0x13] = '\0';
        param_2[0x14] = '\0';
        param_2[0x15] = '\0';
      }
      else {
        bVar2 = true;
      }
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[10],param_2[0x10],param_2[0x1c],param_2[0x1c],
                           param_2[0x22],param_2[0x28],*param_2);
      if (iVar3 == 0) {
        param_2[0x18] = '\0';
        param_2[0x19] = '\0';
        param_2[0x1a] = '\0';
        param_2[0x1b] = '\0';
      }
      else {
        bVar2 = true;
      }
    }
    if (*(int *)(param_2 + 0x1e) != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[10],param_2[0x10],param_2[0x16],param_2[0x1c],
                           param_2[0x22],param_2[0x22],*param_2);
      if (iVar3 == 0) {
        param_2[0x1e] = '\0';
        param_2[0x1f] = '\0';
        param_2[0x20] = '\0';
        param_2[0x21] = '\0';
      }
      else {
        bVar2 = true;
      }
    }
    if (*piVar1 != 0) {
      iVar3 = FUN_004271e0(param_1,param_2[10],param_2[0x10],param_2[0x16],param_2[0x1c],
                           param_2[0x28],param_2[0x28],*param_2);
      if (iVar3 == 0) {
        *piVar1 = 0;
      }
      else {
        bVar2 = true;
      }
    }
    if (!bVar2) {
      param_2[2] = '\0';
      param_2[3] = '\0';
      param_2[4] = '\0';
      param_2[5] = '\0';
    }
  }
  return *(undefined4 *)(param_2 + 2);
}


