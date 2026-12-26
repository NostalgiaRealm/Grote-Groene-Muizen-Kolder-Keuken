
/* ==== FUN_1158_05b0 @ 1158:05b0 ==== 
 * signature: undefined __stdcall16far FUN_1158_05b0(void)
 * body: 1158:05b0-1158:05d0;1158:05d2-1158:062a;1158:062c-1158:070c
 */

undefined4 __stdcall16far FUN_1158_05b0(char param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  undefined2 in_CX;
  undefined1 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c [2];
  undefined2 local_8;
  undefined2 local_4;
  
  uVar5 = (undefined1)((uint)in_CX >> 8);
  cVar1 = FUN_1040_0e20(local_c,unaff_SS,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  lVar6 = FUN_1010_02c0(param_3);
  local_4 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar2 = (int)lVar6;
  if (lVar6 == 0) {
    return 0;
  }
  iVar3 = FUN_1050_0936(1,param_3);
  if ((iVar3 == 0) || (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20) < 2)) {
    uVar4 = 0;
    local_8 = 0;
    goto LAB_1158_06f1;
  }
  if (*(long *)(iVar2 + 0x10) == 0) {
LAB_1158_0665:
    local_10 = CONCAT22(local_4,iVar2 + 0x14);
    uVar7 = FUN_1210_0212(iVar2 + 0x14,local_4);
    uVar7 = FUN_1208_0862(param_2,param_1 == '\0',uVar7);
    *(undefined2 *)(iVar2 + 0x10) = (int)uVar7;
    *(undefined2 *)(iVar2 + 0x12) = (int)((ulong)uVar7 >> 0x10);
    FUN_1210_03ec(local_10);
    local_14 = CONCAT22(local_4,iVar2 + 0xf);
    FUN_1210_0268(CONCAT11(uVar5,param_2),1,iVar2 + 0xf,local_4);
    FUN_1210_0268(CONCAT11(extraout_AH,param_1),6,local_14);
    if (param_2 == '\0') {
      FUN_11c8_00e0(*(undefined4 *)(iVar2 + 0x10));
    }
  }
  else {
    if (*(long *)*(undefined4 *)(iVar2 + 0x10) == 0) {
      FUN_10c0_10be(iVar2 + 0x10,local_4);
      goto LAB_1158_0665;
    }
    cVar1 = FUN_1050_2096(6,(int)*(char *)(iVar2 + 0xf),(int)*(char *)(iVar2 + 0xf) >> 0xf);
    if ((cVar1 != param_1) ||
       (cVar1 = FUN_1050_2096(1,(int)*(char *)(iVar2 + 0xf),(int)*(char *)(iVar2 + 0xf) >> 0xf),
       cVar1 != param_2)) {
      FUN_11b8_1276(iVar2,local_4);
      goto LAB_1158_0665;
    }
  }
  uVar4 = *(undefined2 *)(iVar2 + 0x10);
  local_8 = *(undefined2 *)(iVar2 + 0x12);
LAB_1158_06f1:
  FUN_1040_0c48(local_c[0],param_3);
  return CONCAT22(local_8,uVar4);
}


