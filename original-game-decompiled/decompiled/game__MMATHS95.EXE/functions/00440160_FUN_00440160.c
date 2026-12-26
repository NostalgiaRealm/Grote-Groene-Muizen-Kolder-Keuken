
/* ==== FUN_00440160 @ 00440160 ==== 
 * signature: undefined4 __stdcall FUN_00440160(ushort param_1, int * param_2, int param_3)
 * body: 00440160-00440398
 */

undefined4 FUN_00440160(ushort param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 extraout_var;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint uVar10;
  int local_6c;
  undefined2 uStack_68;
  short sStack_66;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined2 uStack_50;
  short sStack_4e;
  uint uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_46;
  undefined4 uStack_42;
  undefined4 uStack_3e;
  undefined4 local_38;
  short sStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_22;
  short sStack_12;
  
  puVar9 = (undefined2 *)0x0;
  if (param_1 < *(ushort *)(DAT_005124ac + 1)) {
    puVar9 = (undefined2 *)((uint)param_1 * 0xfe + 6 + (int)DAT_005124ac);
    FUN_00435a60(param_1);
    if (*(int *)(puVar9 + 10) != 0) {
      (*DAT_00512504)(*DAT_005124ac,param_1,0xffffffff);
      *(undefined4 *)(puVar9 + 10) = 0;
    }
    *(int **)(puVar9 + 0xc) = param_2;
    *(undefined4 *)(puVar9 + 0xe) = 0;
    puVar2 = (undefined4 *)FUN_0043fea0(param_2,(undefined1 *)0x0,&local_38,&local_6c,0,0,0);
    sVar1 = (short)puVar2;
    if (sVar1 == 6) {
      sVar1 = 0;
      goto LAB_0044037d;
    }
    if (sVar1 == 0) {
      sStack_66 = sStack_34;
      iVar3 = *param_2 + local_6c;
      uStack_68 = 1;
      uStack_64 = uStack_30 & 0xffff;
      uStack_5c = CONCAT22(sStack_12,
                           (short)((int)(sStack_12 + 7 + (sStack_12 + 7 >> 0x1f & 7U)) >> 3) *
                           sStack_34);
      uStack_60 = uStack_64;
      FUN_0043eb70((int)&uStack_68);
      uStack_4c = uStack_64;
      uStack_50 = uStack_68;
      uVar4 = uStack_5c & 0xffff;
      sStack_4e = sStack_66;
      uStack_48 = uStack_5c._2_2_;
      uStack_42 = 0x7fff;
      uStack_3e = 0;
      uVar10 = iStack_22 * uVar4;
      uVar7 = iStack_2c * uVar4;
      uVar4 = iStack_28 * uVar4;
      if (uVar10 <= uVar4 && uVar4 - uVar10 != 0) {
        uVar4 = uVar10;
      }
      if (param_3 == -1) {
        uVar8 = uVar10;
        if (10 < uVar4 - uVar7) goto LAB_004402e0;
      }
      else if ((param_3 == 1) && (uVar4 - uVar7 < 0xb)) {
        uVar8 = 0;
LAB_004402e0:
        uVar4 = uVar10;
        uVar7 = uVar8;
      }
      *(undefined4 *)(puVar9 + 0x10) = 0;
      if (10 < uVar7) {
        uStack_46 = 0;
        iStack_58 = iVar3;
        uStack_54 = uVar7;
        uVar5 = FUN_00438bc0();
        *(undefined4 *)(puVar9 + 0x12) = uVar5;
      }
      if (10 < uVar4 - uVar7) {
        iStack_58 = uVar7 + iVar3;
        uStack_46 = 0xc;
        uStack_42 = 0x7fff;
        uStack_54 = uVar4 - uVar7;
        uVar5 = FUN_00438bc0();
        *(undefined4 *)(puVar9 + 0x14) = uVar5;
        *(undefined4 *)(puVar9 + 0x10) = 1;
      }
      if (10 < uVar10 - uVar4) {
        iStack_58 = uVar4 + iVar3;
        uStack_46 = 0;
        uStack_42 = 0;
        uStack_54 = uVar10 - uVar4;
        uVar5 = FUN_00438bc0();
        *(undefined4 *)(puVar9 + 0x16) = uVar5;
      }
      sVar1 = 0;
      puVar2 = (undefined4 *)FUN_004352b0();
      goto LAB_0044037d;
    }
  }
  else {
    sVar1 = 3;
    puVar2 = DAT_005124ac;
LAB_0044037d:
    uVar6 = (undefined2)((uint)puVar2 >> 0x10);
    if (sVar1 == 0) goto LAB_0044038c;
  }
  uVar6 = (undefined2)((uint)puVar2 >> 0x10);
  if (puVar9 != (undefined2 *)0x0) {
    FUN_0043ea60(puVar9);
    uVar6 = extraout_var;
  }
LAB_0044038c:
  return CONCAT22(uVar6,sVar1);
}


