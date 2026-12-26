
/* ==== FUN_1310_0706 @ 1310:0706 ==== 
 * signature: undefined __stdcall16far FUN_1310_0706(void)
 * body: 1310:0706-1310:075a
 */

void __stdcall16far FUN_1310_0706(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  uVar1 = param_1;
  GETWINDOWRECT(unaff_CS,local_a,unaff_SS);
  uVar1 = GETPARENT((uint *)&UINT_1610_1740,param_1,uVar1);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,local_a,unaff_SS);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,local_6,unaff_SS);
  FUN_1080_0e68();
  FUN_1310_0610(0,local_12,unaff_SS,uVar1);
  return;
}


