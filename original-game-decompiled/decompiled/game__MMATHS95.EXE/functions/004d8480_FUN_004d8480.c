
/* ==== FUN_004d8480 @ 004d8480 ==== 
 * signature: undefined __stdcall FUN_004d8480(int * param_1, char param_2, short param_3, int * param_4)
 * body: 004d8480-004d8555
 */

void FUN_004d8480(int *param_1,char param_2,short param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int local_8;
  uint *local_4;
  
  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  if (0 < iVar5) {
    if (param_2 == '\0') {
      local_8 = *(int *)(iVar4 + 0x14);
      local_4 = *(uint **)(iVar4 + 0x18);
      if (1 < iVar5) {
        iVar4 = 8;
        iVar5 = iVar5 + -1;
        do {
          iVar1 = *(int *)(*param_1 + iVar4 + 0x14);
          puVar2 = *(uint **)(*param_1 + iVar4 + 0x18);
          sVar3 = FUN_004d75e0(local_8,local_4,iVar1,puVar2);
          if (sVar3 != param_3) {
            local_8 = iVar1;
            local_4 = puVar2;
          }
          iVar4 = iVar4 + 8;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else if (param_3 == -1) {
      local_8 = *(int *)(iVar4 + 0x14);
      local_4 = *(uint **)(iVar4 + 0x18);
    }
    else {
      local_4 = *(uint **)(iVar4 + 0x10 + iVar5 * 8);
      local_8 = *(int *)(iVar4 + iVar5 * 8 + 0xc);
    }
    *param_4 = local_8;
    param_4[1] = (int)local_4;
  }
  return;
}


