
/* ==== FUN_12e8_0938 @ 12e8:0938 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0938(void)
 * body: 12e8:0938-12e8:0975
 */

void __stdcall16far
FUN_12e8_0938(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined2 unaff_CS;
  
  SETRECT(unaff_CS,param_4,param_3,0,0,param_1);
  ADJUSTWINDOWRECT((uint *)&UINT_1610_1740,param_7,(int)param_8,(int)((ulong)param_8 >> 0x10),
                   param_1);
  OFFSETRECT((uint *)&UINT_1610_1740,param_6,param_5,param_1);
  return;
}


