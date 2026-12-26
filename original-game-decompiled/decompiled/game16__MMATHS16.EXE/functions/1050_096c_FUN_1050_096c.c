
/* ==== FUN_1050_096c @ 1050:096c ==== 
 * signature: undefined __stdcall16far FUN_1050_096c(void)
 * body: 1050:096c-1050:0a60;1050:0a62-1050:0aa1
 */

undefined2 __stdcall16far FUN_1050_096c(ulong param_1,ulong param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long *plVar5;
  undefined4 uVar6;
  undefined4 local_c;
  
  if (DAT_1610_0690 < param_2) {
    plVar5 = (long *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37);
    piVar3 = (int *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x27);
    do {
      iVar2 = FUN_1078_0e9c(param_2,2);
      if (iVar2 == 0) {
        return 0;
      }
      local_c = (int *)CONCAT22(DAT_1610_1e96,piVar3);
      if (*piVar3 != 0) {
        if (*plVar5 != 0) {
          GLOBALUNLOCK();
          *plVar5 = 0;
        }
        FUN_10c0_079a(*local_c);
      }
      plVar5 = plVar5 + 1;
      *local_c = iVar2;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x2f);
    DAT_1610_0690 = param_2;
  }
  if (DAT_1610_0694 < param_1) {
    plVar5 = (long *)((char *)s__DOMAIN_error_1610_2597 + 9);
    piVar3 = (int *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x2f);
    do {
      iVar2 = FUN_1078_0e9c(param_1,2);
      if (iVar2 == 0) {
        return 0;
      }
      local_c = (int *)CONCAT22(DAT_1610_1e96,piVar3);
      if (*piVar3 != 0) {
        if (*plVar5 != 0) {
          GLOBALUNLOCK();
          *plVar5 = 0;
        }
        FUN_10c0_079a(*local_c);
      }
      plVar5 = plVar5 + 1;
      *local_c = iVar2;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37);
    DAT_1610_0694 = param_1;
  }
  pcVar4 = (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37;
  do {
    uVar6 = GLOBALLOCK();
    uVar1 = DAT_1610_1e96;
    *(int *)pcVar4 = (int)uVar6;
    *(int *)(pcVar4 + 2) = (int)((ulong)uVar6 >> 0x10);
    pcVar4 = pcVar4 + 4;
  } while (pcVar4 < (char *)s__SING_error_1610_25a9 + 7);
  return 1;
}


