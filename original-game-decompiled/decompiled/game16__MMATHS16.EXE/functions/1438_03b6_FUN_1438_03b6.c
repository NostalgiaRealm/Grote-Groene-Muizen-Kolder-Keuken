
/* ==== FUN_1438_03b6 @ 1438:03b6 ==== 
 * signature: undefined __stdcall16far FUN_1438_03b6(void)
 * body: 1438:03b6-1438:069b
 */

undefined2 __stdcall16far
FUN_1438_03b6(undefined4 *param_1,undefined2 *param_2,undefined2 *param_3,int param_4,
             undefined2 param_5,long param_6)

{
  sqword sVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined1 local_24 [10];
  undefined1 local_1a [10];
  long local_10;
  undefined1 local_c [2];
  uint local_a;
  int iStack_8;
  uint local_6;
  int iStack_4;
  
  uVar7 = 0;
  if (((-1 < param_6) && (param_4 != 0 || param_3 != (undefined2 *)0x0)) &&
     (param_2 != (undefined2 *)0x0)) {
    iVar2 = FUN_1290_0550(0,param_5,(int)param_6,param_6._2_2_);
    if ((iVar2 != -1) || (in_DX != -1)) {
      iVar2 = FUN_1220_0000();
      if ((iVar2 == 4) && ((in_DX == 0 && (DAT_1610_0a9f == local_10)))) {
        iVar2 = FUN_1220_0000();
        if ((iVar2 == 4) && (in_DX == 0)) {
          iVar2 = FUN_1220_0000();
          if (((iVar2 == 4) && (in_DX == 0)) && (DAT_1610_0aa4 == local_10)) {
            local_6 = FUN_1288_0bb4(1,(int)DAT_1610_0aa9,(int)((ulong)DAT_1610_0aa9 >> 0x10),
                                    param_6._2_2_);
            *param_3 = 1;
            iStack_4 = in_DX;
            iVar2 = FUN_1220_0000();
            if ((iVar2 == 2) && (in_DX == 0)) {
              iVar2 = FUN_1210_0000(local_c,unaff_SS);
              param_3[1] = iVar2;
              if ((iVar2 != 0) && ((uint)param_3[1] < 3)) {
                bVar9 = local_6 < 2;
                local_6 = local_6 - 2;
                iStack_4 = iStack_4 - (uint)bVar9;
                iVar2 = FUN_1220_0000();
                if ((iVar2 == 4) && (in_DX == 0)) {
                  bVar9 = local_6 < 4;
                  local_6 = local_6 - 4;
                  iStack_4 = iStack_4 - (uint)bVar9;
                  iVar2 = FUN_1220_0000();
                  if ((iVar2 == 2) && (in_DX == 0)) {
                    iVar2 = FUN_1210_0000(local_c,unaff_SS);
                    param_3[7] = iVar2;
                    if ((iVar2 != 0) && ((uint)param_3[7] < 0x11)) {
                      bVar9 = local_6 < 2;
                      local_6 = local_6 - 2;
                      iStack_4 = iStack_4 - (uint)bVar9;
                      iVar2 = FUN_1220_0000();
                      if ((iVar2 == 10) && (in_DX == 0)) {
                        FUN_1288_0b7e(local_24,local_1a,unaff_SS);
                        uVar3 = FUN_1008_0440();
                        param_3[2] = uVar3;
                        param_3[3] = 0;
                        bVar9 = local_6 < 10;
                        local_6 = local_6 - 10;
                        iStack_4 = iStack_4 - (uint)bVar9;
                        iVar2 = FUN_1220_0000();
                        if ((iVar2 == 4) && (in_DX == 0)) {
                          bVar9 = local_6 < 4;
                          local_6 = local_6 - 4;
                          iStack_4 = iStack_4 - (uint)bVar9;
                          if (DAT_1610_0aae == local_10) {
                            uVar8 = (undefined2)((ulong)param_1 >> 0x10);
                            puVar6 = (undefined4 *)param_1;
                            *param_1 = 0x756d69;
                            uVar3 = FUN_14c8_0000(*(undefined4 *)(param_3 + 2),param_3[7],param_3[1]
                                                  ,puVar6,uVar8);
                            *(undefined2 *)(puVar6 + 1) = uVar3;
                            FUN_1290_0550(1,local_6,iStack_4,param_6._2_2_);
                            uVar4 = (param_3[7] + 7 >> 3) * param_3[1];
                            param_3[6] = uVar4;
                            sVar1 = (qword)uVar4 * (qword)*(ulong *)(param_3 + 2);
                            iVar2 = (int)((qword)sVar1 >> 0x20);
                            *(long *)(param_3 + 4) = (long)sVar1;
                            local_a = FUN_1288_0bb4(1,(int)DAT_1610_0ab3,
                                                    (int)((ulong)DAT_1610_0ab3 >> 0x10),
                                                    param_6._2_2_);
                            if ((iVar2 != 0) || (8 < local_a)) {
                              iStack_8 = iVar2;
                              iVar5 = FUN_1220_0000();
                              if ((iVar5 == 4) && (iVar2 == 0)) {
                                iVar5 = FUN_1220_0000();
                                if ((iVar5 == 4) && (iVar2 == 0)) {
                                  iVar5 = local_a - 8;
                                  iStack_8 = iStack_8 - (uint)(local_a < 8);
                                  _local_a = CONCAT22(iStack_8,iVar5);
                                  uVar7 = FUN_14c8_0042(*(undefined4 *)(param_3 + 2),param_3[7],
                                                        param_3[1],iVar5,iStack_8,puVar6,uVar8);
                                  *param_2 = uVar7;
                                  ((undefined2 *)param_2)[1] = iVar2;
                                  uVar7 = 1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar7;
}


