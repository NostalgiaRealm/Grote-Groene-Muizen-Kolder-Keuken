
/* ==== FUN_15b0_0b22 @ 15b0:0b22 ==== 
 * signature: undefined __cdecl16far FUN_15b0_0b22(void)
 * body: 15b0:0b22-15b0:0b8e
 */

void __cdecl16far FUN_15b0_0b22(void)

{
  undefined2 unaff_CS;
  undefined1 local_106 [256];
  int local_6;
  
  if (DAT_1610_1450 != 0) {
    LSTRCPY(unaff_CS,*(undefined2 *)0x5fb4,*(undefined2 *)0x5fb6,local_106);
    LSTRCAT((uint *)&UINT_1610_1740,0x1478,0x1610,local_106);
    local_6 = LOADLIBRARY((uint *)&UINT_1610_1740,local_106);
    if (local_6 == 0) {
      DAT_1610_1450 = 0;
    }
    else {
      FREELIBRARY((uint *)&UINT_1610_1740,local_6);
    }
  }
  return;
}


