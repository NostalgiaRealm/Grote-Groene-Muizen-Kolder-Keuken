
/* ==== FUN_1170_0f02 @ 1170:0f02 ==== 
 * signature: undefined __stdcall16far FUN_1170_0f02(void)
 * body: 1170:0f02-1170:0f78;1170:0f7a-1170:0fac;1170:0fae-1170:1002;1170:1004-1170:1054
 */

void __stdcall16far FUN_1170_0f02(byte *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int local_a;
  undefined4 local_8;
  
  if (*param_2 != 0x50415448) {
    FUN_1170_105c(2,0,(long *)param_2,param_2._2_2_);
  }
  FUN_1170_10a6(param_1,0xcea,0x1610);
  local_a = 1;
  local_8 = (byte *)CONCAT22(param_2._2_2_,(long *)param_2 + 4);
  if (0 < (int)((long *)param_2)[2]) {
    do {
      FUN_1178_14a2((byte *)param_1,param_1._2_2_,local_8);
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      if (*local_8 == 0xff) {
        uVar1 = 0xffff;
        pbVar4 = (byte *)local_8;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
        } while (*pbVar4 != 0);
        uVar1 = ~uVar1 - 1;
      }
      else {
        uVar1 = (uint)*local_8;
      }
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + uVar1 + 1);
      if (local_a < (int)((long *)param_2)[2]) {
        if (*param_1 == 0xff) {
          uVar1 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
          } while (*pbVar4 != 0);
          uVar1 = ~uVar1 - 1;
        }
        else {
          uVar1 = (uint)*param_1;
        }
        ((byte *)param_1)[uVar1 + 2] = 0;
        if (*param_1 == 0xff) {
          uVar1 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
          } while (*pbVar4 != 0);
          uVar1 = ~uVar1 - 1;
        }
        else {
          uVar1 = (uint)*param_1;
        }
        if ((int)(uVar1 + 1) < 0x100) {
          if (*param_1 == 0xff) {
            iVar2 = -1;
            pbVar4 = (byte *)param_1;
            do {
              pbVar4 = pbVar4 + 1;
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
            } while (*pbVar4 != 0);
            bVar3 = ~(byte)iVar2 - 1;
          }
          else {
            bVar3 = *param_1;
          }
          *param_1 = bVar3 + 1;
        }
        else {
          *param_1 = 0xff;
        }
        if (*param_1 == 0xff) {
          uVar1 = 0xffff;
          pbVar4 = (byte *)param_1;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar1 == 0) break;
            uVar1 = uVar1 - 1;
          } while (*pbVar4 != 0);
          uVar1 = ~uVar1 - 1;
        }
        else {
          uVar1 = (uint)*param_1;
        }
        ((byte *)param_1)[uVar1] = *(byte *)((int)(long *)param_2 + 6);
      }
      local_a = local_a + 1;
    } while (local_a <= (int)((long *)param_2)[2]);
  }
  return;
}


