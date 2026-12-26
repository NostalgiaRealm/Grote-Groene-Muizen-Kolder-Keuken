
/* ==== FUN_1260_0af4 @ 1260:0af4 ==== 
 * signature: undefined __stdcall16far FUN_1260_0af4(void)
 * body: 1260:0af4-1260:0b33
 */

undefined4 __stdcall16far FUN_1260_0af4(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_22 [5];
  undefined2 local_18;
  
  uVar1 = GETDC();
  uVar2 = SELECTOBJECT((uint *)&UINT_1610_1740,param_1);
  GETTEXTMETRICS((uint *)&UINT_1610_1740,local_22,unaff_SS);
  SELECTOBJECT((uint *)&UINT_1610_1740,uVar2);
  RELEASEDC((uint *)&UINT_1610_1740,uVar1);
  return CONCAT22(local_22[0],local_18);
}


