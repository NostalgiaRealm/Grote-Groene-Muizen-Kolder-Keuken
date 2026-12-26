
/* ==== FUN_1600_44f6 @ 1600:44f6 ==== 
 * signature: undefined __stdcall16far FUN_1600_44f6(void)
 * body: 1600:44f6-1600:4552
 */

void __stdcall16far FUN_1600_44f6(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_35e [520];
  undefined1 local_156 [260];
  undefined1 local_52 [80];
  
  LOADSTRING(unaff_CS,0x50,local_52,unaff_SS,0x880);
  LOADSTRING((uint *)&UINT_1610_1740,0x104,local_156,unaff_SS,param_3);
  _WSPRINTF((uint *)&UINT_1610_1740,local_35e);
  MESSAGEBOX((uint *)&UINT_1610_1740,0x2030,local_52,unaff_SS,local_35e,unaff_SS);
  return;
}


