
/* ==== FUN_13c0_13fa @ 13c0:13fa ==== 
 * signature: undefined __stdcall16far FUN_13c0_13fa(void)
 * body: 13c0:13fa-13c0:163a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long __stdcall16far FUN_13c0_13fa(char param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined *local_2c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_6 = -1;
  local_a = (undefined4 *)0x0;
  local_c = (uint)*(byte *)((int)*param_2 + 6);
  FUN_13c0_25b4(param_2,param_3);
  if (param_1 == '\0') {
    local_10 = (undefined4 *)FUN_1098_0cce(0);
    if (local_10 == (undefined4 *)0x0) goto LAB_13c0_15b2;
    iVar3 = FUN_1120_0c94((int)*local_10 + 0x2a,(int)((ulong)*local_10 >> 0x10));
    if (iVar3 != 0) goto LAB_13c0_15b2;
    local_a = (undefined4 *)FUN_1130_05c4(0x428,0);
    if (local_a == (undefined4 *)0x0) {
      FUN_1258_0cd0(&local_10,unaff_SS);
    }
    puVar2 = (undefined4 *)*local_a;
    uVar4 = (undefined2)((ulong)puVar2 >> 0x10);
    local_6 = CONCAT22(uVar4,(undefined2)local_6);
    *puVar2 = 0x28;
    *(undefined2 *)((int)(undefined4 *)puVar2 + 0xe) = 0;
    ((undefined4 *)puVar2)[8] = 0;
    FUN_15b0_1bd4(0xdeadface,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),
                  (undefined4 *)local_10,(int)((ulong)local_10 >> 0x10));
    FUN_13c0_11a4(0,param_2,param_3);
    *(undefined4 *)*local_10 = 0xdeadbace;
    FUN_13c0_0158((int)*local_10 + 6,(int)((ulong)*local_10 >> 0x10),
                  *(undefined2 *)((int)*param_2 + 0x3a));
    *(undefined4 *)((int)*param_2 + 0x44) = local_10;
    _DAT_1610_27ca = (undefined4 *)CONCAT22(param_3,param_2);
    local_2c = &UNK_13c0_163c;
  }
  else {
    lVar1 = *(long *)((int)*param_2 + 0x48);
    if (lVar1 != 0) {
      uVar4 = (undefined2)lVar1;
      GLOBALUNLOCK();
      GLOBALFREE((uint *)&UINT_1610_1740,*(undefined2 *)((int)*param_2 + 0x48),uVar4);
      *(undefined4 *)((int)*param_2 + 0x48) = 0;
    }
    puVar2 = (undefined4 *)*(long *)((int)*param_2 + 0x44);
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = *puVar2;
      uVar5 = *(undefined4 *)((int)uVar5 + 0x2a);
      FUN_1130_0c7c((int)uVar5,(int)((ulong)uVar5 >> 0x10));
    }
    FUN_1258_0cd0((int)*param_2 + 0x44,(int)((ulong)*param_2 >> 0x10));
    local_2c = (undefined *)0x0;
  }
  local_30 = 0x8000;
  local_6 = FUN_13c0_1226(local_34,unaff_SS,0,0x110,0x876,*(undefined2 *)((int)*param_2 + 0x3a));
  _DAT_1610_27ca = (undefined4 *)0x0;
LAB_13c0_15b2:
  if (local_6 == -1) {
    if (local_10 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)((int)*local_10 + 0x2a);
      FUN_1130_0c7c((int)uVar5,(int)((ulong)uVar5 >> 0x10));
      FUN_1258_0cd0(&local_10,unaff_SS);
    }
    if (local_a != (undefined4 *)0x0) {
      FUN_1130_0c7c((undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
    }
  }
  if (local_c != 0) {
    FUN_13c0_2560(param_2,param_3);
  }
  if ((local_6 == 0) && (param_1 == '\0')) {
    local_18 = 0;
    local_16 = 0;
    local_14 = 0;
    local_12 = 0;
    uVar5 = FUN_1190_09fe(0x9172,0x1608);
    FUN_13c0_0242(&local_18,unaff_SS,uVar5,param_2,param_3);
  }
  return local_6;
}


