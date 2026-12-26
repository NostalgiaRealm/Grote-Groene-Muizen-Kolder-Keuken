
/* ==== FUN_1280_062c @ 1280:062c ==== 
 * signature: undefined __stdcall16far FUN_1280_062c(void)
 * body: 1280:062c-1280:064e;1280:0650-1280:0700
 */

void __stdcall16far FUN_1280_062c(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_6;
  
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == -1) {
    puVar3 = (undefined4 *)*(undefined2 *)0x714a;
    iVar4 = *(int *)0x714c;
  }
  else {
    uVar6 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_1;
    puVar3 = (undefined4 *)*(undefined2 *)(iVar4 + 0x1c);
    iVar4 = *(int *)(iVar4 + 0x1e);
  }
  local_6 = (undefined4 *)CONCAT22(iVar4,puVar3);
  if (iVar4 != 0 || puVar3 != (undefined4 *)0x0) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = ((int *)param_1)[1];
    local_18 = *(undefined4 *)(*param_1 + 0x3c);
    uStack_14 = *(undefined4 *)(*param_1 + 0x40);
    iVar4 = ((int *)param_1)[1];
    uVar1 = *(undefined4 *)(*param_1 + 0x34);
    uStack_c = *(undefined4 *)(*param_1 + 0x38);
    local_10._2_2_ = (int)((ulong)uVar1 >> 0x10);
    iVar4 = -local_10._2_2_;
    local_10._0_2_ = (int)uVar1;
    iVar5 = -(int)local_10;
    local_10 = uVar1;
    FUN_1018_00f6(iVar5,iVar4,&local_10,unaff_SS);
    cVar2 = FUN_1010_0518(&local_18,unaff_SS);
    *(bool *)((int)*local_6 + 0x1700) = cVar2 == '\0';
    uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined4 *)(iVar4 + 0x12dc) = local_10;
    *(undefined4 *)(iVar4 + 0x12e0) = uStack_c;
    uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar4 = (int)*local_6;
    *(undefined4 *)(iVar4 + 0x12e4) = local_18;
    *(undefined4 *)(iVar4 + 0x12e8) = uStack_14;
  }
  return;
}


