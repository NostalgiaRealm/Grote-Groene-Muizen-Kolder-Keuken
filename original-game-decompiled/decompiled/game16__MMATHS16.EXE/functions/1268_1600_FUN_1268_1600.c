
/* ==== FUN_1268_1600 @ 1268:1600 ==== 
 * signature: undefined __stdcall16far FUN_1268_1600(void)
 * body: 1268:1600-1268:16dd
 */

void __stdcall16far FUN_1268_1600(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong local_6;
  
  *(int *)&DAT_1610_01ae = param_1;
  if (*(long *)&DAT_1610_2a10 != 0) {
    if (*(int *)&DAT_1610_0814 != 0) {
      FUN_12a8_1af0(0x1610);
    }
    local_6 = 0x1000000;
    if (param_1 == 0) {
      FUN_12a8_0e6a();
      uVar2 = GETFOCUS(0x12a8);
      *(undefined2 *)0x2db8 = uVar2;
      uVar2 = 3;
    }
    else {
      FUN_1278_0026();
      if (*(int *)0x2db6 != 0) {
        *(undefined2 *)0x2db6 = 0;
      }
      SETFOCUS(0x1278,*(undefined2 *)0x2db8);
      local_6 = 0x1000001;
      if ((*(int *)0x1f0 != -1) &&
         (*(int *)((int)*(undefined4 *)&DAT_1610_2a10 + 8) != *(int *)0x1f0)) {
        local_6 = 0x1000003;
      }
      *(undefined2 *)0x1f0 = *(undefined2 *)((int)*(undefined4 *)&DAT_1610_2a10 + 8);
      uVar2 = 4;
    }
    if ((*(int *)&DAT_1610_07f6 != 0) && (*(int *)0x1f2 == 0)) {
      iVar1 = (*(code *)*(undefined2 *)0x7e)
                        ((uint *)&UINT_1610_1740,0,0,0,0,*(undefined2 *)&DAT_1610_07f6,
                         (local_6 & 2) != 0,uVar2);
      if (iVar1 != 0) {
        FUN_12a0_0502(local_6,0xf);
      }
    }
    FUN_10f8_21c2();
    *(undefined2 *)0x1f2 = 0;
  }
  return;
}


