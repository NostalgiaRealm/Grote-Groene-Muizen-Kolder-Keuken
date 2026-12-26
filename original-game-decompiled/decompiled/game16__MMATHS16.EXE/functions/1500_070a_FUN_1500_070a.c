
/* ==== FUN_1500_070a @ 1500:070a ==== 
 * signature: undefined __stdcall16far FUN_1500_070a(void)
 * body: 1500:070a-1500:078a;1500:078c-1500:0818;1500:081a-1500:083a;1500:083c-1500:0874;1500:0876-1500:089a;1500:089c-1500:08da;1500:08dc-1500:0976;1500:0978-1500:0990;1500:0992-1500:0a68;1500:0a6a-1500:0a7e;1500:0a80-1500:0a8a;1500:0a8c-1500:0ab6
 */

uint __stdcall16far FUN_1500_070a(long param_1,undefined4 *param_2,long param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined2 unaff_SS;
  longdouble lVar10;
  longdouble lVar11;
  undefined4 uVar12;
  byte local_21e;
  char local_21d [261];
  char local_118;
  char local_117 [261];
  undefined8 local_12;
  undefined8 local_a;
  
  lVar10 = (longdouble)0;
  local_12 = (double)lVar10;
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  if (param_3._2_2_ == 0) {
    cVar4 = (char)param_1;
    if ((uint)param_3 == 9) {
      uVar12 = **(undefined4 **)param_4;
      uVar1 = (*(undefined4 **)param_4)[1];
      local_a = (double)CONCAT44(uVar1,uVar12);
      if (param_1._2_2_ == 0) {
        if ((uint)param_1 == 9) {
LAB_1500_0a3d:
          lVar11 = (longdouble)*(double *)*param_2;
code_r0x15000a48:
          if ((longdouble)local_a - lVar11 < lVar10) {
            return 0xffff;
          }
          return (uint)(lVar10 < (longdouble)(double)((longdouble)local_a - lVar11));
        }
        if ((uint)param_1 < 10) {
          if (cVar4 == '\x01') {
            FUN_1500_6810(&local_118,unaff_SS,uVar12,uVar1);
            goto LAB_1500_08b4;
          }
          if (cVar4 == '\x04') {
            lVar11 = (longdouble)(long)param_2;
            goto code_r0x15000a48;
          }
          if (cVar4 == '\b') {
            FUN_1500_6810(&local_118,unaff_SS,uVar12,uVar1);
            goto LAB_1500_09b2;
          }
        }
      }
    }
    else if ((uint)param_3 < 10) {
      cVar5 = (char)param_3;
      if (cVar5 == '\x01') {
        if (param_1._2_2_ == 0) {
          if ((uint)param_1 == 9) {
            FUN_1080_0f3a(&local_118,unaff_SS,param_4);
LAB_1500_085d:
            FUN_1500_6810(&local_21e,unaff_SS,DAT_1610_2146,DAT_1610_214a);
LAB_1500_09ca:
            if (local_118 == -1) {
              pcVar9 = local_117;
              uVar7 = 0xffff;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                pcVar2 = pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (*pcVar2 != '\0');
              local_a = (double)CONCAT26(~uVar7 - 1,(undefined6)local_a);
            }
            else {
              local_a = (double)(qword)CONCAT16(local_118,(undefined6)local_a);
            }
            if (local_21e == 0xff) {
              pcVar9 = local_21d;
              uVar7 = 0xffff;
              do {
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                pcVar2 = pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (*pcVar2 != '\0');
              uVar7 = ~uVar7 - 1;
            }
            else {
              uVar7 = (uint)local_21e;
            }
            uVar7 = FUN_10a8_1f8a((long)(int)uVar7,(long)local_a._6_2_,local_21d,unaff_SS,local_117,
                                  unaff_SS);
            return uVar7;
          }
          if ((uint)param_1 < 10) {
            if (cVar4 == '\x01') {
              FUN_1010_0446(0,param_4);
              FUN_1010_0446(0,param_2);
              uVar12 = FUN_1068_0574(param_4);
              local_a._0_6_ = CONCAT24((int)uVar12 + -1,(undefined4)local_a);
              local_a = (double)CONCAT26((int)((ulong)uVar12 >> 0x10) - (uint)((int)uVar12 == 0),
                                         (undefined6)local_a);
              uVar12 = FUN_1068_0574(param_2);
              iVar6 = (int)uVar12 + -1;
              iVar8 = (int)((ulong)uVar12 >> 0x10) - (uint)((int)uVar12 == 0);
              local_a._0_4_ = CONCAT22(iVar8,iVar6);
              iVar6 = FUN_10a8_1f8a(iVar6,iVar8,local_a._4_4_,*param_2,*param_4);
              local_12 = (double)CONCAT26(iVar6 >> 0xf,CONCAT24(iVar6,(undefined4)local_12));
              FUN_1010_0474(0,param_4);
              FUN_1010_0474(0,param_2);
              return local_12._4_2_;
            }
            if (cVar4 == '\x04') {
              FUN_1080_0f3a(&local_118,unaff_SS,param_4);
LAB_1500_0829:
              FUN_10b8_084e(&local_21e,unaff_SS,param_2);
              goto LAB_1500_09ca;
            }
            if (cVar4 == '\b') {
              FUN_1080_0f3a(&local_118,unaff_SS,param_4);
LAB_1500_09b2:
              FUN_1500_673c();
              goto LAB_1500_09ca;
            }
          }
        }
      }
      else if (cVar5 == '\x04') {
        if (param_1._2_2_ == 0) {
          if ((uint)param_1 == 9) {
            local_a = (double)(long)param_4;
            pcVar3 = (code *)swi(0x3d);
            (*pcVar3)();
            goto LAB_1500_0a3d;
          }
          if ((uint)param_1 < 10) {
            if (cVar4 == '\x01') {
              FUN_10b8_084e(&local_118,unaff_SS,param_4);
LAB_1500_08b4:
              FUN_1080_0f3a(&local_21e,unaff_SS,param_2);
              goto LAB_1500_09ca;
            }
            if (cVar4 == '\x04') goto LAB_1500_074f;
            if (cVar4 == '\b') {
              FUN_10b8_084e(&local_118,unaff_SS,param_4);
              goto LAB_1500_09b2;
            }
          }
        }
      }
      else if ((cVar5 == '\b') && (FUN_1500_673c(), param_1._2_2_ == 0)) {
        if ((uint)param_1 == 9) goto LAB_1500_085d;
        if ((uint)param_1 < 10) {
          if (cVar4 == '\x01') goto LAB_1500_08b4;
          if (cVar4 == '\x04') goto LAB_1500_0829;
          if (cVar4 == '\b') goto LAB_1500_09b2;
        }
      }
    }
  }
  if (param_1 != param_3) {
    if ((int)((param_3._2_2_ - param_1._2_2_) - (uint)((uint)param_3 < (uint)param_1)) < 0) {
      return 0xffff;
    }
    return 1;
  }
LAB_1500_074f:
  if ((long)param_4 - (long)param_2 < 0) {
    return 0xffff;
  }
  if (0 < (long)param_4 - (long)param_2) {
    return 1;
  }
  return 0;
}


