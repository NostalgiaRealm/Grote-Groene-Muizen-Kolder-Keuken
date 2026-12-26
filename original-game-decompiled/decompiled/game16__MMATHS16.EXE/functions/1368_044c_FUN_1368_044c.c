
/* ==== FUN_1368_044c @ 1368:044c ==== 
 * signature: undefined __stdcall16far FUN_1368_044c(void)
 * body: 1368:044c-1368:051e;1368:0520-1368:0574
 */

void __stdcall16far FUN_1368_044c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  int local_c;
  char *local_6;
  
  if (param_1 != (int *)0x0) {
    if ((((int *)param_2)[1] < ((int *)param_2)[3]) && (*param_2 < ((int *)param_2)[2])) {
      bVar3 = false;
      puVar1 = (undefined4 *)*param_1;
      iVar2 = ((int *)param_1)[1];
      *puVar1 = *(undefined4 *)*(undefined4 *)((int)puVar1 + 0x4e);
      if (*(int *)0x7ea != 0) {
        local_6 = (char *)*(undefined4 *)((int)puVar1 + 0x32);
        iVar5 = *(int *)((int)puVar1 + 0x3e) - *(int *)((int)puVar1 + 0x3a) >> 3;
        local_c = *(int *)(puVar1 + 0xf) - *(int *)(puVar1 + 0xe);
        do {
          iVar6 = iVar5;
          if (local_c == 0) break;
          do {
            pcVar4 = local_6;
            if (iVar6 == 0) goto LAB_1368_053b;
            local_6 = (char *)CONCAT22(local_6._2_2_,(char *)local_6 + 1);
            iVar6 = iVar6 + -1;
          } while (*pcVar4 == -1);
          bVar3 = true;
LAB_1368_053b:
          local_6 = (char *)CONCAT22(local_6._2_2_,
                                     (char *)local_6 +
                                     ((*(uint *)((int)puVar1 + 0x36) & 0x3fff) - iVar5));
          local_c = local_c + -1;
        } while (!bVar3);
      }
      if (bVar3) {
        FUN_1208_106c(param_2,(int)puVar1 + 6,iVar2,(int)puVar1 + 6,iVar2,
                      CONCAT22((int)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10),
                               (int)*(undefined4 *)&DAT_1610_2944 + 2),(int)puVar1 + 0x32,iVar2,
                      puVar1,iVar2);
      }
      else {
        FUN_1128_094e();
      }
    }
  }
  return;
}


