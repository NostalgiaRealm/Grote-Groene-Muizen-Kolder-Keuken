
/* ==== FUN_14f8_263e @ 14f8:263e ==== 
 * signature: undefined __stdcall16far FUN_14f8_263e(void)
 * body: 14f8:263e-14f8:2692;14f8:2694-14f8:26e8;14f8:26ea-14f8:2740;14f8:2742-14f8:27d4;14f8:27d6-14f8:27e4
 */

void __stdcall16far FUN_14f8_263e(int *param_1,byte *param_2,undefined4 param_3)

{
  ulong uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  ulong uVar7;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  uVar7 = CONCAT22(local_a,local_c);
  ((byte *)param_2)[1] = 0;
  *param_2 = 0;
  *param_1 = 0;
  local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
LAB_14f8_2661:
  do {
    cVar2 = FUN_14f8_2482(&local_8,unaff_SS,param_3);
    iVar4 = (int)param_3;
    uVar6 = (undefined2)((ulong)param_3 >> 0x10);
    if (cVar2 == '\0') {
      if (*(long *)(iVar4 + 0x10) < 1) {
        return;
      }
      break;
    }
    if (local_8 == DAT_1610_2dbe) {
      cVar2 = FUN_14f8_2516(0xd,param_3);
      if (cVar2 != '\0') {
        *(int *)(iVar4 + 0x16) = *(int *)(iVar4 + 0x16) + 1;
        goto LAB_14f8_2661;
      }
    }
    uVar7 = FUN_1578_0c22();
    local_6 = uVar7;
  } while ((uVar7 & 0x20000000) != 0);
  local_c = (undefined2)uVar7;
  uVar1 = local_6;
  if (local_8 == 0xd) {
LAB_14f8_27d6:
    local_6 = uVar1;
    FUN_14f8_24f6(param_3);
  }
  else {
    if (local_8 == 0x2d) {
      cVar2 = FUN_14f8_2516(0x2d,param_3);
      if (cVar2 != '\0') {
        FUN_14f8_24f6(param_3);
        uVar1 = local_6;
        goto LAB_14f8_27d6;
      }
    }
    if ((uVar7 & 0x40000000) != 0) {
      *param_1 = *param_1 + 1;
    }
    FUN_1228_0902(local_c,param_2);
    if ((uVar7 & 0x80000000) == 0) {
      cVar2 = FUN_14f8_2482(&local_8,unaff_SS,param_3);
      if (cVar2 != '\0') {
        do {
          if (local_8 == DAT_1610_2dbe) {
            cVar2 = FUN_14f8_2516(0xd,param_3);
            if (cVar2 == '\0') goto LAB_14f8_2742;
            *(int *)(iVar4 + 0x16) = *(int *)(iVar4 + 0x16) + 1;
          }
          else {
LAB_14f8_2742:
            uVar7 = FUN_1578_0c22();
            local_6._2_2_ = (uint)(uVar7 >> 0x10);
            local_6._0_2_ = (undefined2)uVar7;
            if ((uVar7 & 0xb0000000) != 0) {
              uVar1 = uVar7;
              if ((((local_8 != 0x2d) && (local_8 != 0x2b)) || ((char)((byte *)param_2)[1] < '0'))
                 || ('9' < (char)((byte *)param_2)[1])) goto LAB_14f8_27d6;
              if (*param_2 == 0xff) {
                uVar3 = 0xffff;
                pbVar5 = (byte *)param_2;
                do {
                  pbVar5 = pbVar5 + 1;
                  if (uVar3 == 0) break;
                  uVar3 = uVar3 - 1;
                } while (*pbVar5 != 0);
                uVar3 = ~uVar3 - 1;
                local_6._2_2_ = uVar3;
              }
              else {
                uVar3 = (uint)*param_2;
              }
              uVar1 = CONCAT22(local_6._2_2_,(undefined2)local_6);
              if (((byte *)param_2)[uVar3] != 0x65) goto LAB_14f8_27d6;
            }
            if ((uVar7 & 0x40000000) != 0) {
              *param_1 = *param_1 + 1;
            }
            FUN_1228_0902((undefined2)local_6,(byte *)param_2,param_2._2_2_);
          }
          cVar2 = FUN_14f8_2482(&local_8,unaff_SS,param_3);
          if (cVar2 == '\0') {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}


