
/* ==== FUN_1248_022e @ 1248:022e ==== 
 * signature: undefined __stdcall16far FUN_1248_022e(void)
 * body: 1248:022e-1248:0323
 */

void __stdcall16far FUN_1248_022e(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined4 local_8;
  
  uVar4 = 0x1070;
  FUN_1070_03f2(1,0);
  if ((*(uint *)((int)DAT_1610_07f2 + 0x40) & 0x8000) == 0) {
    uVar4 = 0x1060;
    FUN_1060_0ee8();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  if ((piVar1[3] - piVar1[1] < *(int *)((int)DAT_1610_07f2 + 0x34) * 2) ||
     (piVar1[2] - *param_1 < *(int *)((int)DAT_1610_07f2 + 0x32) * 2)) {
    ELLIPSE(uVar4,piVar1[2],piVar1[3],*param_1,piVar1[1]);
  }
  else {
    local_a = FUN_1078_0e9c(0x300,0,2);
    if (local_a != 0) {
      local_8 = GLOBALLOCK(0x1078,local_a);
      local_e = FUN_1600_7692(local_8,piVar1,uVar2);
      local_c = local_e;
      FUN_1248_0898(2,&local_e,unaff_SS,local_8,DAT_1610_07f6);
      GLOBALUNLOCK(0x1600,local_a);
      FUN_10c0_079a(local_a);
    }
  }
  return;
}


