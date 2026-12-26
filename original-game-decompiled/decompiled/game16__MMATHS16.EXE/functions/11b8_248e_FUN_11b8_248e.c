
/* ==== FUN_11b8_248e @ 11b8:248e ==== 
 * signature: undefined __cdecl16far FUN_11b8_248e(void)
 * body: 11b8:248e-11b8:2507
 */

void __cdecl16far FUN_11b8_248e(void)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
  if ((((*(char *)((int)DAT_1610_29f8 + 0x1701) != '\0') && (DAT_1610_0cb0 == '\0')) &&
      (*(int *)((int)uVar1 + 0x20) == 8)) &&
     ((DAT_1610_0cac != '\0' &&
      (((DAT_1610_0cb1 == '\0' && (DAT_1610_0cb2 == '\0')) || (DAT_1610_0cb3 != '\0')))))) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_11b8_1178();
    DAT_1610_0cb0 = '\x01';
    FUN_1010_0592(local_6);
  }
  return;
}


