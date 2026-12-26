
/* ==== FUN_0043fea0 @ 0043fea0 ==== 
 * signature: undefined4 __stdcall FUN_0043fea0(undefined4 * param_1, undefined1 * param_2, undefined4 * param_3, int * param_4, int param_5, int param_6, int param_7)
 * body: 0043fea0-00440158
 */

undefined4
FUN_0043fea0(undefined4 *param_1,undefined1 *param_2,undefined4 *param_3,int *param_4,int param_5,
            int param_6,int param_7)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  int *in_EAX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined2 local_4;
  
  local_4 = 1;
  if ((param_3 != (undefined4 *)0x0) &&
     ((param_1 != (undefined4 *)0x0 || (param_2 != (undefined1 *)0x0)))) {
    local_4 = 6;
    iVar5 = param_5;
    if (param_5 == 0) {
      iVar5 = FUN_00402540((int)param_1);
    }
    in_EAX = (int *)0x0;
    puVar9 = param_3;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = 0;
    if (param_5 == 0) {
      param_2 = (undefined1 *)*param_1;
    }
    iVar6 = iVar5 + -6;
    if (-1 < iVar6) {
      sVar1 = FUN_0043ea10(param_2);
      in_EAX = (int *)CONCAT22(extraout_var,sVar1);
      if (sVar1 == 1) {
        uVar2 = FUN_0043ea10(param_2 + 2);
        in_EAX = (int *)(uint)uVar2;
        local_c = param_2 + (int)in_EAX * 6 + 4;
      }
      else {
        if (sVar1 != 2) {
          local_4 = 2;
          goto LAB_0044014a;
        }
        local_c = param_2 + 4;
      }
      if (1 < iVar6) {
        sVar1 = FUN_0043ea10(local_c);
        in_EAX = (int *)CONCAT22(extraout_var_00,sVar1);
        local_c = local_c + 2;
        iVar6 = iVar6 + sVar1 * -8;
        if (-1 < iVar6) {
          in_EAX = (int *)CONCAT22(extraout_var_00,sVar1 + -1);
          while (sVar1 != 0) {
            sVar1 = (short)in_EAX;
            local_c = local_c + 8;
            in_EAX = (int *)CONCAT22((short)((uint)in_EAX >> 0x10),sVar1 + -1);
          }
          if (-1 < iVar6 + -0x14) {
            in_EAX = (int *)(uint)(byte)local_c[0x14];
            if (in_EAX == (int *)0x0) {
              param_3[1] = 1;
              *(undefined2 *)((int)param_3 + 0x26) = 8;
              puVar7 = local_c + 4;
              uVar4 = FUN_0043ea30(puVar7);
              *(undefined4 *)((int)param_3 + 0x16) = uVar4;
              uVar3 = FUN_0043ea10(local_c + 8);
              *(undefined2 *)(param_3 + 2) = uVar3;
              uVar3 = FUN_0043ea10(local_c + 8);
              *(undefined2 *)((int)param_3 + 10) = uVar3;
              uVar4 = FUN_0043ea30(local_c + 0xc);
              param_3[3] = uVar4;
              uVar4 = FUN_0043ea30(local_c + 0x10);
              param_3[4] = uVar4;
              uVar3 = FUN_0043ea10(local_c + 0x14);
              puVar8 = local_c + 0x16;
              *(char *)((int)param_3 + 0x15) = (char)uVar3;
            }
            else {
              if (in_EAX != (int *)0xff) {
                local_4 = 2;
                goto LAB_0044014a;
              }
              uVar4 = FUN_0043ea30(local_c + 4);
              param_3[1] = uVar4;
              uVar3 = FUN_0043ea10(local_c + 8);
              *(undefined2 *)(param_3 + 2) = uVar3;
              uVar3 = FUN_0043ea10(local_c + 10);
              *(undefined2 *)((int)param_3 + 10) = uVar3;
              uVar4 = FUN_0043ea30(local_c + 0xc);
              param_3[3] = uVar4;
              uVar4 = FUN_0043ea30(local_c + 0x10);
              param_3[4] = uVar4;
              *(undefined1 *)(param_3 + 5) = local_c[0x14];
              puVar7 = local_c + 0x16;
              *(undefined1 *)((int)param_3 + 0x15) = local_c[0x15];
              uVar4 = FUN_0043ea30(puVar7);
              *(undefined4 *)((int)param_3 + 0x16) = uVar4;
              puVar8 = local_c + 0x40;
              uVar3 = FUN_0043ea10(local_c + 0x30);
              *(undefined2 *)((int)param_3 + 0x26) = uVar3;
            }
            local_8 = local_c + 0xc;
            local_c = local_c + 0x10;
            if (*(short *)((int)param_3 + 0x26) == 0) {
              *(undefined2 *)((int)param_3 + 0x26) = 8;
            }
            *(undefined1 *)(param_3 + 5) = 0xff;
            if (param_3[3] == -1) {
              param_3[3] = 0;
            }
            if (param_3[4] == -1) {
              param_3[4] = 0;
            }
            iVar6 = *(short *)((int)param_3 + 0x26) + 7;
            iVar5 = (int)(param_2 + (iVar5 - (int)puVar8)) /
                    (int)(uint)(ushort)((short)((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3) *
                                       *(short *)(param_3 + 1));
            if (iVar5 < *(int *)((int)param_3 + 0x16)) {
              *(int *)((int)param_3 + 0x16) = iVar5;
            }
            iVar5 = *(int *)((int)param_3 + 0x16);
            if (iVar5 < (int)param_3[4]) {
              param_3[4] = iVar5;
            }
            iVar6 = param_3[4];
            if (iVar6 < (int)param_3[3]) {
              param_3[3] = iVar6;
            }
            if (param_6 != 0) {
              if ((param_7 != 0) && (iVar6 - param_3[3] < 3)) {
                param_3[3] = 0;
                param_3[4] = iVar5;
              }
              FUN_004af090(puVar7,iVar5);
              FUN_004af090(local_8,param_3[3]);
              FUN_004af090(local_c,param_3[4]);
            }
            if (param_4 != (int *)0x0) {
              *param_4 = (int)puVar8 - (int)param_2;
            }
            local_4 = 0;
            in_EAX = param_4;
          }
        }
      }
    }
  }
LAB_0044014a:
  return CONCAT22((short)((uint)in_EAX >> 0x10),local_4);
}


