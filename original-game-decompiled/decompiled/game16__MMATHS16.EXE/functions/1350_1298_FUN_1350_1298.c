
/* ==== FUN_1350_1298 @ 1350:1298 ==== 
 * signature: undefined __stdcall16far FUN_1350_1298(void)
 * body: 1350:1298-1350:1305
 */

void __stdcall16far FUN_1350_1298(int param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uStack_10;
  undefined1 local_e [8];
  undefined4 *local_6;
  
  local_6 = (undefined4 *)*(long *)((int)DAT_1610_2944 + 0x60);
  if ((local_6 != (undefined4 *)0x0) && (param_1 != 0)) {
    uStack_10 = (undefined2)((ulong)local_6 >> 0x10);
    if (*(int *)((int)*local_6 + 10) == DAT_1610_080c) {
      unaff_CS = 0x10f0;
      FUN_10f0_0236((undefined4 *)local_6,uStack_10);
    }
    COMBINERGN(unaff_CS,3,*(undefined2 *)((int)*local_6 + 10),param_1);
    DELETEOBJECT();
    FUN_1010_0770(local_e,unaff_SS,local_6);
  }
  return;
}


