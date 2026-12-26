
/* ==== FUN_00459080 @ 00459080 ==== 
 * signature: undefined4 __stdcall FUN_00459080(short param_1, LONG param_2, undefined2 * param_3, uint * param_4, int * param_5)
 * body: 00459080-00459295
 */

undefined4 FUN_00459080(short param_1,LONG param_2,undefined2 *param_3,uint *param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 local_12 [2];
  int local_10;
  undefined1 local_c [12];
  
  uVar6 = 0;
  if (((-1 < param_1) && (param_3 != (undefined2 *)0x0)) && (param_4 != (uint *)0x0)) {
    iVar2 = FUN_00459d80(param_1,param_2,0);
    if (iVar2 != -1) {
      uVar3 = FUN_00441b80(param_1,&local_10,4);
      if ((uVar3 == 4) && (local_10 == DAT_00519c10)) {
        uVar3 = FUN_00441b80(param_1,&local_10,4);
        if (uVar3 == 4) {
          uVar3 = FUN_00441b80(param_1,&local_10,4);
          if (uVar3 == 4) {
            if (DAT_00519c08 == local_10) {
              uVar6 = FUN_004af520(param_1,param_2,param_3,param_4,param_5);
            }
            else if (DAT_00519c18 == local_10) {
              LVar4 = FUN_00458ff0(param_1,DAT_00519c00,1);
              if (LVar4 == 0x12) {
                *param_3 = 1;
                uVar3 = FUN_00441b80(param_1,local_12,2);
                if (uVar3 == 2) {
                  uVar1 = FUN_0043ea10(local_12);
                  param_3[1] = uVar1;
                  if ((uVar1 != 0) && (uVar1 < 3)) {
                    uVar3 = FUN_00441b80(param_1,&local_10,4);
                    if (uVar3 == 4) {
                      uVar3 = FUN_00441b80(param_1,local_12,2);
                      if (uVar3 == 2) {
                        uVar1 = FUN_0043ea10(local_12);
                        param_3[7] = uVar1;
                        if ((uVar1 != 0) && (uVar1 < 0x11)) {
                          uVar3 = FUN_00441b80(param_1,local_c,10);
                          if (uVar3 == 10) {
                            FUN_00458fc0((int)local_c);
                            lVar7 = __ftol();
                            *(uint *)(param_3 + 2) = (uint)lVar7 & 0xffff;
                            uVar1 = (short)((int)((ushort)param_3[7] + 7) >> 3) * param_3[1];
                            param_3[6] = uVar1;
                            *(uint *)(param_3 + 4) = (uint)uVar1 * *(int *)(param_3 + 2);
                            uVar3 = FUN_00458ff0(param_1,DAT_00519bf0,1);
                            if (8 < uVar3) {
                              uVar5 = FUN_00441b80(param_1,&local_10,4);
                              if (uVar5 == 4) {
                                uVar5 = FUN_00441b80(param_1,&local_10,4);
                                if (uVar5 == 4) {
                                  uVar6 = 1;
                                  *param_4 = uVar3 - 8;
                                  *param_5 = 0x6f6f6e;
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
  return uVar6;
}


