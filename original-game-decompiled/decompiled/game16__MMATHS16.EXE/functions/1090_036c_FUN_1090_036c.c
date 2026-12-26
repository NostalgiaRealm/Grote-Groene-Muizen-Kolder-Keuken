
/* ==== FUN_1090_036c @ 1090:036c ==== 
 * signature: undefined __stdcall16far FUN_1090_036c(void)
 * body: 1090:036c-1090:03c0;1090:03c2-1090:0470;1090:0472-1090:05eb
 */

void __stdcall16far FUN_1090_036c(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_20;
  ulong local_16;
  long local_12;
  long local_e;
  undefined4 local_6;
  
  uVar5 = 0;
  uVar6 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar4 = (int)*param_4;
  local_e = FUN_1080_0bb6(*(undefined4 *)(iVar4 + 4),0x42495444,(undefined2)param_3,param_3._2_2_);
  DAT_1610_2d6a = FUN_1090_0642((undefined2)param_3,param_3._2_2_);
  if (local_e == -1) {
    DAT_1610_2d6a = 0x10;
  }
  else {
    local_12 = FUN_1080_0cde(local_e,(undefined2)param_3,param_3._2_2_);
    local_20 = (int *)CONCAT22(uVar6,(int *)(iVar4 + 0x1e));
    local_6 = FUN_1090_0680();
    local_16 = CONCAT22(*(undefined2 *)(iVar4 + 0x1c),*(int *)(iVar4 + 0x22) - *local_20) &
               0x3fffffff;
    if ((((*(int *)(iVar4 + 0x1c) < 0) && (bVar1 = *(byte *)(iVar4 + 0x33), 8 < bVar1)) &&
        (-1 < param_2)) && ((0 < param_2 || (0x459 < param_1)))) {
      if (bVar1 == 0x20) {
        uVar5 = 4;
      }
      else if (bVar1 == 0x10) {
        uVar5 = 2;
      }
    }
    puVar7 = (undefined4 *)FUN_1078_14be(local_6);
    if (puVar7 == (undefined4 *)0x0) {
      DAT_1610_2d6a = -0x6c;
    }
    else {
      *(undefined2 *)(iVar4 + 0x14) = (undefined4 *)puVar7;
      *(undefined2 *)(iVar4 + 0x16) = (int)((ulong)puVar7 >> 0x10);
      DAT_1610_2d6a = FUN_1080_0c26(local_e,param_3);
      if (DAT_1610_2d6a == 0) {
        if (local_6 < local_12 + 0x10) {
          DAT_1610_2d6a = FUN_1078_1d74(local_6,*puVar7,param_3);
        }
        else {
          FUN_1090_0c74(uVar5,((undefined4 *)param_4)[1],local_16,local_6,local_12,*puVar7,param_3);
        }
        FUN_1080_0caa(param_3);
        if (DAT_1610_2d6a == 0) {
          if (-1 < *(int *)(iVar4 + 0x1c)) {
            return;
          }
          uVar8 = FUN_1098_0cce();
          *(undefined2 *)(iVar4 + 0x18) = (int)uVar8;
          *(undefined2 *)(iVar4 + 0x1a) = (int)((ulong)uVar8 >> 0x10);
          if (DAT_1610_2d6a == 0) {
            puVar7 = (undefined4 *)*(undefined4 *)(iVar4 + 0x18);
            uVar8 = *puVar7;
            iVar3 = (int)uVar8;
            *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(iVar4 + 0x1c);
            local_6._2_2_ = (undefined2)((ulong)uVar8 >> 0x10);
            *(undefined4 *)(iVar3 + 6) = *(undefined4 *)(iVar4 + 0x1e);
            *(undefined4 *)(iVar3 + 10) = *(undefined4 *)(iVar4 + 0x22);
            if (*(char *)(iVar4 + 0x33) == ' ') {
              uVar2 = (long)(*(int *)(iVar3 + 10) - *(int *)(iVar3 + 6)) *
                      (long)(int)(*(uint *)(iVar3 + 4) & 0x3fff);
              iVar3 = (int)(uVar2 >> 0x10);
              FUN_1090_032e((int)(CONCAT12((iVar3 >> 1 & 1U) != 0,
                                           (int)(((ulong)((uVar2 & 0x10000) != 0) << 0x10 |
                                                 uVar2 & 0xffff) >> 1)) >> 1),iVar3 >> 2,
                            *(undefined4 *)*(undefined4 *)(iVar4 + 0x14));
              return;
            }
            if (*(char *)(iVar4 + 0x33) != '\x10') {
              return;
            }
            uVar2 = (long)(*(int *)(iVar3 + 10) - *(int *)(iVar3 + 6)) *
                    (long)(int)(*(uint *)(iVar3 + 4) & 0x3fff);
            FUN_1090_02fa((int)(((ulong)((uVar2 & 0x10000) != 0) << 0x10 | uVar2 & 0xffff) >> 1),
                          (int)((long)uVar2 >> 0x11),*(undefined4 *)*(undefined4 *)(iVar4 + 0x14));
            return;
          }
        }
      }
    }
  }
  FUN_10c0_10be(CONCAT22(uVar6,iVar4 + 0x14));
  return;
}


