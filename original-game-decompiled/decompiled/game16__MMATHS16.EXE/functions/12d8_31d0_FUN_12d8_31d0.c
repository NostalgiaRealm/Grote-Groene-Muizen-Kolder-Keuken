
/* ==== FUN_12d8_31d0 @ 12d8:31d0 ==== 
 * signature: undefined __stdcall16far FUN_12d8_31d0(void)
 * body: 12d8:31d0-12d8:321e
 */

void __stdcall16far FUN_12d8_31d0(int param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_182 [256];
  undefined1 local_82 [128];
  
  if (param_1 != 0) {
    LOADSTRING(unaff_CS,0x80,local_82,unaff_SS,0x880);
    LOADSTRING((uint *)&UINT_1610_1740,0x100,local_182,unaff_SS,0x10);
    MESSAGEBOX((uint *)&UINT_1610_1740,0,local_82,unaff_SS,local_182,unaff_SS);
  }
  FUN_1008_6f54();
  return;
}


