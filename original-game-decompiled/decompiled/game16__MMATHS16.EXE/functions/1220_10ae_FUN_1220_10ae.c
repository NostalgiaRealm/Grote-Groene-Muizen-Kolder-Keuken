
/* ==== FUN_1220_10ae @ 1220:10ae ==== 
 * signature: undefined __stdcall16far FUN_1220_10ae(void)
 * body: 1220:10ae-1220:1236;1220:1238-1220:1364;1220:1366-1220:139e
 */

int __stdcall16far
FUN_1220_10ae(long param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined2 local_1e;
  undefined4 *local_1c;
  int local_18;
  int iStack_16;
  long *local_14;
  int iStack_12;
  undefined1 local_f;
  undefined4 local_e;
  long local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1c = (undefined4 *)0x0;
  local_a = DAT_1610_2ad0;
  local_4 = 0;
  iVar2 = *(int *)((int)*(undefined4 *)*param_2 + param_5 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8;
  iStack_12 = ((int *)DAT_1610_0cc8)[1];
  plVar3 = (long *)(iVar2 + -0x146);
  local_18 = iVar2 + -0x138;
  iStack_16 = iStack_12;
  local_e = FUN_1170_004e((undefined4 *)param_2,param_2._2_2_);
  if (*plVar3 == 0) {
    if (param_1 == -1) {
      iVar4 = FUN_1188_09b2(local_18,iStack_16,0x19);
      if (iVar4 == 0) {
        DAT_1610_2d6a = -0x2b;
        goto LAB_1220_136c;
      }
      lVar7 = FUN_11c0_07f6();
    }
    else {
      lVar7 = FUN_1200_1034(1,(int)param_1,(int)((ulong)param_1 >> 0x10),(int)DAT_1610_2b74,
                            (int)((ulong)DAT_1610_2b74 >> 0x10));
      cVar1 = FUN_1148_1958();
      if (((cVar1 != '\0') || (lVar7 == 0)) || (lVar7 == -1)) goto LAB_1220_136c;
    }
    local_1e = (undefined2)((ulong)lVar7 >> 0x10);
    if (lVar7 != 0) {
      DAT_1610_2ad0 = lVar7;
      local_1c = (undefined4 *)FUN_1178_1242();
      DAT_1610_2d6a = FUN_1080_0dec((int)DAT_1610_2ad0,(int)((ulong)DAT_1610_2ad0 >> 0x10));
      if ((DAT_1610_2d6a == 0) && (local_1c != (undefined4 *)0x0)) {
        FUN_11b0_0756(&local_f,unaff_SS,local_1c,0,0,(undefined4 *)param_2,param_2._2_2_);
        *(undefined2 *)(iVar2 + -0x13e) = *(undefined2 *)((int)*local_1c + 2);
        *(int *)plVar3 = (int)lVar7;
        *(undefined2 *)(iVar2 + -0x144) = local_1e;
        *(undefined4 *)(iVar2 + -0x142) = 0;
        *(undefined2 *)((undefined4 *)DAT_1610_29f0 + 0x10) = 0xffff;
        uVar6 = extraout_DX;
        uVar5 = FUN_1198_083a();
        *(undefined2 *)(iVar2 + -0x13c) = uVar5;
        *(undefined2 *)(iVar2 + -0x13a) = uVar6;
        if (*(int *)(iVar2 + -0x13e) < 0x4c1) {
          DAT_1610_2d6a = 10;
        }
        else {
          *(undefined2 *)
           ((int)*(undefined4 *)DAT_1610_0cc8 +
            *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_5 * 0x18 + 8) * 0x166 + 0x10) =
               *(undefined2 *)((int)*local_1c + 0x38);
          DAT_1610_2d92 = 0x82;
          uVar6 = (undefined2)((ulong)*local_1c >> 0x10);
          iVar2 = (int)*local_1c;
          local_4 = *(undefined2 *)(iVar2 + 0xe);
          local_6 = *(undefined2 *)(iVar2 + 0xc);
          local_14 = plVar3;
          FUN_1220_0f54(param_3,param_4,param_5);
          DAT_1610_2d92 = 0x8c;
          FUN_11b0_0190(local_4,local_6,CONCAT22(param_4,param_3),(int)local_14[2],lVar7,param_5);
          cVar1 = FUN_1148_1958();
          if (cVar1 == '\0') {
            if (DAT_1610_2ad0 != 0) {
              FUN_11b0_09e4();
              if (DAT_1610_2d6a != 0) goto LAB_1220_136c;
            }
            FUN_11b8_139c(((undefined4 *)DAT_1610_29f0)[3],CONCAT22(param_4,param_3),local_14,
                          iStack_12,local_18,iStack_16);
            cVar1 = FUN_1148_1958();
            if (cVar1 == '\0') {
              DAT_1610_2d92 = 0xdc;
              FUN_11b8_1400();
              cVar1 = FUN_1148_1958();
              if (cVar1 == '\0') {
                FUN_1198_01f2();
                cVar1 = FUN_1148_1958();
                if (cVar1 == '\0') goto LAB_1220_1340;
              }
            }
          }
        }
      }
    }
LAB_1220_136c:
    if (DAT_1610_2d6a == 0) {
      DAT_1610_2d6a = 0xc;
    }
    DAT_1610_2ad0 = local_a;
    FUN_1068_0546(0,&local_1c,unaff_SS);
    FUN_1170_004e(local_e);
    return DAT_1610_2d6a;
  }
  DAT_1610_2d6a = 0;
LAB_1220_1340:
  FUN_1068_0546(0,&local_1c,unaff_SS);
  DAT_1610_2ad0 = local_a;
  FUN_1170_004e(local_e);
  return 0;
}


