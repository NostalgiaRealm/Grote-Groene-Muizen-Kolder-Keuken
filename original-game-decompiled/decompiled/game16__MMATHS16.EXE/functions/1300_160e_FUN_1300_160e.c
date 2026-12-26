
/* ==== FUN_1300_160e @ 1300:160e ==== 
 * signature: undefined __stdcall16far FUN_1300_160e(void)
 * body: 1300:160e-1300:1674
 */

undefined2 __stdcall16far FUN_1300_160e(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_42 [64];
  
  iVar1 = GETFOCUS();
  if ((iVar1 != 0) && (param_3 != iVar1)) {
    GETCLASSNAME((uint *)&UINT_1610_1740,0x40,local_42,unaff_SS);
    iVar1 = FUN_1008_36e0(local_42);
    if (iVar1 == 0) {
      lVar2 = SENDMESSAGE(0x1008,0,0,0,0x417);
      if (lVar2 != 0) {
        SENDMESSAGE((uint *)&UINT_1610_1740,0,0x40f0000);
        return 1;
      }
    }
  }
  return 0;
}


