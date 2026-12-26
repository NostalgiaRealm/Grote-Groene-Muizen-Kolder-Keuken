
/* ==== FUN_1320_14a8 @ 1320:14a8 ==== 
 * signature: undefined __stdcall16far FUN_1320_14a8(void)
 * body: 1320:14a8-1320:14c0;1320:14c2-1320:150e;1320:1510-1320:1530;1320:1532-1320:1555
 */

void __stdcall16far FUN_1320_14a8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_SS;
  undefined2 local_8;
  int local_4;
  
  if (param_1 != 0) {
    local_4 = 0;
    if (0 < *(int *)0x51e) {
      piVar2 = (int *)0x1c90;
      do {
        if (*piVar2 == param_1) break;
        piVar2 = piVar2 + 1;
        local_4 = local_4 + 1;
      } while (local_4 < *(int *)0x51e);
    }
    if (*(int *)0x51e == local_4) {
      param_1 = 0;
    }
    if (*(int *)&DAT_1610_01d8 == 0) {
      local_4 = local_4 + 1;
    }
    if (local_4 == 0) {
      local_4 = *(int *)0x51e;
    }
  }
  if (param_1 == 0) {
    local_4 = *(int *)0x51c;
    *(undefined2 *)0x51c = 0;
    local_8 = 0x400;
  }
  else {
    *(int *)0x51c = local_4;
    local_8 = 0x480;
  }
  if (local_4 != 0) {
    iVar1 = GETMENUITEMCOUNT();
    HILITEMENUITEM((uint *)&UINT_1610_1740,local_8,(uint)(iVar1 != *(int *)0x51e) + local_4 + -1,
                   *(undefined2 *)&DAT_1610_2d1a);
  }
  *(int *)*(undefined4 *)0x2914 = param_1;
  return;
}


