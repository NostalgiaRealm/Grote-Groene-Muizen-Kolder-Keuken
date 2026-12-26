
/* ==== FUN_1350_0a06 @ 1350:0a06 ==== 
 * signature: undefined __stdcall16far FUN_1350_0a06(void)
 * body: 1350:0a06-1350:0b02;1350:0b04-1350:0b52
 */

void __stdcall16far FUN_1350_0a06(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar8;
  undefined4 uVar7;
  undefined2 uStack_18;
  undefined1 local_16 [8];
  undefined4 *local_e;
  int local_a;
  int local_8;
  long local_6;
  
  local_6 = *(long *)((int)*(undefined4 *)&DAT_1610_2944 + 100);
  FUN_1350_0388(0x1610);
  uVar3 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1610_07f2;
  uVar6 = *(undefined2 *)(iVar2 + 10);
  local_8 = 0;
  *(undefined2 *)(iVar2 + 10) = 0;
  if (local_6 != 0) {
    iVar2 = FUN_1350_016e(&local_a,unaff_SS,local_6);
    if ((0 < iVar2) && (local_a != 0)) {
      iVar8 = local_a;
      uVar4 = GLOBALLOCK();
      uVar7 = CONCAT22(iVar8,(int)((ulong)uVar4 >> 0x10));
      local_8 = CREATEPOLYGONRGN((uint *)&UINT_1610_1740,1,iVar2,(int)uVar4);
      GLOBALUNLOCK((uint *)&UINT_1610_1740,local_a,uVar7);
      unaff_CS = 0x10c0;
      FUN_10c0_079a(local_a);
    }
  }
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 10) = uVar6;
  puVar1 = (undefined4 *)*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x60);
  puVar5 = (undefined4 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    uStack_18 = (undefined2)((ulong)puVar1 >> 0x10);
    local_e = puVar1;
    if (local_8 == 0) {
      FUN_1138_04c8(puVar5,uVar6,(undefined4 *)puVar1,uStack_18);
    }
    else {
      if (*(int *)((int)*puVar1 + 10) == *(int *)&DAT_1610_080c) {
        unaff_CS = 0x10f0;
        FUN_10f0_0236((undefined4 *)puVar1,uStack_18);
      }
      if (*(int *)((int)*param_1 + 10) == *(int *)&DAT_1610_080c) {
        unaff_CS = 0x10f0;
        FUN_10f0_0236(puVar5,uVar6);
      }
      COMBINERGN(unaff_CS,3,*(undefined2 *)((int)*local_e + 10),local_8);
      FUN_1010_0770(local_16,unaff_SS,puVar5,uVar6);
    }
    uVar4 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x60);
    FUN_1060_0d6e((int)uVar4,(int)((ulong)uVar4 >> 0x10));
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x60) = 0;
  }
  FUN_1350_0530((int)local_6,(int)((ulong)local_6 >> 0x10));
  FUN_1010_08e4(puVar5,uVar6);
  if (local_8 != 0) {
    DELETEOBJECT(0x1010,local_8);
  }
  return;
}


