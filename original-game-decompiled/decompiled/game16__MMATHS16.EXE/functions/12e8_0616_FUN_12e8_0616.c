
/* ==== FUN_12e8_0616 @ 12e8:0616 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0616(void)
 * body: 12e8:0616-12e8:06b4
 */

void __stdcall16far FUN_12e8_0616(int param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_e [2];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  if (DAT_1610_1432 != param_1) {
    FUN_1298_07aa(local_e,unaff_SS);
    DAT_1610_1432 = param_1;
    iVar1 = ISZOOMED(0x1298,DAT_1610_2d14);
    if (iVar1 != 0) {
      FUN_12e8_0454(&local_a,unaff_SS);
      FUN_1298_07aa(&local_6,unaff_SS);
      if (local_c < local_4) {
        SETWINDOWPOS(0x1298,0x15,0,0,local_4,local_6,0);
        local_6 = 0;
        local_4 = 0;
        uVar2 = 0x16;
      }
      else {
        SETWINDOWPOS(0x1298,0x16,local_8,local_a,0,0,0);
        local_8 = 0;
        local_a = 0;
        uVar2 = 0x15;
      }
      SETWINDOWPOS((uint *)&UINT_1610_1740,uVar2,local_8,local_a,local_4,local_6,0);
    }
  }
  return;
}


