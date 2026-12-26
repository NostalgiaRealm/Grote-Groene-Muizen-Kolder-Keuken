
/* ==== FUN_13c8_06d8 @ 13c8:06d8 ==== 
 * signature: undefined __stdcall16far FUN_13c8_06d8(void)
 * body: 13c8:06d8-13c8:083a;13c8:083c-13c8:0994
 */

void __stdcall16far FUN_13c8_06d8(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 local_2a [14];
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar5 = param_1 * 0x18;
  FUN_13c8_002c(*(int *)(iVar5 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + *DAT_1610_0cc8 +
                -0x152,((int *)DAT_1610_0cc8)[1]);
  uVar9 = FUN_1158_0000(1,0,6,0x1a);
  local_8 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar2 = (undefined2)uVar9;
  local_1c[0] = *(undefined4 *)
                 (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8
                 + -0x1a);
  FUN_13c8_05fe(DAT_1610_29f0,param_1,local_1c[0],uVar9,local_2a,unaff_SS);
  puVar3 = (undefined4 *)FUN_1188_04ce(&local_6,param_1);
  local_10 = *puVar3;
  iVar4 = *(int *)((int)puVar3 + 2);
  uVar7 = uVar2;
  uVar8 = local_a;
  while (local_a = uVar7, iVar4 != 0) {
    local_6 = FUN_1010_0122((int)local_10,iVar4);
    uVar8 = (undefined2)((ulong)local_6 >> 0x10);
    iVar4 = (int)local_6;
    uVar7 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
    if (*(char *)(iVar4 + 0xe) == '\x01') {
      if (((*(int *)(iVar4 + 0x1c) < 0) && (*(byte *)(iVar4 + 0x33) < 9)) &&
         ((*(int *)(iVar4 + 0x34) != -1 || (0 < *(int *)(iVar4 + 0x36))))) {
        iVar4 = ((int *)DAT_1610_0cc8)[1];
        iVar6 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8;
        *(undefined2 *)(iVar6 + -0x1a) = uVar2;
        *(undefined2 *)(iVar6 + -0x18) = local_8;
        puVar3 = (undefined4 *)FUN_13c8_062c();
        local_14 = *puVar3;
        iVar4 = *(int *)((int)puVar3 + 2);
        uVar8 = (undefined2)((ulong)local_6 >> 0x10);
        iVar6 = (int)local_6;
        if ((*(int *)(iVar6 + 0x34) != (int)local_14) || (*(int *)(iVar6 + 0x36) != iVar4)) {
          *(int *)(iVar6 + 0x34) = (int)local_14;
          *(int *)(iVar6 + 0x36) = iVar4;
          FUN_1220_0868(8,(int)local_10,(int)((ulong)local_10 >> 0x10));
        }
      }
    }
    else if (*(char *)(iVar4 + 0xe) == '\x02') {
      *(undefined4 *)
       (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8 + -0x1a) =
           local_1c[0];
      cVar1 = FUN_1040_0e20(&local_c,unaff_SS,(int)local_10,(int)((ulong)local_10 >> 0x10));
      if (cVar1 != '\0') {
        if (*(long *)((int)local_6 + 0x14) != 0) {
          iVar4 = ((int *)DAT_1610_0cc8)[1];
          iVar6 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8;
          *(undefined2 *)(iVar6 + -0x1a) = uVar2;
          *(undefined2 *)(iVar6 + -0x18) = local_8;
          cVar1 = FUN_14c0_069e();
          if (cVar1 != '\0') {
            FUN_1220_0868(4,(int)local_10,(int)((ulong)local_10 >> 0x10));
          }
        }
        FUN_1040_0c48(local_c,(int)local_10,(int)((ulong)local_10 >> 0x10));
      }
    }
    puVar3 = (undefined4 *)FUN_1180_0158(&local_6,(int)local_10,(int)((ulong)local_10 >> 0x10));
    local_10 = *puVar3;
    uVar7 = local_a;
    uVar8 = local_a;
    iVar4 = *(int *)((int)puVar3 + 2);
  }
  iVar4 = ((int *)DAT_1610_0cc8)[1];
  iVar6 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8;
  *(undefined2 *)(iVar6 + -0x1a) = uVar2;
  *(undefined2 *)(iVar6 + -0x18) = local_8;
  local_a = uVar8;
  FUN_1190_0812(local_1c,unaff_SS);
  puVar3 = (undefined4 *)
           (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + iVar5 + 8) * 0x166 + *DAT_1610_0cc8 +
           -0x1a);
  uVar9 = *(undefined4 *)*puVar3;
  if (*(long *)((int)uVar9 + 8) == 0) {
    FUN_1190_0812(puVar3,((int *)DAT_1610_0cc8)[1]);
  }
  return;
}


