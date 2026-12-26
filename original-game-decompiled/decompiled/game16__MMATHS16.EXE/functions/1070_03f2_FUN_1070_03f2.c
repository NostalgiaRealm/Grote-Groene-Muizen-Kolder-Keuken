
/* ==== FUN_1070_03f2 @ 1070:03f2 ==== 
 * signature: undefined __stdcall16far FUN_1070_03f2(void)
 * body: 1070:03f2-1070:042c;1070:042e-1070:043a;1070:043c-1070:0543
 */

int __stdcall16far FUN_1070_03f2(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  if (DAT_1610_1456 != 0) {
    return DAT_1610_2d36;
  }
  uVar5 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar3 = (int)DAT_1610_2944;
  if (*(int *)(iVar3 + 6) < 0) {
    if (param_2 == 2) {
      puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x3e);
      uVar5 = *(undefined2 *)(iVar3 + 0x40);
LAB_1070_04b7:
      local_c = (undefined4 *)CONCAT22(uVar5,puVar1);
    }
    else {
      if (param_2 == 0) {
        puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x3a);
        uVar5 = *(undefined2 *)(iVar3 + 0x3c);
        goto LAB_1070_04b7;
      }
      if (param_2 == 1) {
        puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x20);
        uVar5 = *(undefined2 *)(iVar3 + 0x22);
        goto LAB_1070_04b7;
      }
    }
    iVar3 = FUN_1080_04d0(*local_c);
    goto LAB_1070_04cb;
  }
  if (param_2 == 2) {
    iVar3 = iVar3 + 0x28;
LAB_1070_0448:
    local_8 = CONCAT22(uVar5,iVar3);
  }
  else {
    if (param_2 == 0) {
      iVar3 = iVar3 + 0x3a;
      goto LAB_1070_0448;
    }
    if (param_2 == 1) {
      iVar3 = iVar3 + 0x20;
      goto LAB_1070_0448;
    }
  }
  uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar3 = (int)DAT_1610_07f2;
  iVar3 = FUN_1340_117a(*(undefined2 *)(iVar3 + 0xdc),*(undefined4 *)(iVar3 + 0xde),
                        *(undefined2 *)(iVar3 + 0xd6),*(undefined4 *)(iVar3 + 0xd8),local_8,0x10000)
  ;
  FUN_1080_028a();
LAB_1070_04cb:
  if (param_1 != 0) {
    uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar4 = (int)DAT_1610_07f2;
    if ((*(int *)(iVar4 + 0x44) != iVar3) && (iVar3 != 0)) {
      if (*(int *)(iVar4 + 0x130) != 0) {
        SETBRUSHORG(0x1080,*(undefined2 *)(iVar4 + 0x134),*(undefined2 *)(iVar4 + 0x132));
        UNREALIZEOBJECT();
      }
      uVar5 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar4 = *(int *)((int)DAT_1610_07f2 + 0x44);
      *(int *)((int)DAT_1610_07f2 + 0x44) = iVar3;
      iVar2 = SELECTOBJECT();
      if (DAT_1610_07e6 != 0) {
        FUN_1080_0886(iVar2);
        if (iVar2 != iVar4) {
          FUN_1080_0886(iVar4);
        }
      }
    }
  }
  return iVar3;
}


