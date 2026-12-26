
/* ==== FUN_11c8_01a0 @ 11c8:01a0 ==== 
 * signature: undefined __stdcall16far FUN_11c8_01a0(void)
 * body: 11c8:01a0-11c8:01da;11c8:01dc-11c8:026e;11c8:0270-11c8:027e;11c8:0280-11c8:02b0;11c8:02b2-11c8:02be;11c8:02c0-11c8:02cc;11c8:02ce-11c8:033d
 */

void __stdcall16far FUN_11c8_01a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined4 local_46 [6];
  undefined1 local_2e [28];
  undefined2 local_12;
  undefined4 *local_6;
  
  uVar4 = ((int *)param_1)[4];
  if (uVar4 == 0x22) {
    FUN_1050_248e((int *)param_1,param_1._2_2_);
    if ((*(long *)((int *)param_1 + 0xd) != -0x7ffbf82b) &&
       (*(long *)((int *)param_1 + 0xd) != -0x7ffbf82a)) {
      return;
    }
    uVar12 = FUN_13e8_1540(*(undefined4 *)((int *)param_1 + 5),*(undefined4 *)((int *)param_1 + 2));
    ((int *)param_1)[0xd] = (int)uVar12;
    ((int *)param_1)[0xe] = (int)((ulong)uVar12 >> 0x10);
    return;
  }
  if (uVar4 < 0x23) {
    cVar7 = (char)uVar4;
    if (cVar7 == '\x0e') {
      uVar3 = *(undefined1 *)((int)*(undefined4 *)param_1 + 0xe);
      FUN_1058_043e(param_1);
      *(undefined1 *)((int)*(undefined4 *)param_1 + 0xe) = uVar3;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 0x34) = 1;
      return;
    }
    if (cVar7 < '\x0f') {
      if (cVar7 == '\x01') {
        ((int *)param_1 + 0xd)[0] = 0x1e;
        ((int *)param_1 + 0xd)[1] = 0;
        return;
      }
      if (cVar7 == '\x02') {
        uVar11 = (undefined2)((ulong)*(undefined4 **)param_1 >> 0x10);
        puVar9 = (undefined4 *)*(undefined4 **)param_1;
        if (puVar9[4] != 0) {
          *(undefined2 *)(puVar9 + 7) = *(undefined2 *)((int)*(undefined4 *)puVar9[4] + 0x3a);
        }
        puVar10 = local_46;
        for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar2 = *puVar1;
        }
        _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
        FUN_11d8_0284(local_46,unaff_SS);
        local_12 = FUN_1148_1962();
        DAT_1610_2d6a = FUN_1410_037c(0x1e,local_2e,unaff_SS,*(undefined4 *)((int *)param_1 + 5));
        return;
      }
      if (cVar7 == '\v') {
        ((int *)param_1 + 0xd)[0] = 0x5454;
        ((int *)param_1 + 0xd)[1] = 0x4255;
        return;
      }
    }
    else {
      if (cVar7 == '\x10') {
        FUN_13e8_1448((int *)param_1,param_1._2_2_);
        return;
      }
      if (cVar7 == '\x11') {
        FUN_13e8_14a2((int *)param_1,param_1._2_2_);
        return;
      }
      if (cVar7 == '\x17') {
        puVar9 = (undefined4 *)((int *)param_1)[0xb];
        iVar8 = ((int *)param_1)[0xc];
        iVar5 = *param_1;
        iVar6 = ((int *)param_1)[1];
        *puVar9 = *(undefined4 *)(iVar5 + 0x26);
        puVar9[1] = *(undefined4 *)(iVar5 + 0x2a);
        ((int *)param_1 + 0xd)[0] = 0;
        ((int *)param_1 + 0xd)[1] = 0;
        return;
      }
    }
  }
  FUN_1058_043e(param_1);
  return;
}


