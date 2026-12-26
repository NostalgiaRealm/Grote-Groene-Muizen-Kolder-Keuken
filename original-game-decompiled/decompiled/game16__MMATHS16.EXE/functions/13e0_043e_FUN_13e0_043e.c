
/* ==== FUN_13e0_043e @ 13e0:043e ==== 
 * signature: undefined __stdcall16far FUN_13e0_043e(void)
 * body: 13e0:043e-13e0:04d0;13e0:04d2-13e0:0530;13e0:0532-13e0:0690;13e0:0692-13e0:06c8
 */

int __stdcall16far FUN_13e0_043e(char param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong *puVar7;
  long *plVar8;
  uint uVar9;
  char *pcVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined1 local_244 [278];
  char local_12e;
  char local_12d [261];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  piVar2 = (int *)*param_4;
  iVar6 = ((int *)piVar2)[1];
  puVar5 = (undefined4 *)(*piVar2 + param_3 * 0x18);
  local_6 = (undefined4 *)CONCAT22(iVar6,puVar5 + -1);
  if (iVar6 == 0 && puVar5 + -1 == (undefined4 *)0x0) {
    iVar6 = -1;
  }
  else {
    if (*(char *)(puVar5 + 4) != '\0') {
      FUN_13a8_081e(param_3,*(undefined4 *)&DAT_1610_29f8);
      local_a = CONCAT22(local_a._2_2_,*(undefined2 *)(puVar5 + 2));
      local_12 = *puVar5;
      local_e = FUN_1180_0d60(1,0,0,0,param_2);
      if (local_e == -1) {
        cVar3 = FUN_10c8_0108(1,0x19,2,(int)param_2,(int)((ulong)param_2 >> 0x10),local_244,unaff_SS
                             );
        if (cVar3 == '\0') {
          return -0x2b;
        }
        FUN_1170_0f02(&local_12e,unaff_SS,local_244,unaff_SS);
      }
      else {
        FUN_1170_10a6(&local_12e,unaff_SS,param_2);
      }
      FUN_1168_08b2(param_3,param_4);
      if (local_12e == -1) {
        pcVar10 = local_12d;
        uVar9 = 0xffff;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pcVar1 = pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (*pcVar1 != '\0');
        local_a = CONCAT22(~uVar9 - 1,(uint)local_a);
      }
      else {
        local_a = (ulong)CONCAT12(local_12e,(uint)local_a);
      }
      uVar11 = FUN_1068_082c(1,local_a._2_2_ + 2,local_a._2_2_ + 2 >> 0xf);
      *(int *)puVar5 = (int)uVar11;
      *(undefined2 *)((int)puVar5 + 2) = (int)((ulong)uVar11 >> 0x10);
      FUN_1170_10a6((int)*(undefined4 *)*puVar5,(int)((ulong)*(undefined4 *)*puVar5 >> 0x10),
                    &local_12e,unaff_SS);
      *(undefined2 *)(puVar5 + 2) = 0;
      local_14 = FUN_1188_0506((int)local_e,(int)((ulong)local_e >> 0x10),param_3,param_4);
      if (local_14 == 0) {
        if ((uint)local_a != 0) {
          FUN_1170_01ec();
        }
        FUN_1058_0a5e(local_12);
        local_14 = FUN_11b8_04b4(param_4);
        if (param_1 == '\0') {
          uVar4 = FUN_10d8_0024();
          local_6 = (undefined4 *)CONCAT13(uVar4,(undefined3)local_6);
        }
        FUN_1198_06ae(param_4);
        if (param_1 == '\0') {
          FUN_10d8_0024();
        }
        if (param_4 == (undefined4 *)*(long *)&DAT_1610_29f0) {
          local_6 = (undefined4 *)FUN_11d8_1516();
          puVar7 = (ulong *)FUN_1010_0000(local_1c,1,param_3);
          local_a = *puVar7;
          plVar8 = (long *)FUN_1010_0000(local_20,1,param_3);
          local_e = *plVar8;
          puVar5 = (undefined4 *)FUN_1010_0000(local_24,0x7fff,param_3);
          local_12 = *puVar5;
          puVar5 = (undefined4 *)FUN_1010_0000(local_28,0x7fff,param_3);
          local_18._2_2_ = (int)((ulong)*puVar5 >> 0x10);
          iVar6 = local_18._2_2_;
          uVar9 = local_18._2_2_ >> 0xf;
          local_18 = *puVar5;
          FUN_1120_0000(iVar6,(uint)local_12 | uVar9,local_e._2_2_,
                        (uint)local_a | local_e._2_2_ >> 0xf,local_6);
          FUN_11e0_0288((int)*(undefined4 *)&DAT_1610_2b24,
                        (int)((ulong)*(undefined4 *)&DAT_1610_2b24 >> 0x10),
                        (int)*(undefined4 *)&DAT_1610_2b28,
                        (int)((ulong)*(undefined4 *)&DAT_1610_2b28 >> 0x10),local_6);
          FUN_11d8_15ba(local_6);
        }
      }
      else {
        FUN_1058_0a5e(*puVar5);
        *puVar5 = local_12;
        *(uint *)(puVar5 + 2) = (uint)local_a;
      }
      FUN_10c0_070a(1,param_3,param_4);
      return local_14;
    }
    iVar6 = 0;
  }
  return iVar6;
}


