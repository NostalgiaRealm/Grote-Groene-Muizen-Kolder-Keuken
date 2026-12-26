
/* ==== FUN_00438bc0 @ 00438bc0 ==== 
 * signature: undefined4 __stdcall FUN_00438bc0(void)
 * body: 00438bc0-00438c55
 */

undefined4 FUN_00438bc0(void)

{
  short sVar1;
  undefined2 extraout_var;
  undefined4 unaff_ESI;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = *DAT_005124ac;
  uStack_c = 1;
  uStack_14 = 0x438bdc;
  (*DAT_005124fc)();
  uStack_14 = CONCAT22(extraout_var,uRam00000000);
  sVar1 = (*DAT_005124a4)(*DAT_005124ac);
  if (sVar1 == 0) {
    sVar1 = (*DAT_005124dc)(*DAT_005124ac,unaff_ESI,&uStack_14);
    if (sVar1 == 0) {
      sVar1 = (*DAT_005124d8)(*DAT_005124ac,uStack_14,uRam00000000,0);
      if (sVar1 == 0) {
        uRam00000002 = 1;
        return uStack_14;
      }
    }
  }
  FUN_0043ea60((undefined2 *)0x0);
  return uStack_14;
}


