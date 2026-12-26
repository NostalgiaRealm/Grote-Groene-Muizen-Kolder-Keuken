
/* ==== FUN_10b8_1030 @ 10b8:1030 ==== 
 * signature: undefined __stdcall16far FUN_10b8_1030(void)
 * body: 10b8:1030-10b8:131f
 */

void __stdcall16far FUN_10b8_1030(code *param_1,undefined2 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int *piStack0016;
  undefined2 uStack0018;
  int iStack_14;
  undefined1 local_12 [4];
  undefined4 local_e;
  int *local_a;
  undefined4 local_6;
  
  iVar7 = 6;
  local_a = (int *)CONCAT22((int)((ulong)_piStack0016 >> 0x10),(int *)_piStack0016 + 0x18);
  do {
    cVar3 = FUN_1020_0f0a();
    if (cVar3 != '\0') {
      uVar8 = (undefined2)((ulong)local_a >> 0x10);
      piVar6 = (int *)local_a;
      local_6 = (int *)CONCAT22(uVar8,(int *)local_6);
      if (((char)*local_a != '\0') && ((char)*local_a == '\x10')) {
        puVar4 = (undefined4 *)(*param_1)(0x1020,local_12,param_3,*(undefined4 *)(piVar6 + 1));
        local_e = *puVar4;
        iVar1 = *(int *)((int)puVar4 + 2);
        if ((piVar6[1] != (int)local_e) || (piVar6[2] != iVar1)) {
          piVar6[1] = (int)local_e;
          piVar6[2] = iVar1;
          DAT_1610_2860 = 1;
        }
        if (piVar6[2] == 0) {
          *(char *)piVar6 = '\0';
        }
      }
      if ((param_4 != '\0') && (piVar6[4] != 0)) {
        puVar4 = (undefined4 *)(*param_1)(0x1020,local_12,param_3,*(undefined4 *)(piVar6 + 3));
        local_e = *puVar4;
        iVar1 = *(int *)((int)puVar4 + 2);
        if ((piVar6[3] != (int)local_e) || (piVar6[4] != iVar1)) {
          piVar6[3] = (int)local_e;
          piVar6[4] = iVar1;
          DAT_1610_2860 = 1;
        }
      }
    }
    local_a = (int *)CONCAT22(local_a._2_2_,(int *)local_a + 0xc);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x36);
  piVar6 = piStack0016;
  cVar3 = FUN_1020_0f0a();
  if (cVar3 != '\0') {
    piVar6 = piStack0016;
    local_6 = (int *)CONCAT22(uStack0018,piStack0016 + 0xc);
    puVar4 = (undefined4 *)FUN_1018_060c();
    piVar2 = (int *)*puVar4;
    piVar5 = (int *)piVar2;
    if ((piVar5 != (int *)0xffff) || (0 < *(int *)((int)puVar4 + 2))) {
      puVar4 = (undefined4 *)(*param_1)(0x1018,&local_e,param_3,piVar5,*(int *)((int)puVar4 + 2));
      local_a = (int *)*puVar4;
      iVar7 = *(int *)((int)puVar4 + 2);
      if (((int *)local_a != piVar5) ||
         (iStack_14 = (int)((ulong)piVar2 >> 0x10), iVar7 != iStack_14)) {
        DAT_1610_2860 = 1;
        if (iVar7 == 0) {
          uVar8 = (undefined2)((ulong)local_6 >> 0x10);
          *local_6 = (int)(int *)local_a;
          ((int *)local_6)[1] = 0;
          *(undefined1 *)((int *)local_6 + 2) = 0;
        }
        else {
          FUN_1068_0128((int *)local_a,iVar7,local_6);
        }
      }
    }
  }
  cVar3 = FUN_1020_0f0a();
  if (cVar3 != '\0') {
    local_6 = (int *)CONCAT22(uStack0018,(int *)local_6);
    puVar4 = (undefined4 *)(*param_1)(0x1020,&local_e,param_3,*(undefined4 *)(piVar6 + 2));
    local_a = (int *)*puVar4;
    iVar7 = *(int *)((int)puVar4 + 2);
    if (((int *)piVar6[2] != (int *)local_a) || (piVar6[3] != iVar7)) {
      piVar6[2] = (int)(int *)local_a;
      piVar6[3] = iVar7;
      DAT_1610_2860 = 1;
    }
  }
  cVar3 = FUN_1020_0f0a();
  if (cVar3 != '\0') {
    local_6 = (int *)CONCAT22(uStack0018,(int *)local_6);
    puVar4 = (undefined4 *)(*param_1)(0x1020,&local_e,param_3,*(undefined4 *)(piVar6 + 4));
    local_a = (int *)*puVar4;
    iVar7 = *(int *)((int)puVar4 + 2);
    if (((int *)piVar6[4] != (int *)local_a) || (piVar6[5] != iVar7)) {
      piVar6[4] = (int)(int *)local_a;
      piVar6[5] = iVar7;
      DAT_1610_2860 = 1;
    }
  }
  cVar3 = FUN_1020_0f0a();
  if (cVar3 != '\0') {
    local_6 = (int *)CONCAT22(uStack0018,(int *)local_6);
    if (((*(byte *)((int)piVar6 + 0xd) & 0x80) == 0) || ((*(byte *)((int)piVar6 + 0xf) & 0x80) == 0)
       ) {
      puVar4 = (undefined4 *)(*param_1)(0x1020,&local_e,param_3,*(undefined4 *)(piVar6 + 6));
      local_a = (int *)*puVar4;
      iVar7 = *(int *)((int)puVar4 + 2);
      if (((int *)piVar6[6] != (int *)local_a) || (piVar6[7] != iVar7)) {
        piVar6[6] = (int)(int *)local_a;
        piVar6[7] = iVar7;
        DAT_1610_2860 = 1;
      }
    }
  }
  if (param_4 != '\0') {
    cVar3 = FUN_1020_0f0a();
    if (cVar3 != '\0') {
      local_6._2_2_ = uStack0018;
      if (piVar6[1] != 0) {
        puVar4 = (undefined4 *)(*param_1)(0x1020,&local_e,param_3,*(undefined4 *)piVar6);
        iVar7 = *(int *)((int)puVar4 + 2);
        if ((*piVar6 != (int)*puVar4) || (piVar6[1] != iVar7)) {
          *piVar6 = (int)*puVar4;
          piVar6[1] = iVar7;
          DAT_1610_2860 = 1;
        }
      }
    }
  }
  return;
}


