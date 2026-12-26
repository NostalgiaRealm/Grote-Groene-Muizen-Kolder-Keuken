
/* ==== FUN_1350_143b @ 1350:143b ==== 
 * signature: undefined __stdcall16far FUN_1350_143b(void)
 * body: 1350:143b-1350:155c
 */

void __stdcall16far FUN_1350_143b(undefined2 param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_16;
  int iStack_14;
  int local_12;
  int local_10;
  undefined1 local_e [4];
  int local_a;
  undefined4 local_8;
  
  uVar4 = 0x1070;
  FUN_1070_03f2(1,0);
  if ((*(uint *)((int)DAT_1610_07f2 + 0x40) & 0x8000) == 0) {
    uVar4 = 0x1060;
    FUN_1060_0ee8();
  }
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if ((piVar1[3] - piVar1[1] < *(int *)((int)DAT_1610_07f2 + 0x34) * 2) ||
     (piVar1[2] - *param_3 < *(int *)((int)DAT_1610_07f2 + 0x32) * 2)) {
    ROUNDRECT(uVar4,param_1,param_2,piVar1[2],piVar1[3],*param_3,piVar1[1]);
  }
  else {
    local_a = FUN_1078_0e9c(0x308,0,2);
    if (local_a != 0) {
      local_16 = *param_3;
      iStack_14 = piVar1[1];
      local_12 = piVar1[2] + 1;
      local_10 = piVar1[3] + 1;
      local_8 = GLOBALLOCK(0x1078,local_a);
      FUN_1600_6fca(local_e,unaff_SS,local_8,param_1,param_2,&local_16,unaff_SS);
      FUN_1248_0898(2,local_e,unaff_SS,local_8,DAT_1610_07f6);
      GLOBALUNLOCK(0x1248,local_a);
      FUN_10c0_079a(local_a);
    }
  }
  return;
}


