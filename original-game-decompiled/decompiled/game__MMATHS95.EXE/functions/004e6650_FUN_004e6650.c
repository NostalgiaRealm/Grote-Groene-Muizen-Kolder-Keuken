
/* ==== FUN_004e6650 @ 004e6650 ==== 
 * signature: undefined __stdcall FUN_004e6650(void)
 * body: 004e6650-004e67a5
 */

void FUN_004e6650(void)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  short local_e;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  sVar1 = DAT_0051087c;
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x19);
    return;
  }
  piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar3;
  local_4 = (int *)piVar3[1];
  uVar4 = FUN_004de160(&local_8,&local_e);
  if ((char)uVar4 != '\0') {
    if (sVar1 < 2) {
      local_c = 0x10000;
      FUN_00417820((short *)&local_c);
      uVar2 = FUN_004e93e0(&local_c);
      local_c = CONCAT22(uVar2,(short)local_c);
      goto LAB_004e6750;
    }
    iVar5 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
    local_8 = *(int *)(iVar5 + 8);
    local_4 = *(int **)(iVar5 + 0xc);
    if (local_8 == 6) {
      piVar3 = (int *)*local_4;
      if ((undefined **)*piVar3 == &PTR_FUN_0051b710) {
        local_c = CONCAT22(1,(short)piVar3[2]);
        FUN_00417820((short *)&local_c);
        uVar2 = FUN_004e93e0(&local_c);
        local_c = CONCAT22(uVar2,(short)local_c);
LAB_004e6750:
        piVar3 = (int *)FUN_004ea2f0(&local_c,(int)local_e);
        if (piVar3 == (int *)0x0) {
          FUN_0043c200(&local_c,&local_8);
        }
        else {
          local_8 = 4;
          local_4 = piVar3;
        }
        FUN_004106f0(&local_8);
        return;
      }
      if ((undefined **)*piVar3 == &PTR_FUN_0051b6b0) {
        local_c = piVar3[2];
        goto LAB_004e6750;
      }
    }
    FUN_004ddfb0(0x13);
  }
  return;
}


