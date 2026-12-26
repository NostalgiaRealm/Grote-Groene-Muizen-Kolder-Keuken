
/* ==== FUN_1160_0370 @ 1160:0370 ==== 
 * signature: undefined __stdcall16far FUN_1160_0370(void)
 * body: 1160:0370-1160:03cc;1160:03ce-1160:043c
 */

int __stdcall16far
FUN_1160_0370(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4,int param_5,
             undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  piVar2 = (int *)*(undefined4 *)((int)param_6 + 4);
  iVar4 = *piVar2;
  iVar1 = ((int *)piVar2)[1];
  if (*(int *)((int)param_6 + 2) < 1) {
    local_8 = 0;
  }
  else {
    do {
      if ((((*(char *)(iVar4 + 8) == param_4) && (*(int *)(iVar4 + 6) == param_5)) &&
          (*(int *)(iVar4 + 10) == param_3._2_2_)) &&
         (((*(int *)(iVar4 + 0xc) == (int)param_2 && (*(int *)(iVar4 + 0xe) == param_2._2_2_)) &&
          (*(int *)(iVar4 + 0x10) == (int)param_3)))) break;
      iVar4 = iVar4 + 0x12;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)((int)param_6 + 2));
  }
  if (*(int *)((int)param_6 + 2) == local_8) {
    *(int *)((int)param_6 + 2) = *(int *)((int)param_6 + 2) + 1;
    cVar3 = FUN_10c0_0324(*(int *)((int)param_6 + 2) * 0x12,0,*(undefined4 *)((int)param_6 + 4));
    if (cVar3 != '\0') {
      piVar2 = (int *)*(undefined4 *)((int)param_6 + 4);
      FUN_10a0_1e0a(*piVar2 + local_8 * 0x12,((int *)piVar2)[1],param_1,param_2,param_3,param_4,
                    param_5,param_7);
    }
  }
  return local_8;
}


