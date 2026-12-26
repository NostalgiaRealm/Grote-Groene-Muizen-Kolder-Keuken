
/* ==== FUN_1288_0c50 @ 1288:0c50 ==== 
 * signature: undefined __stdcall16far FUN_1288_0c50(void)
 * body: 1288:0c50-1288:0eda
 */

undefined2 __stdcall16far
FUN_1288_0c50(undefined4 *param_1,long *param_2,int param_3,undefined2 *param_4,undefined4 param_5,
             long param_6)

{
  sqword sVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int in_DX;
  undefined2 unaff_SS;
  undefined1 local_22 [10];
  undefined1 local_18 [10];
  undefined4 local_e;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  if (((-1 < param_6) && ((int)param_5 != 0 || param_4 != (undefined2 *)0x0)) &&
     (param_3 != 0 || param_2 != (long *)0x0)) {
    iVar2 = FUN_1290_0550(0,param_5._2_2_,(int)param_6,param_6._2_2_);
    if ((iVar2 != -1) || (in_DX != -1)) {
      iVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
      if ((iVar2 == 4) && ((in_DX == 0 && (DAT_1610_0ab8 == local_e)))) {
        iVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
        if ((iVar2 == 4) && (in_DX == 0)) {
          iVar2 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
          if ((iVar2 == 4) && (in_DX == 0)) {
            if (DAT_1610_0abd == local_e) {
              local_8 = FUN_1438_03b6(param_1,param_2,param_3,param_4,(int)param_5,param_5._2_2_,
                                      (int)param_6,param_6._2_2_);
            }
            else if ((DAT_1610_0ac2 == (int)local_e) && (DAT_1610_0ac4 == local_e._2_2_)) {
              iVar2 = FUN_1288_0bb4(1,(int)DAT_1610_0ac7,(int)((ulong)DAT_1610_0ac7 >> 0x10),
                                    param_6._2_2_);
              if ((iVar2 == 0x12) && (local_e._2_2_ == 0)) {
                *param_4 = 1;
                iVar2 = FUN_1220_0000(2,0,local_a,unaff_SS,param_6._2_2_);
                if ((iVar2 == 2) && (local_e._2_2_ == 0)) {
                  iVar2 = local_e._2_2_;
                  iVar3 = FUN_1210_0000(local_a,unaff_SS);
                  param_4[1] = iVar3;
                  if ((iVar3 != 0) && ((uint)param_4[1] < 3)) {
                    iVar3 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
                    if ((iVar3 == 4) && (iVar2 == 0)) {
                      iVar3 = FUN_1220_0000(2,0,local_a,unaff_SS,param_6._2_2_);
                      if ((iVar3 == 2) && (iVar2 == 0)) {
                        iVar3 = FUN_1210_0000(local_a,unaff_SS);
                        param_4[7] = iVar3;
                        if ((iVar3 != 0) && ((uint)param_4[7] < 0x11)) {
                          iVar3 = FUN_1220_0000(10,0,local_18,unaff_SS,param_6._2_2_);
                          if ((iVar3 == 10) && (iVar2 == 0)) {
                            FUN_1288_0b7e(local_22,local_18,unaff_SS);
                            uVar4 = FUN_1008_0440();
                            param_4[2] = uVar4;
                            param_4[3] = 0;
                            uVar5 = (param_4[7] + 7 >> 3) * param_4[1];
                            param_4[6] = uVar5;
                            sVar1 = (qword)uVar5 * (qword)*(ulong *)(param_4 + 2);
                            iVar2 = (int)((qword)sVar1 >> 0x20);
                            *(long *)(param_4 + 4) = (long)sVar1;
                            uVar5 = FUN_1288_0bb4(1,(int)DAT_1610_0acc,
                                                  (int)((ulong)DAT_1610_0acc >> 0x10),param_6._2_2_)
                            ;
                            local_6 = CONCAT22(iVar2,uVar5);
                            if ((iVar2 != 0) || (8 < uVar5)) {
                              iVar3 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
                              if ((iVar3 == 4) && (iVar2 == 0)) {
                                iVar3 = FUN_1220_0000(4,0,&local_e,unaff_SS,param_6._2_2_);
                                if ((iVar3 == 4) && (iVar2 == 0)) {
                                  *param_2 = local_6 + -8;
                                  *param_1 = 0x6f6f6e;
                                  local_8 = 1;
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
  return local_8;
}


