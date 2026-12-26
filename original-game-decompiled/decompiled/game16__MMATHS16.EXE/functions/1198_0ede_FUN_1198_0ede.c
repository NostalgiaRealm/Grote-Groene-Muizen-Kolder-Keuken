
/* ==== FUN_1198_0ede @ 1198:0ede ==== 
 * signature: undefined __stdcall16far FUN_1198_0ede(void)
 * body: 1198:0ede-1198:0f60;1198:0f62-1198:0f86;1198:0f88-1198:106a;1198:106c-1198:10a6;1198:10a8-1198:10ce;1198:10d0-1198:1141
 */

void __stdcall16far FUN_1198_0ede(byte *param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined4 local_10;
  undefined2 local_a;
  uint local_8;
  uint local_6;
  uint local_4;
  
  if (param_3 != 0) {
    if (param_2._2_2_ != 0 || (int)param_2 != 0) {
      local_8 = *(int *)((int)param_2 + 8);
      iVar3 = (int)param_3;
      if (*(int *)(iVar3 + 8) < (int)local_8) {
        local_8 = *(int *)(iVar3 + 8);
      }
      pbVar4 = (byte *)(iVar3 + 0x10);
      local_a = param_3._2_2_;
      local_10 = (byte *)CONCAT22(param_2._2_2_,(byte *)((int)param_2 + 0x10));
      local_4 = 0;
      if (0 < (int)local_8) {
        do {
          cVar1 = FUN_1178_1418(local_10,pbVar4,local_a);
          if (cVar1 == '\0') break;
          if (*pbVar4 == 0xff) {
            uVar2 = 0xffff;
            pbVar6 = pbVar4;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
            } while (*pbVar6 != 0);
            uVar2 = ~uVar2 - 1;
            local_6 = uVar2;
          }
          else {
            uVar2 = (uint)*pbVar4;
          }
          pbVar4 = pbVar4 + uVar2 + 1;
          uVar7 = (undefined2)((ulong)local_10 >> 0x10);
          if (*local_10 == 0xff) {
            uVar2 = 0xffff;
            pbVar6 = (byte *)local_10;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
            } while (*pbVar6 != 0);
            uVar2 = ~uVar2 - 1;
            local_6 = uVar2;
          }
          else {
            uVar2 = (uint)*local_10;
          }
          local_10 = (byte *)CONCAT22(uVar7,(byte *)local_10 + uVar2 + 1);
          local_4 = local_4 + 1;
        } while ((int)local_4 < (int)local_8);
      }
      ((byte *)param_1)[1] = 0;
      *param_1 = 0;
      local_8 = local_4;
      local_14 = 1;
      local_13 = *(undefined1 *)(iVar3 + 6);
      local_12 = 0;
      if (0 < (int)local_4) {
        FUN_10c8_0396(&local_14,unaff_SS,0xcd4,0x1610);
        FUN_1178_14a2((byte *)param_1,param_1._2_2_,0xcd6,0x1610);
        FUN_1178_14a2((byte *)param_1,param_1._2_2_,&local_14,unaff_SS);
        uVar2 = local_4;
        if ((int)local_4 < *(int *)(iVar3 + 8)) {
          do {
            FUN_1178_14a2((byte *)param_1,param_1._2_2_,0xcd9,0x1610);
            FUN_1178_14a2((byte *)param_1,param_1._2_2_,&local_14,unaff_SS);
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < *(int *)(iVar3 + 8));
        }
      }
      if ((int)local_8 < *(int *)((int)param_2 + 8)) {
        pbVar4 = (byte *)local_10;
        do {
          FUN_1178_14a2(param_1,pbVar4,local_10._2_2_);
          FUN_1178_14a2(param_1,&local_14,unaff_SS);
          if (*pbVar4 == 0xff) {
            uVar2 = 0xffff;
            pbVar6 = pbVar4;
            do {
              pbVar6 = pbVar6 + 1;
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
            } while (*pbVar6 != 0);
            uVar2 = ~uVar2 - 1;
            local_4 = uVar2;
          }
          else {
            uVar2 = (uint)*pbVar4;
          }
          pbVar4 = pbVar4 + uVar2 + 1;
          local_8 = local_8 + 1;
        } while ((int)local_8 < *(int *)((int)param_2 + 8));
      }
      if (*param_1 == 0xff) {
        uVar2 = 0xffff;
        pbVar4 = (byte *)param_1;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
        } while (*pbVar4 != 0);
        uVar2 = ~uVar2 - 1;
      }
      else {
        uVar2 = (uint)*param_1;
      }
      if (0 < (int)uVar2) {
        if (*param_1 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_1;
        }
        ((byte *)param_1)[uVar2] = 0;
        if (*param_1 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_1;
        }
        if (0xff < (int)(uVar2 - 1)) {
          *param_1 = 0xff;
          return;
        }
        if (*param_1 == 0xff) {
          iVar3 = -1;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
          } while (*pbVar4 != 0);
          bVar5 = ~(byte)iVar3 - 1;
        }
        else {
          bVar5 = *param_1;
        }
        *param_1 = bVar5 - 1;
      }
    }
  }
  return;
}


