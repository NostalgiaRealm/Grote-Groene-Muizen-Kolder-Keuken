
/* ==== FUN_1000_7e1e @ 1000:7e1e ==== 
 * signature: undefined __cdecl16near FUN_1000_7e1e(void)
 * body: 1000:7e1e-1000:7e8d
 */

void __cdecl16near FUN_1000_7e1e(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (param_1 == 0) {
    DAT_1008_06c4 = 0;
  }
  else {
    DAT_1008_06c4 = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x206a);
    unaff_CS = 0x1070;
  }
  do {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE(0x1070,local_14);
      unaff_CS = 0x1070;
      DISPATCHMESSAGE(0x1070,local_14);
    }
    unaff_CS = 0x1070;
  } while (DAT_1008_06c4 != 0);
  if (param_1 != 0) {
    KILLTIMER(0x1070,0x206a);
  }
  return;
}


