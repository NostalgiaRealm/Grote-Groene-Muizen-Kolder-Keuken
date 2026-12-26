
/* ==== FUN_1350_1306 @ 1350:1306 ==== 
 * signature: undefined __stdcall16far FUN_1350_1306(void)
 * body: 1350:1306-1350:13a7
 */

void __stdcall16far FUN_1350_1306(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  
  local_c = FUN_1350_016e(&local_e,unaff_SS,param_1,param_2);
  if (local_e != 0) {
    iVar5 = local_e;
    uVar2 = GLOBALLOCK();
    uVar4 = 2;
    uVar3 = FUN_1008_0172(local_c,local_c >> 0xf,0x18,0);
    uVar1 = 0x1078;
    local_a = FUN_1078_0e9c(uVar3,uVar4);
    if (local_a != 0) {
      local_8 = GLOBALLOCK(0x1078,local_a,iVar5);
      FUN_1200_17c7(local_8,uVar2,local_c);
      GLOBALUNLOCK(0x1200,local_a);
      uVar1 = 0x10c0;
      FUN_10c0_079a(local_a);
    }
    GLOBALUNLOCK(uVar1,local_e);
    FUN_10c0_079a(local_e);
  }
  return;
}


