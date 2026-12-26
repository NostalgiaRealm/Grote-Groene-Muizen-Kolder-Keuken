
/* ==== FUN_004af520 @ 004af520 ==== 
 * signature: undefined4 __stdcall FUN_004af520(short param_1, LONG param_2, undefined2 * param_3, uint * param_4, int * param_5)
 * body: 004af520-004af784
 */

undefined4 FUN_004af520(short param_1,LONG param_2,undefined2 *param_3,uint *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  uint uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  longlong lVar6;
  undefined1 local_16 [2];
  int local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  local_10 = 0;
  if (((-1 < param_1) && (param_3 != (undefined2 *)0x0)) && (param_4 != (uint *)0x0)) {
    iVar2 = FUN_00459d80(param_1,param_2,0);
    if (iVar2 != -1) {
      uVar3 = FUN_00441b80(param_1,&local_14,4);
      if ((uVar3 == 4) && (DAT_00519c10 == local_14)) {
        uVar3 = FUN_00441b80(param_1,&local_14,4);
        if (uVar3 == 4) {
          uVar3 = FUN_00441b80(param_1,&local_14,4);
          if ((uVar3 == 4) && (DAT_00519c08 == local_14)) {
            LVar4 = FUN_00458ff0(param_1,DAT_00519c00,1);
            *param_3 = 1;
            uVar3 = FUN_00441b80(param_1,local_16,2);
            if (uVar3 == 2) {
              uVar1 = FUN_0043ea10(local_16);
              param_3[1] = uVar1;
              if ((uVar1 != 0) && (uVar1 < 3)) {
                uVar3 = FUN_00441b80(param_1,&local_14,4);
                if (uVar3 == 4) {
                  uVar3 = FUN_00441b80(param_1,local_16,2);
                  if (uVar3 == 2) {
                    uVar1 = FUN_0043ea10(local_16);
                    param_3[7] = uVar1;
                    if ((uVar1 != 0) && (uVar1 < 0x11)) {
                      uVar3 = FUN_00441b80(param_1,local_c,10);
                      if (uVar3 == 10) {
                        FUN_00458fc0((int)local_c);
                        lVar6 = __ftol();
                        *(uint *)(param_3 + 2) = (uint)lVar6 & 0xffff;
                        uVar3 = FUN_00441b80(param_1,&local_14,4);
                        if ((uVar3 == 4) && (DAT_00519bf8 == local_14)) {
                          *param_5 = 0x756d69;
                          uVar3 = FUN_004cab70(param_5,param_3[1],CONCAT22(extraout_var,param_3[7]),
                                               *(uint *)(param_3 + 2));
                          *(short *)(param_5 + 1) = (short)uVar3;
                          FUN_00459d80(param_1,LVar4 + -0x16,1);
                          uVar1 = (short)((int)((ushort)param_3[7] + 7) >> 3) * param_3[1];
                          param_3[6] = uVar1;
                          *(uint *)(param_3 + 4) = (uint)uVar1 * *(int *)(param_3 + 2);
                          uVar3 = FUN_00458ff0(param_1,DAT_00519bf0,1);
                          if (8 < uVar3) {
                            uVar5 = FUN_00441b80(param_1,&local_14,4);
                            if (uVar5 == 4) {
                              uVar5 = FUN_00441b80(param_1,&local_14,4);
                              if (uVar5 == 4) {
                                uVar3 = FUN_004cabc0(param_5,uVar3 - 8,
                                                     CONCAT22(extraout_var_01,param_3[1]),
                                                     CONCAT22(extraout_var_00,param_3[7]),
                                                     *(uint *)(param_3 + 2));
                                local_10 = 1;
                                *param_4 = uVar3;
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
  return local_10;
}


