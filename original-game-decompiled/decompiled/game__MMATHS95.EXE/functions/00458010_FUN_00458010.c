
/* ==== FUN_00458010 @ 00458010 ==== 
 * signature: undefined __stdcall FUN_00458010(char * param_1, undefined4 * param_2)
 * body: 00458010-0045822f
 */

void FUN_00458010(char *param_1,undefined4 *param_2)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  HDC pHVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  short sVar8;
  undefined *local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = *param_2;
  local_4 = param_2[1];
  FUN_00401700(&local_14);
  FUN_0042dd60(0xffff);
  if (DAT_00512ab0 != '\0') {
    local_10 = FUN_00402550();
    FUN_00402530(DAT_00512d08);
  }
  DAT_005125be = 0;
  sVar8 = 1;
  if (DAT_00512ab0 != '\0') {
    sVar8 = *(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20);
  }
  uVar4 = FUN_00411670(0);
  FUN_004505a0(param_1);
  if (param_1[1] == '\0') {
    if (*param_1 == '\0') {
      FUN_00402190((short *)&local_8,-local_8._2_2_,-(short)local_8);
      DAT_005125be = FUN_00459ac0(&local_8,param_1 + 0x12,(int *)(param_1 + 0x12),&local_8,sVar8,1);
      if (DAT_005125be == 0) {
        piVar2 = *(int **)(param_1 + 0x16);
        uVar5 = FUN_004110d0(1,0x1f,(uint)DAT_00512f70);
        iVar6 = FUN_0041e710((uint *)*piVar2,&local_8,0x36);
        if (iVar6 != 0) {
          pHVar7 = FUN_00455ac0(piVar2,2);
          if (pHVar7 != (HDC)0x0) {
            FUN_004110d0(1,0x1f,uVar5);
            FUN_00457f90((int)param_1,&local_8);
            iVar6 = *(int *)(param_1 + 6);
            local_c = *(int *)(iVar6 + 2);
            FUN_00458f20(iVar6,(undefined2 *)(iVar6 + 0x10));
            FUN_00459a90((undefined4 *)(param_1 + 0x12),0);
            FUN_00459ba0((int)(param_1 + 0x12));
            FUN_00451120(&local_c);
            goto LAB_004581c9;
          }
        }
        FUN_004110d0(1,0x1f,uVar5);
        FUN_00450f90((undefined4 *)(param_1 + 0x12));
        DAT_005125be = -0x29;
      }
    }
    else {
      FUN_004a9cd0(extraout_ECX,extraout_EDX,(int)param_1,(short *)&local_8,sVar8);
      if (DAT_005125be != 0) goto LAB_004581d9;
      psVar1 = (short *)(*(int *)(param_1 + 6) + 0x10);
      FUN_00402190(psVar1,-*(short *)(*(int *)(param_1 + 6) + 0x12),-*psVar1);
      FUN_00458f20(*(int *)(param_1 + 6),(undefined2 *)(*(int *)(param_1 + 6) + 0x10));
    }
  }
LAB_004581c9:
  if (DAT_005125be == 0) {
    FUN_00457fd0(param_1);
  }
LAB_004581d9:
  DAT_00512580 = '\x01' - (sVar8 == 1);
  FUN_0042dda0(0xffff);
  FUN_00411670(uVar4);
  if (DAT_00512ab0 != '\0') {
    FUN_00402530(local_10);
  }
  FUN_00401750(local_14);
  uVar3 = param_2[1];
  *(undefined4 *)(param_1 + 0x90) = *param_2;
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  return;
}


